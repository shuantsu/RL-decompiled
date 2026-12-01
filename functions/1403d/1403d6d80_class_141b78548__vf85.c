/* class_141b78548::vf85 @ 0x1403d6d80
 * name: class_141b78548::vf85 (vtable); C name class_141b78548__vf85
 * 171 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d6d9d (indirect)
 *   0x1403d6da6 (indirect)
 *   0x1403d6dce (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x74_32, f0x78_64, f0x98_32, f0xc8_64 */

struct s_1403d6d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6d80_32) == 288, "");

struct s_1403d6d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d6d80_34 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6d80_33) == 148, "");

struct s_1403d6d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6d80_34) == 489, "");

// 0x1403d6d80 class_141b78548__vf85 (171 bytes)
// likely: that there is no result (heuristic)
void class_141b78548__vf85(struct class_141b78548 *this, void *a2)
{
    uint64_t v1, v5, v7;
    struct s_1403d6d80_33 *v2;
    uint32_t v3, v6;
    void *v4;

    VCALL(a2, 5)(a2, this->f0xc8_64) /* likely */;
    v1 = this->vt->vf103(this) /* likely */;
    v2 = (struct s_1403d6d80_33 *)this->f0x40_64;
    v3 = (*(uint32_u *)(this->f0xc8_64 + 144) - 1 + (uint32_t)v1) & -(uint32_t)v1;
    v4 = (void *)(uint64_t)this->vt;
    this->f0x74_32 = v3;
    v5 = ((struct class_141b78548_vtbl *)v4)->vf103(this, v3) /* likely */;
    if ((*(uint8_t *)(v2->f0x50_64 + 488) & 8) == 0) {
        v6 = 0;
    } else {
        v6 = v2->f0x90_32;
    }
    this->f0x98_32 = (v6 - 1 + (uint32_t)v5) & -(uint32_t)v5;
    if (*(uint64_u *)(this->f0xc8_64 + 280) != 0) {
        v7 = this->f0x78_64;
        if (!((v7 >> 12) & 1)) {
            this->f0x78_64 = v7 | 0x400000;
        }
    }
    return;
}
