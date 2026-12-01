/* sub_1400e22c0 @ 0x1400e22c0
 * 211 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e23a0
 * calls:
 *   0x1400e22ea (indirect)
 *   0x1400e22f8 (indirect)
 *   0x1400e2337 (indirect)
 *   0x1400e2349 (indirect)
 *   0x1400e235c sub_14170a484
 *   0x1400e237a sub_140085710
 *   0x1400e238c sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420061d7 "FeedbackSize"
 * globals:
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400e22c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e22c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e22c0_32) == 96, "");

struct s_1400e22c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e22c0_33) == 100, "");

// 0x1400e22c0 sub_1400e22c0 (211 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1400e22c0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1400e22c0_32 *gs_base; // = gs_base at entry
    void *v1, *v2;
    uint64_t v3;
    uint32_t local_24;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(a1 - 40);
    VCALL(v1, 6)(v1, a3, a4, a2) /* likely */;
    v2 = a1 - 56;
    VCALL(v2, 16)(v2) /* likely */;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "FeedbackSize", &g_1424fb268, &local_24) /* likely */ == 0) {
        v3 = 0;
    } else {
        v3 = local_24;
    }
    VCALL(v2, 15)(v2, v3) /* likely */;
    return;
}
