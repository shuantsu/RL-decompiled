/* sub_141231e40 @ 0x141231e40
 * source (likely, from 1 reporter call): crypto\initthread.c:444
 * 293 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231e49 __chkstk
 *   0x141231e62 sub_1411ecc10
 *   0x141231e86 sub_1411eccf0
 *   0x141231eb3 sub_1411ec540
 *   0x141231ec6 sub_1411ec790
 *   0x141231f0c sub_1411e1720
 *   0x141231f24 sub_1411ec540
 *   0x141231f32 sub_1411eccb0
 *   0x141231f5c sub_1411eccb0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86150 "crypto\\initthread.c"
 * globals:
 *   0x14251a468 g_14251a468 read 8
 *   0x14251a470 g_14251a470 arg
 *   0x14251a474 g_14251a474 read 4
 * interface:
 *   signature: i32@rax sub_141231e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141231e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231e40_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141231e40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141231e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231e40_33) == 32, "");

// 0x141231e40 sub_141231e40 (293 bytes)
// likely: the result (heuristic)
int32_t sub_141231e40(void *a1)
{
    uint64_t v1, v4;
    struct s_141231e40_32 *v2;
    uint32_t v3;
    struct s_141231e40_33 *v5, *v6, *v7;
    int32_t v8;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a470, sub_141231860);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a474 : 0) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14251a468;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411eccf0(v2->f0x8_64) == 0) {
        return 0;
    }
    if ((int32_t)sub_1411ec540(v2->f0x0_64) < 1) {
        sub_1411eccb0(v2->f0x8_64);
        return 1;
    }
    v3 = 0;
    for (;;) {
        v4 = sub_1411ec790(v2->f0x0_64, v3);
        if (v4 == 0) break;
        v5 = *(ptr_u *)v4;
        v6 = NULL;
        while (v5 != NULL) {
            v7 = (struct s_141231e40_33 *)v5->f0x18_64;
            if (v5->f0x0_64 != (uint64_t)a1) {
                v6 = v5;
                v5 = v7;
            } else {
                if (v6 == NULL) {
                    *(ptr_u *)v4 = v7;
                } else {
                    v6->f0x18_64 = (uint64_t)v7;
                }
                v5 = (struct s_141231e40_33 *)v5->f0x18_64;
                sub_1411e1720();
            }
        }
        v8 = v3 + 1;
        if (v8 >= (int32_t)sub_1411ec540(v2->f0x0_64)) {
            sub_1411eccb0(v2->f0x8_64);
            return 1;
        }
        v3 = v8;
    }
    sub_1411eccb0(v2->f0x8_64);
    return 0;
}
