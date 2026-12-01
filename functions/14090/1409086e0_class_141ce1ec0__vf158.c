/* class_141ce1ec0::vf158 @ 0x1409086e0
 * name: class_141ce1ec0::vf158 (vtable); C name class_141ce1ec0__vf158
 * 173 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409086f2 sub_140906b10
 *   0x140908703 sub_14030d350
 *   0x14090870b sub_14090e120
 *   0x14090871d sub_1408e45e0
 *   0x140908729 sub_1405d8640
 *   0x140908763 sub_1408e2510
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1ec0 (slot 158, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 158 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 158 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 158 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 158 of 0x141ee42e0 vtable_141ee42e0 [code]
 * interface:
 *   signature: void class_141ce1ec0__vf158(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

struct s_1409086e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409086e0_32) == 1308, "");

// 0x1409086e0 class_141ce1ec0__vf158 (173 bytes)
// likely: that there is no result (heuristic)
void class_141ce1ec0__vf158(struct class_141ce1ec0 *this, uint64_t a2)
{
    struct s_1409086e0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    sub_140906b10(this, a2);
    sub_14030d350((void *)this + 688, &shadow_1);
    sub_14090e120(this);
    sub_1408e45e0(this->f0x270_64, 0.0, 0) /* likely */;
    sub_1405d8640(this->f0x270_64);
    v1 = (struct s_1409086e0_32 *)this->f0x270_64;
    if ((int32_t)v1->f0x518_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint8_t *)(v1->f0x510_64 + v2 + 20) == 1) {
            sub_1408e2510(v1, 0, v3);
        }
        v1 = (struct s_1409086e0_32 *)this->f0x270_64;
        v4 = v3 + 1;
        v2 = v2 + 32;
        v3 = v4;
    } while ((int32_t)v3 < (int32_t)v1->f0x518_32);
    return;
}
