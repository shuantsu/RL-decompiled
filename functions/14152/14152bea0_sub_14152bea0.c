/* sub_14152bea0 @ 0x14152bea0
 * 137 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152bee3 (indirect)
 *   0x14152bf15 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152bea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14152bea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152bea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152bea0_32) == 48, "");

struct s_14152bea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152bea0_33) == 32, "");

// 0x14152bea0 sub_14152bea0 (137 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14152bea0(struct class_14201a758 *a1, void *a2, uint64_t a3)
{
    struct s_14152bea0_32 *v1, *v3;
    void *v2, *v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    v2 = (void *)a1->f0x20_64;
    shadow_0 = 0;
    VTCALL(v2, 10)((void *)a1 + 32, a2, *(uint64_u *)(v1->f0x28_64 + 24) + 1344, a3, &shadow_0) /* likely */;
    v3 = *(ptr_u *)a2;
    v4 = (void *)a1->f0x20_64;
    shadow_0 = 0;
    VTCALL(v4, 10)((void *)a1 + 32, a2, *(uint64_u *)(v3->f0x28_64 + 24) + 1352, a3 + 32, &shadow_0) /* likely */;
    return;
}
