/* class_141bff810::vf1 @ 0x140566ce0
 * name: class_141bff810::vf1 (vtable); C name class_141bff810__vf1
 * 839 bytes, 17 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140566d30 (indirect)
 *   0x140566d91 (indirect)
 *   0x140566df7 class_141b90da8::class_141b90da8 (10)
 *   0x140566e1c sub_1405633a0
 *   0x140566e5e class_141b90da8::class_141b90da8 (16)
 *   0x140566e70 (indirect)
 *   0x140566f04 sub_140564ee0
 *   0x140566f46 class_141b90da8::class_141b90da8 (12)
 *   0x140566f92 sub_140563c60
 *   0x140566fd1 class_141b90da8::class_141b90da8 (14)
 *   0x140566ff6 sub_1405645c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141bff810 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141bff810 vtable_141bff810 [code]
 * interface:
 *   signature: void class_141bff810__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff810; /* likely: a class, its layout is in types.h */

struct s_140566ce0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[24];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140566ce0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566ce0_2) == 336, "");

struct s_140566ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[51];
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566ce0_1) == 396, "");

struct s_140566ce0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566ce0_32) == 16, "");

struct s_140566ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566ce0_33) == 88, "");

struct s_14055ae10_3; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x140566ce0 class_141bff810__vf1 (839 bytes)
// likely: that there is no result (heuristic)
void class_141bff810__vf1(struct class_141bff810 *this, struct s_140566ce0_1 *a2, struct s_140566ce0_2 *a3)
{
    void *v1, *v10, *v14;
    uint32_t v2, v7, v9, v16;
    uint64_t v3;
    uint128_t v4, v15;
    struct s_140566ce0_32 *v5;
    uint8_t v6;
    struct s_140566ce0_33 *v8;
    struct s_14055ae10_3 *v11;
    struct class_141b90da8 *v12;
    struct class_141b90da8 *v13;
    float v17;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[112];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a3->f0xf8_64;
    if (v1 == NULL) {
        v2 = 5;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_140566ce0_32 *)VCALL(v1, 0)(v1, &local_c8, a2) /* likely */;
        v2 = v5->f0x0_32;
        v3 = v5->f0x8_64;
        v4 = *(uint128_u *)((void *)v5 + 16);
    }
    v6 = a2->f0x150_8;
    v7 = a3->f0xe8_32 & 0x40000;
    if (v6 == 3 || ((v6 - 5) & 0xfd) == 0) {
        v8 = (struct s_140566ce0_33 *)a3->f0x148_64;
        if (v8 == NULL || (v8->f0x54_32 & 0x1010) != 4112) {
            v9 = 0;
        } else {
            v9 = 1;
        }
    } else {
        v9 = 1;
    }
    v10 = (void *)a3->f0x120_64;
    v11 = (struct s_14055ae10_3 *)VCALL(v10, 0)(v10) /* likely */;
    if (v2 == 2) {
        sub_1405645c0((void *)this + (v7 != 0 ? (uint32_t)736 : 632), a3, &shadow_1, class_141b90da8__ctor_14((struct class_141b90da8 *)local_a8, a3->f0x118_64, a3->f0x120_64, v11, a2, v3, v9, 0, 0, 0, 0));
    } else if (v2 == 3) {
        v12 = (struct class_141b90da8 *)class_141b90da8__ctor_12((struct class_141b90da8 *)local_a8, a3->f0x118_64, a3->f0x120_64, v11, a2, v3, v9, 0, 0, 0, 0);
        local_c8 = v4;
        local_c4 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        local_c0 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
        local_bc = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        sub_140563c60((void *)this + (v7 != 0 ? (uint32_t)320 : 216), a3, &local_c8, v12);
    } else if (v2 == 4) {
        v13 = (struct class_141b90da8 *)class_141b90da8__ctor_16((struct class_141b90da8 *)local_a8, a3->f0x118_64, a3->f0x120_64, v11, a2, v3, v9, 0, 0, 0, 0);
        v14 = (void *)a3->f0x120_64;
        v15 = VCALL(v14, 4)(v14) /* likely */;
        local_c8 = v4;
        local_c0 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
        v16 = a2->f0x188_32;
        v17 = f32_min_x86(as_f32((uint32_t)v15) * a2->f0x184_f32, 1.0f);
        local_c4 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        local_bc = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        local_b0 = v16;
        local_b4 = as_u32(1.0f / v17);
        local_b8 = as_u32(v17 * 0.5f - 0.5f);
        sub_140564ee0((void *)this + (v7 != 0 ? (uint32_t)528 : 424), a3, &local_c8, v13);
    } else if (v2 == 5) {
        sub_1405633a0((void *)this + (v7 != 0 ? (uint32_t)112 : 8), a3, &shadow_1, class_141b90da8__ctor_10((struct class_141b90da8 *)local_a8, a3->f0x118_64, a3->f0x120_64, v11, a2, shadow_1, v9, 0, 0, 0, 0));
    }
    return;
}
