/* sub_1409c4700 @ 0x1409c4700
 * 71 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c4727 sub_1403a9c70
 *   0x1409c473a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbc58 g_1424fbc58 read 8
 * interface:
 *   signature: void sub_1409c4700(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4700_0) == 8, "");

// 0x1409c4700 sub_1409c4700 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1409c4700(struct s_1409c4700_0 *a1, float a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_1424fbc58;
    shadow_1 = as_u32(a2);
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_1, 0) /* likely */;
    return;
}
