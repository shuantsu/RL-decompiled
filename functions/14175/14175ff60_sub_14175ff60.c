/* sub_14175ff60 @ 0x14175ff60
 * 264 bytes, 3 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175ffb9 sub_14141d0a0
 *   0x141760008 cosf (import)
 *   0x141760015 sinf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * interface:
 *   signature: i64@rax sub_14175ff60(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141757d10_0 (likely: the first parameter of 6 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14175ff60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ff60_0) == 16, "");

struct s_14175ff60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ff60_1) == 12, "");

// 0x14175ff60 sub_14175ff60 (264 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_14175ff60_0 *sub_14175ff60(struct s_14175ff60_0 *a1, struct s_14175ff60_1 *a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v13;
    uint128_t v7, v10, v11, v12;
    uint32_t local_20;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = f32_sqrt(v5);
    if (!f32_lessgreater(v6, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v4, v6, v5) /* likely */;
        v6 = 0.1f;
    }
    v7 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.5f), 0, 32);
    v8 = 1.0f / v6;
    v9 = v8 * a2->f0x8_f32;
    v10 = insert128(0x3f800000, as_u32(v8 * a2->f0x0_f32), 0, 32);
    v11 = insert128(0x3f800000, as_u32(v8 * a2->f0x4_f32), 0, 32);
    local_20 = as_u32(v9);
    a2->f0x0_64 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    a2->f0x8_f32 = v9;
    a1->f0xc_32 = (uint32_t)cosf(v7, v11, v10) /* likely */;
    v12 = sinf(v7) /* likely */;
    v13 = as_f32((uint32_t)v12) * a2->f0x8_f32;
    a2->f0x0_64 = v_shuffle32x4(insert128(v12, as_u32(as_f32((uint32_t)v12) * a2->f0x0_f32), 0, 32), insert128(v12, as_u32(as_f32((uint32_t)v12) * a2->f0x4_f32), 0, 32), 0, 4, 1, 5);
    a2->f0x8_f32 = v13;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}
