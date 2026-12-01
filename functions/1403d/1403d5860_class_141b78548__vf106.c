/* class_141b78548::vf106 @ 0x1403d5860
 * name: class_141b78548::vf106 (vtable); C name class_141b78548__vf106
 * 154 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d58cf sub_14033aa80
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 106, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 106 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0xc8_64 */

struct s_1403d5860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5860_32) == 148, "");

// 0x1403d5860 class_141b78548__vf106 (154 bytes)
// likely: that there is no result (heuristic)
void class_141b78548__vf106(struct class_141b78548 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    int32_t v2, v5;
    struct s_1403d5860_32 *v3;

    v1 = a5;
    if ((int32_t)this->f0x70_32 >= 1) {
        v2 = 0;
        do {
            v3 = (struct s_1403d5860_32 *)this->f0xc8_64;
            v4 = (int32_t)(v2 * this->f0x74_32);
            sub_14033aa80(v3, v4 + a2, a3 == 0 ? 0 : v4 + a3, v3->f0x90_32, a4, v1);
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < (int32_t)this->f0x70_32);
    }
    return;
}
