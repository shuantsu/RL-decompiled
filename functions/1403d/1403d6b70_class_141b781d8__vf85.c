/* class_141b781d8::vf85 @ 0x1403d6b70
 * name: class_141b781d8::vf85 (vtable); C name class_141b781d8__vf85
 * 106 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d6b8b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b781d8 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141b781d8 vtable_141b781d8 [code]
 * interface:
 *   signature: void class_141b781d8__vf85(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b781d8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x74_32, f0x78_64, f0x98_32 */

struct s_1403d6b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d6b70_33 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6b70_32) == 148, "");

struct s_1403d6b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6b70_33) == 489, "");

// 0x1403d6b70 class_141b781d8__vf85 (106 bytes)
// likely: that there is no result (heuristic)
void class_141b781d8__vf85(struct class_141b781d8 *this)
{
    void *v1;
    struct s_1403d6b70_32 *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (void *)(uint64_t)this->vt;
    v2 = (struct s_1403d6b70_32 *)this->f0x40_64;
    this->f0x74_32 = 80;
    v3 = ((struct class_141b781d8_vtbl *)v1)->vf103(this) /* likely */;
    if ((*(uint8_t *)(v2->f0x50_64 + 488) & 8) == 0) {
        v4 = 0;
    } else {
        v4 = v2->f0x90_32;
    }
    this->f0x98_32 = ((uint32_t)v3 - 1 + v4) & -(uint32_t)v3;
    v5 = this->f0x78_64;
    if (!((v5 >> 12) & 1)) {
        this->f0x78_64 = v5 | 0x400000;
    }
    return;
}
