/* class_141c8e0b0::vf81 @ 0x14071f5e0
 * name: class_141c8e0b0::vf81 (vtable); C name class_141c8e0b0__vf81
 * 106 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071f62d (indirect)
 *   0x14071f637 sub_1405dc920
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8e0b0 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8e0b0 vtable_141c8e0b0 [code]
 * interface:
 *   signature: void class_141c8e0b0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8e0b0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14071f5e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f5e0_1) == 249, "");

struct s_14071f5e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f5e0_32) == 196, "");

// 0x14071f5e0 class_141c8e0b0__vf81 (106 bytes)
// likely: that there is no result (heuristic)
void class_141c8e0b0__vf81(struct class_141c8e0b0 *this, struct s_14071f5e0_1 *a2)
{
    struct s_14071f5e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14071f5e0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc0_32;
    if ((v2 & 0x280) == 128 && (a2->f0xf8_8 & 2) != 0) {
        v1->f0xc0_32 = v2 | 4;
        this->f0x68_64 = 0;
        return;
    }
    VCALL(v1, 93)(v1, a2, v2) /* likely */;
    sub_1405dc920(this->f0x68_64);
    this->f0x68_64 = 0;
    return;
}
