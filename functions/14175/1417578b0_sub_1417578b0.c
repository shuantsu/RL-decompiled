/* sub_1417578b0 @ 0x1417578b0
 * 595 bytes, 5 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175797f sub_14141d0a0
 *   0x141757a32 sub_14141d0a0
 *   0x141757ac2 sub_141757440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * interface:
 *   signature: i64@rax sub_1417578b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417578b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417578b0_1) == 12, "");

struct s_1417578b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417578b0_3) == 12, "");

struct s_1417578b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417578b0_2) == 12, "");

// 0x1417578b0 sub_1417578b0 (595 bytes)
// likely: the result (heuristic)
void *sub_1417578b0(void *a1, struct s_1417578b0_1 *a2, struct s_1417578b0_2 *a3, struct s_1417578b0_3 *a4)
{
    float v1, v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    uint32_t v4;
    uint128_t v8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = a2->f0x0_f32 - a3->f0x0_f32;
    v2 = a2->f0x4_f32 - a3->f0x4_f32;
    v3 = a2->f0x8_f32 - a3->f0x8_f32;
    local_a8 = a2->f0x0_64;
    local_cc = 0;
    v4 = a2->f0x8_32;
    v5 = v3 * v3;
    local_bc = 0;
    local_ac = 0;
    local_9c = 0x3f800000;
    v6 = v2 * v2 + v1 * v1 + v5;
    local_a0 = v4;
    v7 = f32_sqrt(v6);
    if (f32_lessgreater(v7, 0.0f)) {
        v8 = (uint128_t)as_u32(v7);
    } else {
        sub_14141d0a0("Cant normalize ZERO vector\n", v5, v6, v7) /* likely */;
        v8 = 0x3dcccccd;
    }
    v9 = a4->f0x4_f32;
    v10 = a4->f0x8_f32;
    v11 = a4->f0x0_f32;
    v12 = 1.0f / as_f32((uint32_t)v8);
    v13 = v1 * v12;
    v14 = v2 * v12;
    v15 = v3 * v12;
    v16 = v9 * v15 - v10 * v14;
    local_b8 = as_u32(v13);
    local_b4 = as_u32(v14);
    v17 = v10 * v13 - v11 * v15;
    local_b0 = as_u32(v15);
    v18 = v11 * v14 - v9 * v13;
    v19 = v18 * v18;
    v20 = v17 * v17 + v16 * v16 + v19;
    v21 = f32_sqrt(v20);
    if (!f32_lessgreater(v21, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v19, v20, v8) /* likely */;
        v21 = 0.1f;
    }
    v22 = 1.0f / v21;
    v23 = v17 * v22;
    v24 = v18 * v22;
    v25 = v16 * v22;
    local_d4 = as_u32(v23);
    local_d8 = as_u32(v25);
    local_d0 = as_u32(v24);
    local_c8 = ((uint64_t)as_u32(v25 * v15 - v24 * v13) << 32) | as_u32(v24 * v14 - v23 * v15);
    local_e0 = as_u32(v23 * v13 - v25 * v14);
    local_c0 = local_e0;
    sub_141757440(a1, &local_d8);
    return a1;
}
