/* class_141f1c930::vf14 @ 0x14102cfc0
 * name: class_141f1c930::vf14 (vtable); C name class_141f1c930__vf14
 * 150 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102cff7 sub_140fbc1b0
 *   0x14102d020 sub_140fbc1b0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c930 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1c930 vtable_141f1c930 [code]
 * interface:
 *   signature: void class_141f1c930__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h; fields used here: f0xec_32 */

struct s_14102cfc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cfc0_2) == 16, "");

struct s_14102cfc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cfc0_1) == 16, "");

// 0x14102cfc0 class_141f1c930__vf14 (150 bytes)
// likely: that there is no result (heuristic)
void class_141f1c930__vf14(struct class_141f1c930 *this, struct s_14102cfc0_1 *a2, struct s_14102cfc0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v7;
    void *v4, *v8;
    uint64_t v5;

    v1 = a5;
    if (((uint8_t)this->f0xec_32 & 0x7c) != 4) {
        return;
    }
    if (v1 == 0) {
        v2 = a3->f0x8_32;
        if (v2 >= a3->f0xc_32) {
            if ((uint8_t)sub_140fbc1b0(a3) == 0) {
                return;
            }
        }
        if (v2 >= a3->f0xc_32) {
            return;
        }
        v3 = a3->f0x8_32;
        a3->f0x8_32 = v3 + 1;
        v4 = (void *)a3->f0x0_64;
        v5 = v3;
    } else {
        v6 = a2->f0x8_32;
        if (v6 >= a2->f0xc_32) {
            if ((uint8_t)sub_140fbc1b0(a2) == 0) {
                return;
            }
        }
        if (v6 >= a2->f0xc_32) {
            return;
        }
        v7 = a2->f0x8_32;
        a2->f0x8_32 = v7 + 1;
        v4 = (void *)a2->f0x0_64;
        v5 = v7;
    }
    v8 = v4 + (v5 << 3);
    if (v8 != NULL) {
        *(ptr_u *)v8 = (void *)this + 224;
    }
    return;
}
