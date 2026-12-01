/* sub_1409b1c50 @ 0x1409b1c50
 * 366 bytes, 4 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b1c80 (indirect)
 *   0x1409b1cc8 cosf (import)
 *   0x1409b1cd8 sinf (import)
 *   0x1409b1d94 sub_1409c4cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d04c78 slot 171, class_141d05cb0 slot 171
 * vtable slots:
 *   slot 171 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 171 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: i64@rax sub_1409b1c50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf169 at 0x1409b793c, through class_141d04710::vf171 (vf171_Bytes)
 */
struct s_1409b1c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[136];
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1c50_0) == 748, "");

struct s_1409b1c50_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1c50_16) == 60, "");

// 0x1409b1c50 sub_1409b1c50 (366 bytes)
// likely: the result (heuristic)
struct s_1409b1c50_16 *sub_1409b1c50(struct s_1409b1c50_0 *a1)
{
    void *v1, *v8;
    struct s_1409b1c50_16 *v2;
    float v3, v4, v7, v9, v10, v11;
    uint128_t v5, v6;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    v1 = (void *)a1->f0x258_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1409b1c50_16 *)VCALL(v1, 78)(v1) /* likely */;
    }
    v3 = a1->f0x2e8_f32 * 0.02f;
    local_40 = 0;
    local_44 = 0;
    v4 = v3 + v2->f0x34_f32;
    v2->f0x34_f32 = v4;
    v5 = cosf(-1.5707964f) /* likely */;
    v6 = sinf(-1.5707964f) /* likely */;
    v7 = v2->f0x38_f32;
    v8 = (void *)v2 + 12;
    local_68 = 0x3f800000;
    local_50 = 0;
    local_48 = v5;
    local_4c = v6;
    v9 = v2->f0x30_f32;
    v10 = v9 * 0.0f;
    local_58 = v5;
    v11 = as_f32((uint32_t)v6 ^ 0x80000000);
    local_54 = as_u32(v11);
    v2->f0x30_f32 = v4 * 0.0f + v9 + v7 * 0.0f + 0.0f;
    v2->f0x38_f32 = as_f32((uint32_t)v6) * v4 + v10 + v7 * as_f32((uint32_t)v5) + 0.0f;
    v2->f0x34_f32 = as_f32((uint32_t)v5) * v4 + v10 + v7 * v11 + 0.0f;
    sub_1409c4cc0(v8, &local_68, v8);
    return v2;
}
