/* sub_1407d6f00 @ 0x1407d6f00
 * 629 bytes, 17 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d6fb6 sub_1407d4a90
 *   0x1407d6fcd sub_1407d3350
 *   0x1407d70a4 sub_1402d7bd0
 *   0x1407d70c7 sub_140324c10
 *   0x1407d7113 sub_1407d6310
 *   0x1407d7122 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407d6f00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d6310_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d6f00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6f00_1) == 28, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d6f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6f00_32) == 12, "");

struct s_1407d6f00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6f00_33) == 12, "");

// 0x1407d6f00 sub_1407d6f00 (629 bytes)
// likely: the result (heuristic)
int32_t sub_1407d6f00(struct s_1407d6310_0 *a1, struct s_1407d6f00_1 *a2, uint32_t a3, uint128_t a4)
{
    void *v1, *v19;
    uint64_t v2, v7, v18, v21;
    int32_t v3, v5, v17, v20;
    uint32_t v4;
    struct s_1407d6f00_32 *v6;
    float v8, v10, v11, v12, v13, v14, v15, v16;
    struct s_1407d6f00_33 *v9;
    uint8_t local_e8[8];
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        v1 = NULL;
    } else if ((int32_t)a2->f0x18_32 < 1) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v1 = NULL;
        v5 = 0;
        do {
            v6 = (struct s_1407d6f00_32 *)sub_1407d4a90(a2->f0x0_64, local_d8, *(uint16_u *)(v2 + a2->f0x10_64), a3);
            v7 = v6->f0x0_64;
            v8 = v6->f0x8_f32;
            v9 = (struct s_1407d6f00_33 *)sub_1407d3350(a2, local_cc, a3);
            v10 = v8 - v9->f0x8_f32;
            *(uint64_u *)local_e8 = v7;
            v11 = as_f32((uint32_t)(v7 >> 32)) - v9->f0x4_f32;
            v12 = *(float_u *)local_e8;
            v13 = v12 - v9->f0x0_f32;
            v14 = v13 * v13 + v11 * v11 + v10 * v10;
            if (f32_unordered(v14, 1.0f) || f32_lessgreater(v14, 1.0f)) {
                if (!(1e-8f > v14)) {
                    v15 = 1.0f / f32_sqrt(v14);
                    v13 = v15 * v13;
                    v11 = v15 * v11;
                    v16 = v15 * v10;
                } else {
                    v13 = 0.0f;
                    v11 = 0.0f;
                    v16 = 0.0f;
                }
            } else {
                v16 = v10;
            }
            v17 = v3 + 1;
            *(uint32_u *)local_b8 = v17;
            if (v17 <= (int32_t)v4) goto continue_b12;
            v18 = sub_1402d7bd0((uint32_t)v17, v4, 12);
            v4 = v18;
            *(uint32_u *)&local_b8[4] = v18;
            if (v1 != NULL || (int32_t)v18 >= 1) {
                v1 = (void *)sub_140324c10(v1, (uint32_t)(v18 * 3) << 2, 8) /* likely */;
                local_c0 = (uint64_t)v1;
            }
        continue_b12:
            v19 = v1 + (int64_t)v3 * 12;
            *(float_u *)v19 = v13 * as_f32((uint32_t)a4) + v12;
            *(float_u *)(v19 + 4) = as_f32((uint32_t)a4) * v11 + as_f32((uint32_t)(v7 >> 32));
            *(float_u *)(v19 + 8) = as_f32((uint32_t)a4) * v16 + v8;
            v20 = v5 + 1;
            v2 = v2 + 2;
            v3 = v17;
            v5 = v20;
        } while (v5 < (int32_t)a2->f0x18_32);
        a1 = (struct s_1407d6310_0 *)shadow_0;
    }
    v21 = sub_1407d6310(a1, &local_c0, a3, a4);
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
        v21 = (uint32_t)v21;
    }
    return v21;
}
