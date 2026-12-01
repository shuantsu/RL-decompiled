/* class_141f1a6b8::vf3 @ 0x140fec690
 * name: class_141f1a6b8::vf3 (vtable); C name class_141f1a6b8__vf3
 * 88 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fec6b2 sub_141050d10
 *   0x140fec6c2 sub_140fe8810
 *   0x140fec6d3 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f1a6b8 vtable_141f1a6b8 [code]
 * interface:
 *   signature: i32@rax class_141f1a6b8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fec690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec690_1) == 48, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140fec690 class_141f1a6b8__vf3 (88 bytes)
// likely: the result (heuristic)
int32_t class_141f1a6b8__vf3(struct class_141f1a6b8 *this, struct s_140fec690_1 *a2)
{
    uint64_t v1;

    if (a2->f0x20_64 != 0) {
        v1 = sub_141050d10((void *)this + 240, a2->f0x28_64);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
    }
    sub_140fe8810(this, a2);
    if (a2->f0x18_8 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return 1;
}
