/* class_141b82188::vf79 @ 0x1403f5bb0
 * name: class_141b82188::vf79 (vtable); C name class_141b82188__vf79
 * 449 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f5c43 sub_14040a5c0
 *   0x1403f5c54 sub_14040aa10
 *   0x1403f5c6d sub_14038f5c0
 *   0x1403f5ccb sub_1403f1460
 *   0x1403f5d2f sub_14040ca50
 *   0x1403f5d3f sub_1403f5fb0
 * tail calls:
 *   sub_1403f5db0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141b82188 (slot 79, overrides class_141b81f00::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141b82188 vtable_141b82188 [code]
 * interface:
 *   signature: void class_141b82188__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b82188; /* likely: a class, its layout is in types.h; fields used here: f0xc8_8, f0xcc_32, f0xd0_32, f0xec_32, f0xf0_64 */

struct s_1403f5bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5bb0_1) == 160, "");

struct s_1403f5bb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5bb0_32) == 12, "");

struct s_1403f5bb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5bb0_33) == 8, "");

struct s_1403f5bb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5bb0_34) == 40, "");

struct s_1403f1460_1; /* likely: accessed elsewhere (types.h) */

// 0x1403f5bb0 class_141b82188__vf79 (449 bytes)
// likely: that there is no result (heuristic)
void class_141b82188__vf79(struct class_141b82188 *this, struct s_1403f5bb0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1403f5bb0_32 *v1;
    struct s_1403f5bb0_33 *v2;
    int32_t v3, v5, v7;
    uint128_t v4;
    uint64_t v6, v12;
    struct s_1403f5bb0_34 *v8;
    struct s_1403f1460_1 *v9;
    uint8_t v10;
    uint32_t v11;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint128_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_1403f5bb0_32 *)a6;
    v2 = (struct s_1403f5bb0_33 *)a7;
    v3 = v1->f0x8_32;
    if ((int32_t)a2->f0x9c_32 >= (int32_t)this->f0xd0_32 && (this->f0xc8_8 & 1) != 0) {
        v4 = insert128(0x3f800000, as_u32(1.0f / this->f0xcc_f32), 0, 32);
        if (v3 >= 1) {
            v5 = 0;
            do {
                v6 = (int64_t)v5 << 5;
                sub_14040a5c0(v1->f0x0_64 + v6, 0.0, v4);
                sub_14040aa10(v2->f0x0_64 + v6, 0.0, v4);
                v7 = v5 + 1;
                v5 = v7;
            } while (v5 < (int32_t)v1->f0x8_32);
        }
    }
    v8 = (struct s_1403f5bb0_34 *)sub_14038f5c0(40) /* likely */;
    a6 = (uint64_t)v8;
    if (v8 != NULL) {
        *(uint128_u *)v8 = 0;
        *(uint128_u *)&v8->f0x10_64 = 0;
        v8->f0x8_64 = 0;
        v8->f0x10_64 = 0;
        v8->f0x18_64 = 0;
        v8->f0x20_64 = 0;
    }
    v9 = (struct s_1403f1460_1 *)a5;
    v8->f0x0_64 = (uint64_t)a4;
    v10 = this->f0xc8_8 & 2;
    this->f0xf0_64 = (uint64_t)v8;
    if (v10 != 0) {
        sub_1403f1460(a4, v9, (uint32_t)v3, (void *)v8 + 24);
    }
    if ((this->f0xc8_8 & 8) != 0) {
        v11 = this->f0xec_32;
        v12 = shadow_2;
        local_58 = v11;
        local_54 = v11;
        local_50 = v11;
        local_48 = ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11));
        sub_14040ca50(a2, (uint32_t)v3, v12, a4, v9, &local_58, &local_48, (void *)v8 + 8);
    }
    sub_1403f5fb0(v2, 0.0003f);
    sub_1403f5db0(v1, 0.0001f); return;
}
