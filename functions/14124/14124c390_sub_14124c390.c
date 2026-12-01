/* sub_14124c390 @ 0x14124c390
 * source (likely, from 1 reporter call): crypto\objects\o_names.c:270
 * 244 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c39e __chkstk
 *   0x14124c3d6 sub_1411ecc10
 *   0x14124c3f5 sub_1411eccf0
 *   0x14124c417 sub_1411f1080
 *   0x14124c430 sub_1411ec540
 *   0x14124c442 sub_1411ec790
 *   0x14124c451 (indirect)
 *   0x14124c464 sub_1411e1720
 *   0x14124c470 sub_1411eccb0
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
 *   0x14251a748 g_14251a748 read 4
 * interface:
 *   signature: void sub_14124c390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124c390_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c390_0) == 16, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1080_0; /* likely: accessed elsewhere (types.h) */

struct s_14124c390_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c390_32) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14124c390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c390_33) == 24, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c390 sub_14124c390 (244 bytes)
// likely: that there is no result (heuristic)
void sub_14124c390(struct s_14124c390_0 *a1)
{
    int32_t v1, v9;
    uint32_t v2;
    uint64_t v3, v4, v8;
    struct s_1411f1080_0 *v5;
    struct s_14124c390_32 *v6;
    void *v7;
    struct s_14124c390_33 *v10;
    uint32_t local_28;
    uint64_t local_20;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = *(uint32_u *)&g_14251a748;
    if (v1 >= 0 && (uint32_t)v1 != a1->f0x0_32) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = a1->f0x8_64;
    v4 = sub_1411ecc10(&g_14251a740, sub_14124c490);
    if (((uint32_t)v4 != 0 ? *(uint32_u *)&g_14251a744 : 0) == 0) {
        return;
    }
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14251a730) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14251a728;
    local_20 = v3;
    local_28 = v2 & 0xffff7fff;
    v6 = (struct s_14124c390_32 *)sub_1411f1080(v5, &local_28) /* likely */;
    if (v6 == NULL) {
        sub_1411eccb0(*(uint64_u *)&g_14251a730);
        return;
    }
    v7 = *(ptr_u *)&g_14251a738;
    if (v7 != NULL) {
        v8 = sub_1411ec540(v7);
        v9 = v6->f0x0_32;
        if ((int32_t)v8 > v9) {
            v10 = (struct s_14124c390_33 *)sub_1411ec790(*(uint64_u *)&g_14251a738, (uint32_t)v9);
            ((fn_t)v10->f0x10_64)(v6->f0x8_64, v6->f0x0_32, v6->f0x10_64) /* likely */;
        }
    }
    sub_1411e1720();
    sub_1411eccb0(*(uint64_u *)&g_14251a730);
    return;
}
