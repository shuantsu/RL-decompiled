/* sub_14119c540 @ 0x14119c540
 * 444 bytes, 35 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119c547 __chkstk
 *   0x14119c563 sub_1411e8c20
 *   0x14119c5a4 sub_1411e3410
 *   0x14119c5b7 sub_1411e3410
 *   0x14119c5c6 sub_1411e3410
 *   0x14119c5d2 sub_140ce9a60
 *   0x14119c60b sub_1411e3410
 *   0x14119c62c sub_1411e3410
 *   0x14119c64d sub_1411e3410
 *   0x14119c659 sub_140ce9a60
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14119c540(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119c540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ce9a60_0 * */
    uint64_t f0x18_64; /* struct s_140ce9a60_0 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[343];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c540_0) == 416, "");

struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

// 0x14119c540 sub_14119c540 (444 bytes)
// likely: the result (heuristic)
int32_t sub_14119c540(struct s_14119c540_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_140ce9a60_0 *v2;
    struct s_140ce9a60_0 *v6;
    uint32_t v7;

    __chkstk();
    if (a2 >= 1) {
        return 0;
    }
    v1 = sub_1411e8c20();
    if ((uint32_t)v1 == 0) {
        if (a1->f0x28_32 == 3) {
            v2 = (struct s_140ce9a60_0 *)a1->f0x10_64;
            v3 = sub_1411e3410(v2, 1);
            if ((uint32_t)v3 != 0) {
                return 2;
            }
            v4 = sub_1411e3410(v2, (uint32_t)(v3 + 2));
            if ((uint32_t)v4 != 0) {
                return 3;
            }
            if ((uint32_t)sub_1411e3410(v2, (uint32_t)(v4 + 4)) != 0) {
                v5 = sub_140ce9a60(v2);
                if ((uint32_t)v5 == 2) {
                    return 7;
                }
                if ((uint32_t)v5 != 3) {
                    return 5;
                }
                return 8;
            }
        }
        if (a1->f0x28_32 == 2) {
            v6 = (struct s_140ce9a60_0 *)a1->f0x18_64;
            if ((uint32_t)sub_1411e3410(v6, 2) != 0) {
                return 3;
            }
            if ((uint32_t)sub_1411e3410(v6, 1) != 0) {
                return 2;
            }
            if ((uint32_t)sub_1411e3410(v6, 4) != 0) {
                v5 = sub_140ce9a60(v6);
                if ((uint32_t)v5 == 2) {
                    return 7;
                }
                if ((uint32_t)v5 != 3) {
                    return 5;
                }
                return 8;
            }
        }
        v7 = a1->f0x28_32;
        if (v7 == 4) {
            return v7;
        }
        if (v7 == 8) {
            return v7 + 4;
        }
        if (v7 == 5) {
            return v7 + 4;
        }
        if (v7 == 6) {
            return v7 + 4;
        }
        if (v7 == 7) {
            return v7 + 4;
        }
        if ((a1->f0x44_8 & 2) != 0) {
            if (a1->f0x19c_32 == 0) {
                return 6;
            }
        }
    } else if (!((v1 >> 31) & 1) && ((uint32_t)v1 & 0x7f800000) != 0x1000000) {
        return 1;
    }
    return 5;
}
