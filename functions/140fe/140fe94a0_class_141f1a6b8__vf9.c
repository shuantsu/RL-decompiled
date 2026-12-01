/* class_141f1a6b8::vf9 @ 0x140fe94a0
 * name: class_141f1a6b8::vf9 (vtable); C name class_141f1a6b8__vf9
 * 115 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe94c8 sub_140fe95a0
 *   0x140fe94f3 sub_141050d30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141f1a6b8 vtable_141f1a6b8 [code]
 * interface:
 *   signature: i32@rax class_141f1a6b8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe94a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe94a0_1) == 16, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32 */

// 0x140fe94a0 class_141f1a6b8__vf9 (115 bytes)
// likely: the result (heuristic)
int32_t class_141f1a6b8__vf9(struct class_141f1a6b8 *this, struct s_140fe94a0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x0_32;
    v2 = a2->f0x8_64;
    v3 = sub_140fe95a0(this, a2);
    if (a3 != 0) {
        this->f0xe4_32 = v3;
        sub_141050d30((void *)this + 240, a3, v1, v2, (uint32_t)v3, a4) /* likely */;
        v3 = (uint32_t)v3;
    }
    return v3;
}
