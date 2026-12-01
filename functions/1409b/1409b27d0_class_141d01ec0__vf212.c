/* class_141d01ec0::vf212 @ 0x1409b27d0
 * name: class_141d01ec0::vf212 (vtable); C name class_141d01ec0__vf212
 * 188 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b2844 (indirect)
 *   0x1409b285a (indirect)
 *   0x1409b286c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d01ec0 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 212 of 0x141d01ec0 vtable_141d01ec0 [code]
 * interface:
 *   signature: void class_141d01ec0__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b83a2, through class_141cfe248::vf212 (vf212_DumpTempAllocsToFile)
 */
struct s_1409b27d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b27d0_1) == 144, "");

struct class_141d01ec0; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_32, f0x2cc_32, f0x2d0_8, f0x2d8_64 */

struct s_1409b27d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b27d0_32) == 16, "");

// 0x1409b27d0 class_141d01ec0__vf212 (188 bytes)
// likely: that there is no result (heuristic)
void class_141d01ec0__vf212(struct class_141d01ec0 *this, struct s_1409b27d0_1 *a2)
{
    uint8_t v1;
    float v2, v5;
    struct s_1409b27d0_32 *v3;
    void *v4, *v6, *v7;
    uint32_t local_48;
    uint64_t local_44;
    uint32_t local_38;
    uint128_t local_34;
    uint128_t local_24;

    a2->f0x38_32 = 1;
    v1 = this->f0x2d0_8;
    v2 = this->f0x2c8_f32;
    v3 = (struct s_1409b27d0_32 *)this->f0x2d8_64;
    local_44 = 0;
    if (v1 != 1) {
        local_48 = as_u32(v2);
        v4 = (void *)v3->f0x8_64;
        VCALL(v4, 8)(v4, &local_48) /* likely */;
    } else {
        v5 = this->f0x2cc_f32 * 0.02f;
        local_34 = 0;
        local_48 = as_u32(v5);
        local_38 = as_u32(v2 / v5);
        local_24 = 0;
        v6 = (void *)v3->f0x8_64;
        VCALL(v6, 14)(v6, &local_48, v5) /* likely */;
        v7 = *(ptr_u *)(this->f0x2d8_64 + 8);
        VCALL(v7, 10)(v7, &local_38) /* likely */;
    }
    a2->f0x88_64 = *(uint64_u *)(this->f0x2d8_64 + 8);
    return;
}
