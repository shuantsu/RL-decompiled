/* sub_14029a440 @ 0x14029a440
 * 243 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a469 (indirect)
 *   0x14029a476 (indirect)
 *   0x14029a483 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a612a8 slot 6, class_141a61388 slot 6
 * vtable slots:
 *   slot 6 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 6 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: i32@rax sub_14029a440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029a440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a440_0) == 64, "");

struct s_14029a440_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a440_1) == 12, "");

// 0x14029a440 sub_14029a440 (243 bytes)
// likely: the result (heuristic)
int32_t sub_14029a440(struct s_14029a440_0 *a1, struct s_14029a440_1 *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v5;
    float v6, v7, v8, v9, v10;

    v1 = VCALL(a1, 12)(a1) /* likely */;
    v2 = VCALL(a1, 12)(a1) /* likely */;
    v3 = VCALL(a1, 12)(a1) /* likely */;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = (as_f32((uint32_t)v2) + a1->f0x34_f32) / a1->f0x24_f32;
    v7 = (as_f32((uint32_t)v3) + a1->f0x30_f32) / a1->f0x20_f32;
    v8 = (as_f32((uint32_t)v1) + a1->f0x38_f32) / a1->f0x28_f32;
    a1->f0x20_32 = (uint128_t)a2->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = as_f32(v4 & 0x7fffffff);
    a1->f0x24_f32 = v9;
    v10 = as_f32(v5 & 0x7fffffff);
    a1->f0x28_f32 = v10;
    a1->f0x2c_32 = 0;
    a1->f0x30_f32 = v7 * a1->f0x20_f32 - as_f32((uint32_t)v3);
    a1->f0x34_f32 = v9 * v6 - as_f32((uint32_t)v2);
    a1->f0x38_f32 = v10 * v8 - as_f32((uint32_t)v1);
    a1->f0x3c_32 = 0;
    return 0;
}
