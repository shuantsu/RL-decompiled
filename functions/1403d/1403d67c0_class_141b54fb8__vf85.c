/* class_141b54fb8::vf85 @ 0x1403d67c0
 * name: class_141b54fb8::vf85 (vtable); C name class_141b54fb8__vf85
 * 147 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d67dd (indirect)
 *   0x1403d67f0 (indirect)
 *   0x1403d6807 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x74_32, f0x78_64, f0x98_32, f0xc8_64 */

struct s_1403d67c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d67c0_33 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d67c0_32) == 148, "");

struct s_1403d67c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d67c0_33) == 489, "");

// 0x1403d67c0 class_141b54fb8__vf85 (147 bytes)
// likely: that there is no result (heuristic)
void class_141b54fb8__vf85(struct class_141b54fb8 *this, void *a2)
{
    void *v1, *v2;
    struct s_1403d67c0_32 *v3;
    uint64_t v4, v6;
    uint32_t v5;

    VCALL(a2, 5)(a2, this->f0xc8_64) /* likely */;
    v1 = (void *)this->f0xc8_64;
    VCALL(v1, 85)(v1, a2, 0) /* likely */;
    v2 = (void *)(uint64_t)this->vt;
    v3 = (struct s_1403d67c0_32 *)this->f0x40_64;
    this->f0x74_32 = 16;
    v4 = ((struct class_141b54fb8_vtbl *)v2)->vf103(this) /* likely */;
    if ((*(uint8_t *)(v3->f0x50_64 + 488) & 8) == 0) {
        v5 = 0;
    } else {
        v5 = v3->f0x90_32;
    }
    this->f0x98_32 = (v5 - 1 + (uint32_t)v4) & -(uint32_t)v4;
    v6 = this->f0x78_64;
    if (!((v6 >> 12) & 1)) {
        this->f0x78_64 = v6 | 0x400000;
    }
    return;
}
