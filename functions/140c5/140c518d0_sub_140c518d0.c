/* sub_140c518d0 @ 0x140c518d0
 * 494 bytes, 33 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140c518d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c518d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c518d0_0) == 16, "");

struct s_140c518d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c518d0_33 * */
    uint64_t f0x8_64; /* struct s_140c518d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c518d0_1) == 16, "");

struct s_140c518d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c518d0_32) == 57, "");

struct s_140c518d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c518d0_33) == 260, "");

// 0x140c518d0 sub_140c518d0 (494 bytes)
// likely: that there is no result (heuristic)
void sub_140c518d0(struct s_140c518d0_0 *a1, struct s_140c518d0_1 *a2)
{
    void *v1, *v11, *v17;
    uint32_t v2, v3, v4, v12, v14;
    uint8_t v5, v8, v13, v15;
    int32_t v6;
    struct s_140c518d0_32 *v7;
    int8_t v9;
    int64_t v10;
    struct s_140c518d0_33 *v16;

    v1 = (void *)a1->f0x8_64;
    if (*(uint32_u *)(v1 + 4) == 0) {
        return;
    }
    for (;;) {
        v2 = *(uint32_u *)(v1 + 4);
        v3 = *(uint32_u *)(v1 + 12);
        v4 = v2 & 0xf;
        v5 = *(uint32_u *)v1;
        if (((v3 | v2) & 0xff00) != 0x3200) {
            if ((v3 & 0xf00) == 1024 && ((v2 | *(uint32_u *)(v1 + 20)) & 0xff00) == 0x3200) {
                v1 = v1 + 16;
                v4 = 4;
            }
        } else {
            v1 = v1 + 8;
            v4 = 4;
        }
        v6 = *(uint32_u *)(v1 + 4);
        v7 = (struct s_140c518d0_32 *)a2->f0x8_64;
        if (v7 == NULL) {
            v8 = (uint32_t)(v6 >> 12) & 0xf;
        } else {
            v9 = v7->f0x38_8;
            if (v9 < 1) {
                v10 = 0;
            } else {
                v11 = (void *)v7 + 72;
                v10 = 0;
                while ((*(uint32_u *)v11 & 0xff00) != ((uint32_t)v6 & 0xff00)) {
                    v10 = v10 + 1;
                    if (v10 >= v9) break;
                    v11 = v11 + 16;
                }
            }
            v8 = *(uint8_t *)((void *)v7 + (v10 << 4) + 76);
        }
        v12 = (((uint32_t)v6 & 0xf0) | v4) - 17;
        if (v12 > 83) {
            v13 = 0;
        } else {
            switch ((int64_t)(int32_t)v12) {
            case 0: case 1: case 3:
                v13 = 7;
                break;
            case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 82:
                v13 = 0;
                break;
            case 16: case 17: case 19:
                v13 = 6;
                break;
            case 33:
                v13 = 9;
                break;
            case 64:
                v13 = 8;
                break;
            case 81:
                v13 = 2;
                break;
            case 83:
                v13 = 4;
                break;
            default:
                __unreachable();
            }
        }
        v14 = (uint32_t)v6 & 0xf00;
        if (v14 == 256) {
            v15 = 1;
        } else if (v14 == 512) {
            v15 = 8;
        } else if (v14 == 768) {
            v15 = 2;
        } else if (v14 != 1024) {
            v15 = 6;
        } else {
            v15 = 4;
        }
        v16 = (struct s_140c518d0_33 *)a2->f0x0_64;
        v17 = (void *)v16 + ((uint64_t)v16->f0x100_32 << 4);
        *(uint8_t *)v17 = 0;
        *(uint8_t *)(v17 + 1) = v5;
        *(uint8_t *)(v17 + 2) = v13;
        *(uint8_t *)(v17 + 3) = v15;
        *(uint8_t *)(v17 + 4) = v8;
        *(uint64_u *)(v17 + 8) = 0;
        v16->f0x100_32 = v16->f0x100_32 + 1;
        if (*(uint32_u *)(v1 + 12) != 0) {
            v1 = v1 + 8;
        } else {
            break;
        }
    }
    return;
}
