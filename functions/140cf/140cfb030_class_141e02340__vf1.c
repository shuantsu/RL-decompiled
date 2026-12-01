/* class_141e02340::vf1 @ 0x140cfb030
 * name: class_141e02340::vf1 (vtable); C name class_141e02340__vf1
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfb039 sub_140ce89b0
 * tail calls:
 *   sub_140cf73c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e02340 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141e02340 vtable_141e02340 [code]
 * interface:
 *   signature: void class_141e02340__vf1(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfb030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cf2fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb030_1) == 40, "");

struct s_140cf2fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x140cfb030 class_141e02340__vf1 (31 bytes)
// likely: that there is no result (heuristic)
void class_141e02340__vf1(uint64_t a1, struct s_140cfb030_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140ce89b0();
    sub_140cf73c0(v1, a2->f0x20_64); return;
}
