import spidev
import time

def main():
    spi = spidev.SpiDev()
    spi.open(0, 0)
    spi.mode = 0
    spi.max_speed_hz = 1000000

    # 90h 명령어 + 주소 3바이트(0x000000) + 더미 2바이트
    command_mfg_dev_id = [0x90, 0x00, 0x00, 0x00, 0x00, 0x00]
    resp = spi.xfer2(command_mfg_dev_id)

    # 응답의 마지막 2바이트에 ID가 포함됨
    # resp[4] = Manufacturer ID
    # resp[5] = Device ID
    print(f'Manufacturer ID: {hex(resp[-2])}')
    print(f'Device ID: {hex(resp[-1])}')

    spi.close()

if __name__ == '__main__':
    main()