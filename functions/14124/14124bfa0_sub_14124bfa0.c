/* sub_14124bfa0 @ 0x14124bfa0
 * source (likely, from 4 reporter calls): crypto\objects\o_names.c:200-231
 * 373 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124bfbb __chkstk
 *   0x14124bfdb sub_1411ecc10
 *   0x14124c002 sub_1411e16d0
 *   0x14124c02e sub_1411eccf0
 *   0x14124c047 sub_1411e1720
 *   0x14124c073 sub_1411f14a0
 *   0x14124c08c sub_1411ec540
 *   0x14124c09e sub_1411ec790
 *   0x14124c0ad (indirect)
 *   0x14124c0c0 sub_1411e1720
 *   0x14124c0d1 sub_1411eccb0
 *   0x14124c0e4 sub_140ce9a60
 *   0x14124c0fd sub_1411e1720
 *   0x14124c109 sub_1411eccb0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a708 "crypto\\objects\\o_names.c"
 * globals:
 *   0x14251a728 g_14251a728 read 8
 *   0x14251a730 g_14251a730 read 8
 *   0x14251a738 g_14251a738 read 8
 *   0x14251a740 g_14251a740 arg
 *   0x14251a744 g_14251a744 read 4
 * interface:
 *   signature: i32@rax sub_14124bfa0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124bfa0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bfa0_32) == 24, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f14a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124bfa0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bfa0_33) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14124bfa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bfa0_34) == 24, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

// 0x14124bfa0 sub_14124bfa0 (373 bytes)
// likely: the result (heuristic)
int32_t sub_14124bfa0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v6;
    struct s_14124bfa0_32 *v2;
    struct s_1411eccf0_0 *v3;
    struct s_14124bfa0_33 *v4;
    void *v5;
    int32_t v7;
    struct s_14124bfa0_34 *v8;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a740, sub_14124c490);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a744 : 0) == 0) {
        return 0;
    }
    v2 = (struct s_14124bfa0_32 *)sub_1411e16d0(24);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14251a730;
    v2->f0x8_64 = a1;
    v2->f0x10_64 = (uint64_t)a3;
    v2->f0x4_32 = a2 & 0x8000;
    v2->f0x0_32 = a2 & 0xffff7fff;
    if ((uint32_t)sub_1411eccf0(v3) != 0) {
        v4 = (struct s_14124bfa0_33 *)sub_1411f14a0(*(uint64_u *)&g_14251a728, v2);
        if (v4 == NULL) {
            if ((uint32_t)sub_140ce9a60(*(uint64_u *)&g_14251a728) != 0) {
                sub_1411e1720();
                sub_1411eccb0(*(uint64_u *)&g_14251a730);
                return 0;
            }
        } else {
            v5 = *(ptr_u *)&g_14251a738;
            if (v5 != NULL) {
                v6 = sub_1411ec540(v5);
                v7 = v4->f0x0_32;
                if ((int32_t)v6 > v7) {
                    v8 = (struct s_14124bfa0_34 *)sub_1411ec790(*(uint64_u *)&g_14251a738, (uint32_t)v7);
                    ((fn_t)v8->f0x10_64)(v4->f0x8_64, v4->f0x0_32, v4->f0x10_64) /* likely */;
                }
            }
            sub_1411e1720();
        }
        sub_1411eccb0(*(uint64_u *)&g_14251a730);
        return 1;
    }
    sub_1411e1720();
    return 0;
}
