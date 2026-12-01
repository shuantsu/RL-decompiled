/* class_141d26e00::vf45 @ 0x140a525e0
 * name: class_141d26e00::vf45 (vtable); C name class_141d26e00__vf45
 * 483 bytes, 13 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5263d sub_1402d86e0
 *   0x140a526ab (indirect)
 *   0x140a526c1 (indirect)
 *   0x140a526f6 (indirect)
 *   0x140a5272f (indirect)
 *   0x140a52760 sub_140630450
 *   0x140a52774 sub_1402d86e0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c4234 g_1422c4234 read 4
 * class: class_141d26e00 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 45 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf45(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d48_32 */

struct s_140a525e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[100];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[732];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a525e0_2) == 972, "");

struct s_140a525e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a525e0_32) == 28, "");

struct s_140a525e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a525e0_33) == 40, "");

// 0x140a525e0 class_141d26e00__vf45 (483 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf45(struct class_141d26e00 *this, uint64_t a2, struct s_140a525e0_2 *a3)
{
    uint64_t v1, v3;
    struct s_140a525e0_2 *v2;
    void *v4;
    struct s_140a525e0_33 *v5, *v6, *v7, *v12;
    float v8, v9, v10, v13;
    uint128_t v11;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[8];

    local_7c = 1;
    local_80 = 0;
    local_88 = (uint64_t)this + 0x5d20;
    local_78 = (uint64_t)this + 0x5d30;
    local_70 = 0xffffffff;
    *(uint64_u *)local_6c = 0;
    if (this->f0x5d48_32 == 0) {
        v1 = 0;
        v2 = a3;
    } else {
        sub_1402d86e0(&local_80);
        v1 = *(uint32_u *)local_6c;
        v2 = (struct s_140a525e0_2 *)__clobbered_r8;
    }
    for (;;) {
        if ((int32_t)v1 < 0) break;
        if ((int32_t)v1 >= *(int32_u *)(local_78 + 24)) break;
        v3 = (int32_t)v1;
        v4 = *(ptr_u *)(*(uint64_u *)local_88 + (v3 << 3));
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b11;
        if ((uint32_t)VCALL(v5, 7)(v5, v3, v2, v1) /* likely */ == 0) goto continue_b11;
        v6 = *(ptr_u *)v4;
        VCALL(v6, 3)(v6, &local_a8) /* likely */;
        v7 = *(ptr_u *)v4;
        v8 = as_f32(local_a8) - a3->f0x3c0_f32;
        v9 = as_f32(local_a4) - a3->f0x3c4_f32;
        v10 = as_f32(local_a0) - a3->f0x3c8_f32;
        v11 = VCALL(v7, 6)(v7) /* likely */;
        if (!(as_f32((uint32_t)v11) * *(float_u *)&g_1422c4234 > v9 * v9 + v8 * v8 + v10 * v10)) goto continue_b11;
        v12 = *(ptr_u *)v4;
        if (v12->f0x20_64 == 0) goto continue_b11;
        if ((uint32_t)VCALL(v12, 4)(v12, local_98) /* likely */ != 0) {
            v13 = a3->f0x78_f32;
            sub_140630450(a2, local_98, v13, v13 * a3->f0xe0_f32, 0x3f800000, 0, 0);
        }
    continue_b11:
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v1 = *(uint32_u *)local_6c;
        v2 = (struct s_140a525e0_2 *)__clobbered_r8;
    }
    return;
}
