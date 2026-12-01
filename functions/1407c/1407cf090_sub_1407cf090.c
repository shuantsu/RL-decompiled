/* sub_1407cf090 @ 0x1407cf090
 * 561 bytes, 12 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cf0c8 sub_1407d4190
 *   0x1407cf0db sub_1407d3350
 *   0x1407cf16c sub_1407b8ab0
 *   0x1407cf1e4 sub_1407d4a90
 *   0x1407cf203 sub_1407d4a90
 *   0x1407cf22d sub_140386530
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407cf090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407cf090_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf090_2) == 12, "");

struct s_1407cf090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf090_1) == 12, "");

struct s_1407cf090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf090_0) == 28, "");

struct s_1407cf090_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf090_32) == 12, "");

struct s_1407cf090_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf090_33) == 12, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1407cf090 sub_1407cf090 (561 bytes)
// likely: the result (heuristic)
struct s_1407cf090_1 *sub_1407cf090(struct s_1407cf090_0 *a1, struct s_1407cf090_1 *a2, struct s_1407cf090_2 *a3, uint32_t a4)
{
    struct s_1407cf090_32 *v1;
    struct s_1407cf090_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v19, v23;
    int32_t v12, v17, v18, v21, v24;
    uint128_t v13, v14;
    uint32_t v15;
    uint64_t v16;
    void *v20;
    uint16_t v22;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_1407cf090_32 *)sub_1407d4190(a1, local_88, a4);
    v2 = (struct s_1407cf090_33 *)sub_1407d3350(a1, local_98, a4);
    v3 = v1->f0x4_f32;
    v4 = v1->f0x8_f32;
    v5 = a3->f0x0_f32;
    v6 = a3->f0x4_f32;
    v7 = a3->f0x8_f32;
    v8 = (v6 - v2->f0x4_f32) * v3 + (v5 - v2->f0x0_f32) * v1->f0x0_f32 + (v7 - v2->f0x8_f32) * v4;
    v9 = v5 - v8 * v1->f0x0_f32;
    v10 = v6 - v8 * v3;
    local_a8 = as_u32(v9);
    v11 = v7 - v8 * v4;
    local_a4 = as_u32(v10);
    local_a0 = as_u32(v11);
    if ((uint32_t)sub_1407b8ab0(a1, &local_a8, 0, 0.0f) == 0) {
        v12 = a1->f0x18_32;
        if (v12 < 1) {
            v13 = 0;
            v14 = 0;
            v15 = 0;
        } else {
            v16 = 0;
            v17 = 0;
            v18 = v12;
            v19 = -1.0f;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            do {
                v20 = (void *)a1->f0x10_64;
                sub_1407d4a90(a1->f0x0_64, local_88, *(uint16_u *)(v20 + v16), a4);
                v21 = v17 + 1;
                v22 = *(uint16_u *)(v20 + ((int64_t)(v21 % v18) << 1));
                sub_1407d4a90(a1->f0x0_64, local_98, v22, a4);
                *(uint64_u *)local_b8 = 0;
                local_b0 = 0;
                v23 = as_f32((uint32_t)sub_140386530(&local_a8, local_88, local_98, local_b8));
                if (v19 > v23 || 0.0f > v19) {
                    v19 = v23;
                    v13 = *(uint32_u *)local_b8;
                    v14 = *(uint32_u *)&local_b8[4];
                    v15 = local_b0;
                }
                v24 = a1->f0x18_32;
                v16 = v16 + 2;
                v17 = v21;
                v18 = v24;
            } while (v17 < v18);
        }
        a2->f0x0_64 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        a2->f0x8_32 = v15;
    } else {
        a2->f0x0_64 = ((uint64_t)as_u32(v10) << 32) | as_u32(v9);
        a2->f0x8_f32 = v11;
    }
    return a2;
}
