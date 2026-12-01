/* sub_1417b3c10 @ 0x1417b3c10
 * 380 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b3c2d sub_141771df0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417b3c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b3c10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3c10_2) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b3c10_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417b3c10_3) == 36, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b3c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3c10_32) == 12, "");

// 0x1417b3c10 sub_1417b3c10 (380 bytes)
// likely: the result (heuristic)
float sub_1417b3c10(struct s_141771df0_0 *a1, struct s_141771df0_2 *a2, struct s_1417b3c10_2 *a3, struct s_1417b3c10_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v11, v23;
    struct s_1417b3c10_32 *v22;
    uint8_t local_28[8];
    uint32_t local_20;

    sub_141771df0(a1, local_28, a2);
    v1 = *(float_u *)local_28;
    v2 = as_f32(local_20);
    v3 = *(float_u *)&local_28[4];
    v4 = v3 * a4->f0x4_f32 + v1 * a4->f0x0_f32 + v2 * a4->f0x8_f32;
    v5 = v2 * a4->f0x14_f32;
    v6 = v3 * a4->f0x10_f32 + v1 * a4->f0xc_f32;
    v7 = v3 * a4->f0x1c_f32 + v1 * a4->f0x18_f32 + v2 * a4->f0x20_f32;
    *(float_u *)local_28 = v4;
    v8 = v6 + v5;
    v9 = a3->f0x0_f32;
    v10 = as_f32(as_u32(v9) ^ 0x80000000);
    *(float_u *)&local_28[4] = v8;
    local_20 = as_u32(v7);
    if (v4 >= v10) {
        if (!(v4 > v9)) {
            v11 = 0;
        } else {
            *(float_u *)local_28 = v9;
            v12 = v4 - v9;
            v11 = as_u32(v12 * v12);
        }
    } else {
        *(float_u *)local_28 = v10;
        v13 = v9 + v4;
        v11 = as_u32(v13 * v13);
    }
    v14 = a3->f0x4_f32;
    v15 = as_f32(as_u32(v14) ^ 0x80000000);
    if (v8 >= v15) {
        if (v8 > v14) {
            v16 = v8 - v14;
            *(float_u *)&local_28[4] = v14;
            v11 = as_u32(as_f32(v11) + v16 * v16);
        }
    } else {
        v17 = v14 + v8;
        *(float_u *)&local_28[4] = v15;
        v11 = as_u32(as_f32(v11) + v17 * v17);
    }
    v18 = a3->f0x8_f32;
    v19 = as_f32(as_u32(v18) ^ 0x80000000);
    if (v7 >= v19) {
        if (v7 > v18) {
            v20 = v7 - v18;
            local_20 = as_u32(v18);
            v11 = as_u32(as_f32(v11) + v20 * v20);
        }
    } else {
        v21 = v18 + v7;
        local_20 = as_u32(v19);
        v11 = as_u32(as_f32(v11) + v21 * v21);
    }
    v22 = (struct s_1417b3c10_32 *)a5;
    if (v22 != NULL) {
        v23 = local_20;
        v22->f0x0_64 = *(uint64_u *)local_28;
        v22->f0x8_32 = v23;
    }
    return as_f32(v11);
}
