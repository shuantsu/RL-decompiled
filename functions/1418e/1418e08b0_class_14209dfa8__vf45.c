/* class_14209dfa8::vf45 @ 0x1418e08b0
 * name: class_14209dfa8::vf45 (vtable); C name class_14209dfa8__vf45
 * 103 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e08c7 (indirect)
 *   0x1418e08dc (indirect)
 *   0x1418e08f1 (indirect)
 * tail calls:
 *   sub_14183b4e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209dfa8 (slot 45, overrides _purecall) [likely]
 * vtable slots:
 *   slot 45 of 0x14209dfa8 vtable_14209dfa8 [code]
 * interface:
 *   signature: void class_14209dfa8__vf45(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209dfa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_1418e08b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e08b0_1) == 148, "");

// 0x1418e08b0 class_14209dfa8__vf45 (103 bytes)
// likely: that there is no result (heuristic)
void class_14209dfa8__vf45(struct class_14209dfa8 *this, struct s_1418e08b0_1 *a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x30_64;
    a2->f0x88_32 = (uint32_t)VCALL(v1, 48)(v1) /* likely */;
    v2 = (void *)this->f0x30_64;
    a2->f0x8c_32 = (uint32_t)VCALL(v2, 49)(v2) /* likely */;
    v3 = (void *)this->f0x30_64;
    a2->f0x90_32 = (uint32_t)VCALL(v3, 50)(v3) /* likely */;
    sub_14183b4e0((void *)this + 24, a2, this->f0x8_64); return;
}
