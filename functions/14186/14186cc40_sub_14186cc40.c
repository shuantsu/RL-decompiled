/* sub_14186cc40 @ 0x14186cc40
 * 794 bytes, 24 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186cc65 (indirect)
 *   0x14186cdae sub_1409618e0
 *   0x14186ce9d (indirect)
 * tail calls:
 *   sub_14185fd80
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14186cc40(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186cc40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[276];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[60];
    uint64_t f0x1b0_64; /* struct s_14186cc40_32 * */
    uint8_t _pad_0x1b8[4];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[276];
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186cc40_0) == 756, "");

struct s_14186cc40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186cc40_32) == 1380, "");

// 0x14186cc40 sub_14186cc40 (794 bytes)
// likely: that there is no result (heuristic)
void sub_14186cc40(struct s_14186cc40_0 *a1, float a2, float a3)
{
    uint64_t v1;
    uint32_t v2, v4, v8, v9;
    float v3, v5, v6, v7, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23;
    uint128_t v10, v11, v12, v20;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = VCALL(a1, 30)(a1) /* likely */;
    v2 = a1->f0x1bc_32;
    if (((uint8_t)(v2 >> 7) & 1) == 0 || ((uint8_t)(*(uint32_u *)(a1->f0x1b0_64 + 1376) >> 7) & 1) == 0) {
        sub_14185fd80(a1->f0x154_32, 9, 0); return;
    }
    v3 = a1->f0x2d4_f32;
    if (!(v3 >= 0.01f) || (v3 >= 1.0f && !(v3 >= 1.01f))) {
        v4 = v2 | 0x400;
    } else {
        v4 = v2 & 0xfffff3ff;
    }
    a1->f0x1bc_32 = v4;
    a1->f0x2d4_32 = 0x7f7fffff;
    if (a2 > 0.0f) {
        v5 = a3;
    } else {
        v5 = 0.0f;
    }
    v6 = a1->f0x124_f32 - a1->f0x160_f32;
    v7 = (a1->f0x120_f32 - a1->f0x15c_f32) * v5;
    a1->f0x2d8_f32 = (a1->f0x11c_f32 - a1->f0x158_f32) * v5;
    a1->f0x2dc_f32 = v7;
    a1->f0x2e0_f32 = v6 * v5;
    v8 = a1->f0x168_32;
    v9 = a1->f0x16c_32;
    local_58 = a1->f0x164_32 ^ 0x80000000;
    local_4c = a1->f0x170_32;
    local_54 = v8 ^ 0x80000000;
    local_50 = v9 ^ 0x80000000;
    sub_1409618e0((void *)a1 + 296, &local_68, &local_58);
    v10 = local_68;
    v11 = local_64;
    v12 = local_60;
    if (!(as_f32(local_5c) >= 0.0f)) {
        v10 = v10 ^ 0x80000000;
        v11 = v11 ^ 0x80000000;
        v12 = v12 ^ 0x80000000;
    }
    v13 = as_f32((uint32_t)v10) * v5 * 2.0f;
    v14 = as_f32((uint32_t)v11) * v5 * 2.0f;
    v15 = as_f32((uint32_t)v12) * v5 * 2.0f;
    a1->f0x2e4_f32 = v13;
    a1->f0x2e8_f32 = v14;
    a1->f0x2ec_f32 = v15;
    if (((uint8_t)(v1 >> 7) & 1) == 0) {
        v16 = f32_sqrt(v13 * v13 + v14 * v14 + v15 * v15);
        v17 = v16 * a2;
        if (v17 > 1.5393804f) {
            v18 = 1.5393804f / v17;
            v19 = v18 * a1->f0x2e8_f32;
            a1->f0x2e4_f32 = v18 * a1->f0x2e4_f32;
            a1->f0x2e8_f32 = v19;
            a1->f0x2ec_f32 = v18 * v15;
        }
        v20 = VCALL(a1, 40)(a1, &local_68, &local_58, insert128(v12, as_u32(v15), 0, 32)) /* likely */;
        v21 = a1->f0x2dc_f32;
        v22 = a1->f0x2d8_f32;
        v23 = a1->f0x2e0_f32;
        if (!(v22 * v22 + v21 * v21 + v23 * v23 > as_f32((uint32_t)v20) * as_f32((uint32_t)v20))) {
            a1->f0x1bc_32 = a1->f0x1bc_32 & 0xfffffeff;
        } else {
            a1->f0x1bc_32 = a1->f0x1bc_32 | 0x100;
        }
        if (!(v16 * a1->f0x2f0_f32 > as_f32((uint32_t)v20))) {
            a1->f0x1bc_32 = a1->f0x1bc_32 & 0xfffffdff;
            sub_14185fd80(a1->f0x154_32, 9, 1); return;
        }
        a1->f0x1bc_32 = a1->f0x1bc_32 | 0x200;
        sub_14185fd80(a1->f0x154_32, 9, 1); return;
    }
    a1->f0x1bc_32 = a1->f0x1bc_32 & 0xfffffcff;
    sub_14185fd80(a1->f0x154_32, 9, 0); return;
}
