/* class_141b9e3c0::vf81 @ 0x14048ddc0
 * name: class_141b9e3c0::vf81 (vtable); C name class_141b9e3c0__vf81
 * 162 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048ddd2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14048ddda sub_1404848b0
 *   0x14048ddfc (indirect)
 *   0x14048de44 (indirect)
 *   0x14048de4d sub_14046c680
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9e3c0 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 81 of 0x141b9e720 vtable_141b9e720 [code]
 *   slot 81 of 0x141b9ea08 vtable_141b9ea08 [code]
 *   slot 81 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 *   slot 81 of 0x141b9efd8 vtable_141b9efd8 [code]
 * interface:
 *   signature: void class_141b9e3c0__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9e3c0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xb0_8 */

struct s_14048ddc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14048ddc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ddc0_32) == 632, "");

struct s_14048ddc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct class_414 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ddc0_33) == 336, "");

// 0x14048ddc0 class_141b9e3c0__vf81 (162 bytes)
// likely: that there is no result (heuristic)
void class_141b9e3c0__vf81(struct class_141b9e3c0 *this)
{
    uint64_t v1, v2;
    void *v3, *v5;
    struct s_14048ddc0_33 *v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1404848b0(this);
    v1 = this->f0x90_64 + 624;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = (void *)this->f0x88_64;
        VCALL(v3, 23)(v3, v2) /* likely */;
        *(uint64_u *)(*(uint64_u *)v1 + 328) = 0;
    }
    if ((this->f0xb0_8 & 1) != 0) {
        v4 = *(ptr_u *)v1;
        if (v4 != NULL) {
            v4->f0x148_64 = (uint64_t)this;
            v5 = (void *)this->f0x88_64;
            VCALL(v5, 21)(v5, this, *(uint64_u *)v1) /* likely */;
        }
        sub_14046c680(this);
    }
    return;
}
