/* sub_1416e8940 @ 0x1416e8940
 * 534 bytes, 36 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e8a61 sub_1416e9e30
 * structure: 7 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e8940(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e8940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1720];
    uint32_t f0x6b8_32;
    uint8_t _pad_0x6bc[924];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[164];
    uint32_t f0xb00_32;
    uint8_t _pad_0xb04[1580];
    uint32_t f0x1130_32;
    uint8_t _pad_0x1134[836];
    uint32_t f0x1478_32;
    uint32_t f0x147c_32;
    uint32_t f0x1480_32;
    uint8_t _pad_0x1484[164];
    uint32_t f0x1528_32;
    uint32_t f0x152c_32;
    uint32_t f0x1530_32;
    uint8_t _pad_0x1534[4];
    uint64_t f0x1538_64;
    uint32_t f0x1540_32;
    uint8_t _pad_0x1544[4];
    uint32_t f0x1548_32;
    uint8_t _pad_0x154c[4];
    uint32_t f0x1550_32;
    uint32_t f0x1554_32;
    uint32_t f0x1558_32;
    uint8_t _pad_0x155c[76];
    uint32_t f0x15a8_32;
    uint8_t _pad_0x15ac[48];
    uint32_t f0x15dc_32;
    uint8_t _pad_0x15e0[8];
    uint32_t f0x15e8_32;
    uint8_t _pad_0x15ec[20];
    uint8_t f0x1600_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8940_0) == 5633, "");

// 0x1416e8940 sub_1416e8940 (534 bytes)
// likely: the result (heuristic)
int32_t sub_1416e8940(struct s_1416e8940_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4;
    int64_t v2;
    uint64_t v3;

    v1 = a2 + 0xffdffffe;
    if (v1 > 46) {
        return 48;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        *(uint32_u *)a3 = a1->f0x1528_32;
        return 0;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 13: case 14: case 15: case 16: case 17: case 19: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 34: case 39: case 41: case 42: case 43:
        return 48;
    case 9:
        *(uint32_u *)a3 = a1->f0x1540_32;
        return 0;
    case 10:
        *(uint32_u *)a3 = a1->f0x1548_32;
        return 0;
    case 11:
        *(uint32_u *)a3 = a1->f0xa58_32;
        return 0;
    case 12:
        v2 = a1->f0x1538_64;
        if (v2 >= 2147483648) {
            *(uint32_u *)a3 = 0x7fffffff;
            return 0;
        }
        if (v2 <= -2147483649) {
            *(uint32_u *)a3 = 0x80000000;
            return 0;
        }
        break;
    case 18:
        *(uint32_u *)a3 = a1->f0x6b8_32;
        return 0;
    case 20:
        *(uint32_u *)a3 = a1->f0x152c_32;
        return 0;
    case 21:
        *(uint32_u *)a3 = a1->f0x1554_32;
        return 0;
    case 22:
        *(uint32_u *)a3 = a1->f0x1550_32;
        return 0;
    case 23:
        *(uint32_u *)a3 = a1->f0x1130_32;
        return 0;
    case 24:
        *(uint32_u *)a3 = a1->f0x1558_32;
        return 0;
    case 27:
        v3 = sub_1416e9e30(a1, 0);
        *(uint32_u *)a3 = v3 != -1 ? (uint32_t)v3 : 0xffffffff;
        return 0;
    case 33:
        *(uint32_u *)a3 = a1->f0x1600_8 != 0;
        return 0;
    case 35:
        *(uint32_u *)a3 = a1->f0x1478_32;
        return 0;
    case 36:
        *(uint32_u *)a3 = a1->f0x147c_32;
        return 0;
    case 37:
        *(uint32_u *)a3 = a1->f0x1480_32;
        return 0;
    case 38:
        *(uint32_u *)a3 = a1->f0x15a8_32;
        return 0;
    case 40:
        *(uint32_u *)a3 = a1->f0x15dc_32;
        return 0;
    case 44:
        v4 = a1->f0x1530_32;
        if (v4 == 10) {
            *(uint32_u *)a3 = 1;
            return 0;
        }
        if (v4 == 11) {
            *(uint32_u *)a3 = 2;
            return 0;
        }
        if (v4 == 20) {
            *(uint32_u *)a3 = 3;
            return 0;
        }
        if (v4 == 30) {
            *(uint32_u *)a3 = 30;
            return 0;
        }
        *(uint32_u *)a3 = 0;
        return 0;
    case 45:
        *(uint32_u *)a3 = a1->f0xb00_32;
        return 0;
    case 46:
        v2 = a1->f0x15e8_32;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a3 = v2;
    return 0;
}
