/* class_141b78548::vf102 @ 0x1403d5430
 * name: class_141b78548::vf102 (vtable); C name class_141b78548__vf102
 * 159 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d54aa sub_14033a9e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0xc8_64 */

struct s_1403d5430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5430_32) == 148, "");

// 0x1403d5430 class_141b78548__vf102 (159 bytes)
// likely: that there is no result (heuristic)
void class_141b78548__vf102(struct class_141b78548 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    int32_t v2, v5;
    struct s_1403d5430_32 *v3;

    v1 = a5;
    if ((this->f0x78_32 >> 12) & 1) {
        return;
    }
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1403d5430_32 *)this->f0xc8_64;
        if (a3 == 0) {
            v4 = 0;
        } else {
            v4 = (int32_t)(v2 * this->f0x74_32) + a3;
        }
        sub_14033a9e0(v3, (int32_t)(v2 * this->f0x74_32) + a2, v4, v3->f0x90_32, a4, v1);
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < (int32_t)this->f0x70_32);
    return;
}
