/* class_141ba6ed0::vf31 @ 0x140498f10
 * name: class_141ba6ed0::vf31 (vtable); C name class_141ba6ed0__vf31
 * 661 bytes, 29 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140498f6a class_141b9cd78::vf31
 *   0x140499050 sub_14048f8c0
 *   0x140499060 sub_14048f8c0
 *   0x140499070 sub_14048f8c0
 *   0x140499080 sub_14048f8c0
 *   0x1404990af sub_140324820
 *   0x1404990be sub_140324820
 *   0x1404990cd sub_140324820
 *   0x1404990dc sub_140324820
 *   0x1404990eb sub_140324820
 *   0x1404990fa sub_140324820
 *   0x140499109 sub_140324820
 *   0x140499118 sub_140324820
 *   0x140499127 sub_140324820
 *   0x140499136 sub_140324820
 *   0x140499146 sub_140324820
 *   0x140499156 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a98 g_141ba3a98 stored
 * class: class_141ba6ed0 (slot 31, overrides class_141b9cd78::vf31) [likely]
 * vtable slots:
 *   slot 31 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 * interface:
 *   signature: i32@rax class_141ba6ed0__vf31(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf4 at 0x1409368e9, through class_141b9cd78::vf31
 * virtual caller (likely): class_141b9cd78::vf2 at 0x14093761e, through class_141b9cd78::vf31
 * virtual caller (likely): class_141b9cd78::vf2 at 0x140937828, through class_141b9cd78::vf31
 */
struct class_141ba6ed0; /* likely: a class, its layout is in types.h; fields used here: f0x178_64, f0x198_32, f0x280_64, f0x288_64 */

struct s_140498f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498f10_32) == 296, "");

struct s_140498f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498f10_33) == 288, "");

// 0x140498f10 class_141ba6ed0__vf31 (661 bytes)
// likely: the result (heuristic)
int32_t class_141ba6ed0__vf31(struct class_141ba6ed0 *this, int32_t a2, int32_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_140498f10_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_140498f10_32 *)a7;
    v2 = class_141b9cd78__vf31((struct class_141b9cd78 *)this, (uint32_t)a2, (uint32_t)a3, a4, a5, a6, v1, a8, a9) /* likely */;
    v3 = *(uint64_u *)(this->f0x178_64 + 280);
    if (v3 != 0) {
        local_120 = 1;
        local_118 = 0xffffffff;
        local_110 = 0;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = 0xffffffff;
        local_d8 = 0;
        local_d0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = 0xffffffff;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_70 = 0xffffffff;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_128 = (uint64_t)&g_141ba3a98;
        local_38 = v1->f0x120_64;
        local_30 = v3;
        local_28 = *(uint128_u *)((void *)this + 384);
        this->f0x198_32 = 1;
        sub_14048f8c0((void *)this + 416, &local_118);
        sub_14048f8c0((void *)this + 472, &local_e0);
        sub_14048f8c0((void *)this + 528, &local_a8);
        sub_14048f8c0((void *)this + 584, &local_70);
        this->f0x280_64 = local_38;
        this->f0x288_64 = local_30;
        *(uint128_u *)((void *)this + 656) = local_28;
        v4 = local_48;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        v5 = local_58;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v6 = local_68;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v7 = local_80;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v8 = local_90;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = local_a0;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v10 = local_b8;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v11 = local_c8;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        v12 = local_d8;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        v13 = local_f0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v14 = local_100;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v15 = local_110;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    }
    v1->f0x120_64 = (uint64_t)this + 400;
    if ((uint32_t)v2 != 0) {
        if (*(uint64_u *)(this->f0x178_64 + 280) != 0) {
            return 1;
        }
    }
    return 0;
}
