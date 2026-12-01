/* sub_1411c8280 @ 0x1411c8280
 * 163 bytes, 17 blocks, 45 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411c8280(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c8280_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411c8280_32 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2456];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8280_0) == 2560, "");

struct s_1411c8280_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c8280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8280_32) == 200, "");

struct s_1411c8280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8280_33) == 97, "");

// 0x1411c8280 sub_1411c8280 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c8280(struct s_1411c8280_0 *a1)
{
    uint32_t v1;
    struct s_1411c8280_32 *v2;
    int32_t v3;

    v1 = a1->f0x5c_32 - 2;
    if (v1 > 43) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return 258;
    case 1:
        return 0x10047;
    case 2: case 5:
        return a1->f0x9f8_64;
    case 3: case 37:
        return 0x4000;
    case 4:
        return 0x19000;
    case 6: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 38: case 39: case 40: case 41: case 42:
        break;
    case 7:
        v2 = (struct s_1411c8280_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
            v3 = v2->f0x0_32;
            if (v3 >= 772) {
                if (v3 != 65536) {
                    return 0x2010a;
                }
            }
        }
        return 0x10005;
    case 8:
        return a1->f0x0_32 == 256 ? (uint32_t)3 : 1;
    case 9:
        return 64;
    case 36:
        return 0x4e20;
    case 43:
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
