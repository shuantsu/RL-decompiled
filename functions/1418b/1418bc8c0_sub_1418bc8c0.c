/* sub_1418bc8c0 @ 0x1418bc8c0
 * 895 bytes, 11 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bc918 sub_141930be0
 *   0x1418bcb13 sub_1418bdc10
 *   0x1418bcb4d sub_1418be3b0
 *   0x1418bcbb5 sub_1418bd5b0
 *   0x1418bcbfb sub_1418bdfd0
 *   0x1418bcc35 sub_1418be3b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418bc8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418bcc50_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1418bc8c0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc8c0_3) == 24, "");

struct s_1418bc8c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc8c0_2) == 36, "");

struct s_1418bdc10_1; /* likely: accessed elsewhere (types.h) */

// 0x1418bc8c0 sub_1418bc8c0 (895 bytes)
// likely: that there is no result (heuristic)
void sub_1418bc8c0(void *a1, struct s_1418bdc10_1 *a2, struct s_1418bc8c0_2 *a3, struct s_1418bc8c0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint128_t v1;
    float v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21;
    uint64_t v3, v5, v18, v19, v20;
    uint32_t v4, v17;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_94;
    uint32_t local_8c;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_141930be0(a4, a3, (void *)a3 + 12, (void *)a3 + 24, &shadow_2, &local_b8, &local_b4);
    v2 = as_f32(a5);
    if (as_f32((uint32_t)v1) >= v2 * v2) {
        return;
    }
    local_98 = a4->f0x8_32;
    local_8c = a4->f0x14_32;
    v3 = a4->f0xc_64;
    local_a0 = a4->f0x0_64;
    local_94 = v3;
    if (!(as_f32((uint32_t)v1) > 0.001f)) {
        if ((uint8_t)sub_1418bd5b0(&local_a0, v2, a3, 0, &local_b0) != 0) {
            v4 = a9;
            v5 = a8;
            sub_1418bdfd0(a1, a2, a6, a7, &local_a0, v2, a3, &local_b0, v5, v4);
            sub_1418be3b0(a1, a2, a6, a7, &local_a0, v2, a3, &local_b0, v5, v4);
        }
    } else {
        v6 = as_f32(shadow_2);
        v7 = as_f32(local_b4);
        v8 = a4->f0x0_f32;
        v9 = a4->f0x4_f32;
        v10 = a4->f0x8_f32;
        v11 = as_f32(local_b8);
        v12 = 1.0f - v11 - v7;
        v13 = v8 + (a4->f0xc_f32 - v8) * v6 - (v11 * a3->f0xc_f32 + v12 * a3->f0x0_f32 + v7 * a3->f0x18_f32);
        v14 = v10 + (a4->f0x14_f32 - v10) * v6 - (v12 * a3->f0x8_f32 + v11 * a3->f0x14_f32 + v7 * a3->f0x20_f32);
        v15 = v9 + (a4->f0x10_f32 - v9) * v6 - (v12 * a3->f0x4_f32 + v11 * a3->f0x10_f32 + v7 * a3->f0x1c_f32);
        v16 = f32_sqrt(v15 * v15 + v13 * v13 + v14 * v14);
        if (f32_lessgreater(v16, 0.0f)) {
            v17 = a9;
            v18 = a8;
            v19 = a7;
            v20 = a6;
            v21 = 1.0f / v16;
            local_b0 = as_u32(v13 * v21);
            local_ac = as_u32(v15 * v21);
            local_a8 = as_u32(v14 * v21);
            sub_1418bdc10(a1, a2, v20, v19, &local_a0, v2, a3, &local_b0, v18, v17);
            sub_1418be3b0(a1, a2, a6, a7, &local_a0, v2, a3, &local_b0, v18, v17);
        }
    }
    return;
}
