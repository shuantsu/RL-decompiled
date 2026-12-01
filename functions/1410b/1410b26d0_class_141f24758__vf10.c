/* class_141f24758::vf10 @ 0x1410b26d0
 * name: class_141f24758::vf10 (vtable); C name class_141f24758__vf10
 * 167 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2709 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b274c sub_1410b2ec0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24758 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: i64@rax class_141f24758__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i16 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 10 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b26d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b26d0_3) == 8, "");

struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0xb8_64, f0xc0_64, f0xd8_16, f0xda_8 */

// 0x1410b26d0 class_141f24758__vf10 (167 bytes)
// likely: the result (heuristic)
void *class_141f24758__vf10(struct class_141f24758 *this, void *a2, uint64_t a3, struct s_1410b26d0_3 *a4, uint64_t a5, uint16_t a6)
{
    uint16_t v1;

    v1 = a6;
    if (this->f0xda_8 != 0) {
        if (this->f0xb8_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            this->f0xb8_64 = 0;
            this->f0xda_8 = 0;
            this->f0xc0_64 = 0;
        }
    }
    this->f0xd8_16 = v1;
    sub_1410b2ec0((void *)this + 24, a4->f0x4_32, *(uint16_u *)((void *)this + (v1 == 1 ? (uint32_t)142 : 130)));
    this->f0x10_32 = 3;
    *(uint64_u *)a2 = 1;
    return a2;
}
