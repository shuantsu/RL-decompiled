/* sub_14175ca30 @ 0x14175ca30
 * 368 bytes, 3 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175cb49 sub_14141d0a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * interface:
 *   signature: i64@rax sub_14175ca30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175ca30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ca30_1) == 12, "");

struct s_14175ca30_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ca30_0) == 12, "");

// 0x14175ca30 sub_14175ca30 (368 bytes)
// likely: the result (heuristic)
struct s_14175ca30_0 *sub_14175ca30(struct s_14175ca30_0 *a1, struct s_14175ca30_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v13;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = v1 * 0.0f;
    v5 = v3 * 0.0f;
    v6 = v2 - v4;
    v7 = v2 * 0.0f;
    v8 = v4 - v5;
    v9 = v4 - v3;
    v10 = v7 - v1;
    local_68 = as_u32(v6);
    v11 = v5 - v7;
    local_54 = as_u32(v8);
    v12 = v3 - v7;
    local_64 = as_u32(v9);
    local_58 = as_u32(v10);
    local_60 = as_u32(v11);
    local_50 = as_u32(v12);
    v13 = !(f32_sqrt(v9 * v9 + v6 * v6 + v11 * v11) > f32_sqrt(v8 * v8 + v10 * v10 + v12 * v12)) ? (uint64_t)&local_58 : (uint64_t)&local_68;
    v14 = *(float_u *)v13;
    v15 = *(float_u *)(v13 + 4);
    v16 = *(float_u *)(v13 + 8);
    v17 = v16 * v16;
    v18 = v15 * v15 + v14 * v14 + v17;
    v19 = f32_sqrt(v18);
    if (!f32_lessgreater(v19, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v17, v18, v19) /* likely */;
        v19 = 0.1f;
    }
    v20 = 1.0f / v19;
    a1->f0x0_f32 = v14 * v20;
    a1->f0x4_f32 = v15 * v20;
    a1->f0x8_f32 = v16 * v20;
    return a1;
}
