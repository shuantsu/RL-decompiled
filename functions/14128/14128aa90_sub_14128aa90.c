/* sub_14128aa90 @ 0x14128aa90
 * 387 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128aaab __chkstk
 *   0x14128aabf sub_140278d80
 *   0x14128aaf9 sub_140279080
 *   0x14128ab79 sub_1403e9b40
 *   0x14128ab8f memcpy (import)
 *   0x14128aba6 sub_1403e9b40
 *   0x14128abbc memcpy (import)
 *   0x14128abcf sub_140278d80
 *   0x14128abec sub_1412dd540
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14128aa90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14128aa90_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128aa90_3) == 4, "");

struct s_14128aa90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140279080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128aa90_0) == 8, "");

struct s_14128aa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[176];
    uint64_t f0x2a8_64; /* pointer */
    uint8_t _pad_0x2b0[48];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128aa90_32) == 752, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x14128aa90 sub_14128aa90 (387 bytes)
// likely: the result (heuristic)
int32_t sub_14128aa90(struct s_14128aa90_0 *a1, uint32_t a2, uint32_t a3, struct s_14128aa90_3 *a4)
{
    uint64_t v1, v2, v4, v6;
    struct s_14128aa90_32 *v3;
    void *v5;

    __chkstk();
    v1 = (int32_t)a3;
    v2 = (int32_t)a2;
    v3 = (struct s_14128aa90_32 *)sub_140278d80(a1);
    if (a2 > 37) {
        return 0xffffffff;
    }
    v4 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)(v2 + 0x14128ac30) << 2) + 0x14128ac14) + 0x140000000;
    switch (v2) {
    case 0:
        v3->f0x1f0_64 = 0;
        v3->f0x2e8_32 = (uint32_t)sub_140279080(a1->f0x0_64);
        v3->f0x2a8_64 = (uint64_t)a1 + 40;
        v3->f0x2ec_32 = 16;
        v3->f0x2e0_64 = 0;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 10: case 11: case 12: case 13: case 14: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36:
        return 0xffffffff;
    case 8:
        v5 = (void *)sub_140278d80(a4);
        v6 = sub_1412dd540(v5 + 504, (void *)v3 + 504, v5, v5 + 248);
        return v6;
    case 9:
        if (a3 - 1 <= 14) {
            v3->f0x2e8_32 = a3;
            return 1;
        }
        break;
    case 16:
        if (a3 == v3->f0x2ec_32) {
            if ((uint32_t)sub_1403e9b40(a1) != 0) {
                memcpy(a4, (void *)v3 + 688, v1, v4) /* likely */;
                return 1;
            }
        }
        break;
    case 17:
        if (a4 != NULL) {
            if (a3 == v3->f0x2ec_32) {
                if ((uint32_t)sub_1403e9b40(a1) == 0) {
                    memcpy((void *)v3 + 688, a4, v1, v4) /* likely */;
                    return 1;
                }
            }
        } else if (a3 <= 16) {
            v3->f0x2ec_32 = a3;
            return (uint64_t)(uint32_t)((uint64_t)a4 + 1);
        }
        break;
    case 37:
        a4->f0x0_32 = v3->f0x2e8_32;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
