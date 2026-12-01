/* class_141c076c0::vf86 @ 0x14058b0a0
 * name: class_141c076c0::vf86 (vtable); C name class_141c076c0__vf86
 * 244 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058b0bb (indirect)
 *   0x14058b0e7 (indirect)
 *   0x14058b11a sub_140848bf0
 *   0x14058b123 sub_140846540
 *   0x14058b13c (indirect)
 *   0x14058b14d sub_140324820
 *   0x14058b163 sub_140324820
 *   0x14058b179 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c076c0 (slot 86, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 86 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 86 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 86 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf86(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x1f8_32, f0x1fc_32 */

struct s_14058b0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058b0a0_32) == 12, "");

// 0x14058b0a0 class_141c076c0__vf86 (244 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf86(struct class_141c076c0 *this)
{
    struct s_14058b0a0_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if ((uint32_t)this->vt->vf85_Bytes(this) /* likely */ == 0 || (this->f0x60_8 & 4) == 0) {
        return;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    this->vt->vf87_DumpTempAllocsToFile(this, &local_58) /* likely */;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    sub_140848bf0(&local_48, local_58, *(uint32_u *)local_50, this->f0x1f8_32, this->f0x1fc_32);
    v1 = (struct s_14058b0a0_32 *)sub_140846540(&local_48);
    this->vt->vf89_DumpTempAllocsToFile(this, v1->f0x0_64, v1->f0x8_32) /* likely */;
    local_30 = 0;
    v2 = local_38;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_38 = 0;
    }
    local_40 = 0;
    v3 = local_48;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v4 = local_58;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
