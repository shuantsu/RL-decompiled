/* sub_140291b10 @ 0x140291b10
 * 344 bytes, 9 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140291b2b (indirect)
 *   0x140291b37 (indirect)
 *   0x140291be9 sqrtf (import)
 *   0x140291c00 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 16, class_141a612a8 slot 16, class_141a61930 slot 16, class_141a61ba8 slot 16, class_141a61ca0 slot 16
 * vtable slots:
 *   slot 16 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 16 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 16 of 0x141a61930 vtable_141a61930 [code]
 *   slot 16 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 16 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: i64@rax sub_140291b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140291b10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291b10_1) == 12, "");

// 0x140291b10 sub_140291b10 (344 bytes)
// likely: the result (heuristic)
struct s_140291b10_1 *sub_140291b10(void *a1, struct s_140291b10_1 *a2, void *a3)
{
    float v1, v3, v5, v6, v9, v10, v11, v12;
    uint128_t v2, v4, v7, v8;

    VCALL(a1, 17)(a1) /* likely */;
    v1 = as_f32((uint32_t)VCALL(a1, 12)(a1) /* likely */);
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        return a2;
    }
    v2 = *(uint128_u *)a3;
    v3 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5));
    v4 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    if (1.4210855e-14f > as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + v3 * v3 + as_f32((uint32_t)v4) * as_f32((uint32_t)v4)) {
        v3 = -1.0f;
        v2 = 0xbf800000;
        v4 = 0xbf800000;
    }
    v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
    v6 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + v3 * v3 + v5;
    v7 = insert128(v2, as_u32(v6), 0, 32);
    if (0.0f > v6) {
        v8 = sqrtf(v7, insert128(v4, as_u32(v5), 0, 32)) /* likely */;
    } else {
        v8 = (uint128_t)as_u32(f32_sqrt(v6));
    }
    v9 = 1.0f / as_f32((uint32_t)v8);
    v10 = as_f32((uint32_t)VCALL(a1, 12)(a1) /* likely */);
    v11 = v9 * as_f32((uint32_t)v2) * v10 + a2->f0x0_f32;
    v12 = v9 * v3 * v10 + a2->f0x4_f32;
    a2->f0x8_f32 = v9 * as_f32((uint32_t)v4) * v10 + a2->f0x8_f32;
    a2->f0x0_f32 = v11;
    a2->f0x4_f32 = v12;
    return a2;
}
