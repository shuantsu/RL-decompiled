/* sub_141758400 @ 0x141758400
 * 573 bytes, 8 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141758475 sub_14141d0a0
 *   0x1417584ed sub_14141d0a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * globals:
 *   0x1423ab998 g_1423ab998 read|write 4,16
 *   0x1423ab99c g_1423ab99c write 4
 *   0x1423ab9a0 g_1423ab9a0 write 4
 *   0x1423ab9a4 g_1423ab9a4 write 4
 * interface:
 *   signature: i64@rax sub_141758400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141758400_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141758400_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141758400_1) == 12, "");

struct s_141758400_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141758400_2) == 12, "");

struct s_141758400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758400_0) == 16, "");

// 0x141758400 sub_141758400 (573 bytes)
// likely: the result (heuristic)
struct s_141758400_0 *sub_141758400(struct s_141758400_0 *a1, struct s_141758400_1 *a2, struct s_141758400_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    uint128_t v9, v10;
    uint32_t local_60;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = f32_sqrt(v5);
    if (!f32_lessgreater(v6, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v4, v5, v6) /* likely */;
        v6 = 0.1f;
    }
    v7 = 1.0f / v6;
    v8 = v7 * a2->f0x8_f32;
    v9 = insert128(0x3f800000, as_u32(v7 * a2->f0x0_f32), 0, 32);
    v10 = insert128(0x3f800000, as_u32(v7 * a2->f0x4_f32), 0, 32);
    local_60 = as_u32(v8);
    a2->f0x0_64 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    a2->f0x8_f32 = v8;
    v11 = a3->f0x0_f32;
    v12 = a3->f0x4_f32;
    v13 = a3->f0x8_f32;
    v14 = v13 * v13;
    v15 = v12 * v12 + v11 * v11 + v14;
    v16 = f32_sqrt(v15);
    if (!f32_lessgreater(v16, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v14, v15, v16) /* likely */;
        v16 = 0.1f;
    }
    v17 = 1.0f / v16;
    v18 = v17 * a3->f0x8_f32;
    a3->f0x0_64 = v_shuffle32x4(insert128(0x3f800000, as_u32(v17 * a3->f0x0_f32), 0, 32), insert128(0x3f800000, as_u32(v17 * a3->f0x4_f32), 0, 32), 0, 4, 1, 5);
    a3->f0x8_f32 = v18;
    v19 = a3->f0x8_f32;
    v20 = a3->f0x4_f32;
    v21 = a2->f0x4_f32;
    v22 = a2->f0x8_f32;
    v23 = a3->f0x0_f32;
    v24 = a2->f0x0_f32;
    v25 = v20 * v21 + v23 * v24 + v19 * v22;
    if (v25 > -1.0f) {
        v26 = f32_sqrt(v25 + v25 + 2.0f);
        v27 = 1.0f / v26;
        *(float_u *)&g_1423ab998 = v27 * (v19 * v21 - v20 * v22);
        *(float_u *)&g_1423ab99c = v27 * (v23 * v22 - v19 * v24);
        *(float_u *)&g_1423ab9a0 = v27 * (v20 * v24 - v23 * v21);
        *(float_u *)&g_1423ab9a4 = v26 * 0.5f;
        *(uint128_u *)a1 = *(uint128_u *)&g_1423ab998;
    } else {
        a1->f0x0_64 = 0x3f800000;
        a1->f0x8_64 = 0;
    }
    return a1;
}
