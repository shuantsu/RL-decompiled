/* class_1420166a8::vf1 @ 0x141499410
 * name: class_1420166a8::vf1 (vtable); C name class_1420166a8__vf1
 * 190 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141499438 (indirect)
 *   0x141499442 sub_14147f890
 *   0x1414994c0 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420166a8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: void class_1420166a8__vf1(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420166a8::vf12 at 0x141499db8, through class_1420166a8::vf1 (vf1__purecall)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x98_64 */

struct s_141499410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499410_32) == 84, "");

// 0x141499410 class_1420166a8__vf1 (190 bytes)
// likely: that there is no result (heuristic)
void class_1420166a8__vf1(struct class_1420166a8 *this, uint16_t a2)
{
    void *v1;
    uint64_t v2, v4, v8;
    struct s_141499410_32 *v3;
    uint32_t v5, v6, v7, v9;

    if ((a2 >> 10) & 1) {
        v1 = (void *)this->f0x98_64;
        if (v1 != NULL) {
            VCALL(v1, 3)(v1, (void *)this + 112) /* likely */;
        }
        sub_14147f890((void *)this + 192);
    }
    if (((uint8_t)a2 & 0x20) == 0) {
        return;
    }
    v2 = this->f0x28_64;
    v3 = (struct s_141499410_32 *)this->f0x38_64;
    v4 = v2 & 0xfffffffffffff000;
    v5 = (int64_t)(v2 - v4 - 56) / 56;
    if (v3 == NULL) {
        v6 = 4;
    } else {
        v7 = (uint32_t)v3->f0x52_16 & 0xc;
        if (v7 == 12) {
            v8 = v7;
            this->vt->vf7(this, v8) /* likely */;
            return;
        }
        v6 = v7;
    }
    v9 = (uint32_t)*(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v4 + 40) + ((uint64_t)v5 << 3) + 40) & 0xfffffffffffffffe) + 10) & 0xc;
    v8 = v9 == 0 ? v6 : v9;
    this->vt->vf7(this, v8) /* likely */;
    return;
}
