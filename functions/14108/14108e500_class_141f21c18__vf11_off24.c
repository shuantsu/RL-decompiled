/* class_141f21c18::vf11_off24 @ 0x14108e500
 * name: class_141f21c18::vf11_off24 (vtable); C name class_141f21c18__vf11_off24
 * 98 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e536 sub_141093930
 *   0x14108e542 sub_141092a80
 * tail calls:
 *   sub_141028cd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21c18 (slot 11 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 11 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void class_141f21c18__vf11_off24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108e500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64; /* struct s_141093930_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e500_0) == 896, "");

struct s_141093930_0; /* likely: accessed elsewhere (types.h) */

// 0x14108e500 class_141f21c18__vf11_off24 (98 bytes)
// likely: that there is no result (heuristic)
void class_141f21c18__vf11_off24(struct s_14108e500_0 *a1)
{
    struct s_141093930_0 *v1;

    v1 = (struct s_141093930_0 *)a1->f0x378_64;
    if (v1 != NULL) {
        sub_141093930(v1, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1 + 872);
    }
    sub_141092a80((void *)a1 + 872);
    sub_141028cd0(a1); return;
}
