/* sub_14124c220 @ 0x14124c220
 * 262 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c236 __chkstk
 *   0x14124c25f sub_1411ecc10
 *   0x14124c281 sub_1411ecbf0
 *   0x14124c2b4 sub_1411f1750
 *   0x14124c2e8 sub_1411f1750
 *   0x14124c2ff sub_1411eccb0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a728 g_14251a728 read 8
 *   0x14251a730 g_14251a730 read 8
 *   0x14251a740 g_14251a740 arg
 *   0x14251a744 g_14251a744 read 4
 * interface:
 *   signature: i64@rax sub_14124c220(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_14124c220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c220_32) == 24, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c220 sub_14124c220 (262 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14124c220(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1411f1750_0 *v2;
    struct s_14124c220_32 *v3;
    void *v4;
    int32_t v5;
    struct s_1411f1750_0 *v6;
    uint32_t local_28;
    uint64_t local_20;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = sub_1411ecc10(&g_14251a740, sub_14124c490);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a744 : 0) == 0) {
        return NULL;
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14251a728;
    local_20 = (uint64_t)a1;
    local_28 = a2 & 0xffff7fff;
    v3 = (struct s_14124c220_32 *)sub_1411f1750(v2, &local_28) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
        sub_1411eccb0(*(uint64_u *)&g_14251a730);
        return v4;
    }
    v5 = 0;
    while (v3->f0x4_32 != 0 && (a2 & 0x8000) == 0) {
        if (v5 > 9) {
            v4 = NULL;
            sub_1411eccb0(*(uint64_u *)&g_14251a730);
            return v4;
        }
        v6 = *(ptr_u *)&g_14251a728;
        local_20 = v3->f0x10_64;
        v3 = (struct s_14124c220_32 *)sub_1411f1750(v6, &local_28) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
            sub_1411eccb0(*(uint64_u *)&g_14251a730);
            return v4;
        }
        v5 = v5 + 1;
    }
    v4 = (void *)v3->f0x10_64;
    sub_1411eccb0(*(uint64_u *)&g_14251a730);
    return v4;
}
