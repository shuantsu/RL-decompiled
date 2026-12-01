/* sub_140369c40 @ 0x140369c40
 * 396 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140369c85 (indirect)
 *   0x140369ca1 _wcsicmp (import)
 *   0x140369cc1 _wcsicmp (import)
 *   0x140369ce1 _wcsicmp (import)
 *   0x140369d01 _wcsicmp (import)
 *   0x140369d21 _wcsicmp (import)
 *   0x140369d3d _wcsicmp (import)
 *   0x140369d59 _wcsicmp (import)
 *   0x140369d75 _wcsicmp (import)
 *   0x140369d8a _wtoi (import)
 *   0x140369db1 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62558 u"True"
 *   0x141b62568 u"Yes"
 *   0x141b62570 u"False"
 *   0x141b6257c u"No"
 *   0x1422b1190 u"True"
 *   0x1422b1210 u"False"
 *   0x1422b1290 u"Yes"
 *   0x1422b1310 u"No"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140369c40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140369c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369c40_1) == 48, "");

// 0x140369c40 sub_140369c40 (396 bytes)
// likely: that there is no result (heuristic)
void sub_140369c40(uint64_t a1, struct s_140369c40_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"True") /* likely */ == 0) {
        v3 = 1;
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, &g_1422b1190) /* likely */ == 0) {
        v3 = 1;
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"Yes") /* likely */ == 0) {
        v3 = 1;
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, &g_1422b1290) /* likely */ == 0) {
        v3 = 1;
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"False") /* likely */ == 0) {
        v3 = 0;
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, &g_1422b1210) /* likely */ == 0) {
        v3 = 0;
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"No") /* likely */ == 0) {
        v3 = 0;
    } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, &g_1422b1310) /* likely */ == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)_wtoi(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */ != 0;
    }
    *(uint32_u *)a3 = v3;
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
