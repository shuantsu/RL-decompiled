/* sub_1418937d0 @ 0x1418937d0
 * 905 bytes, 12 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189381e sub_141872260
 *   0x141893876 sub_1417bdbe0
 *   0x14189389e sub_1417bdbe0
 *   0x14189391a sub_1417bdbe0
 *   0x141893943 sub_1417bdbe0
 *   0x141893b06 atan2f (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418937d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418937d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418937d0_1) == 12, "");

struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x160_64, f0x168_64 */

struct s_1418937d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418937d0_32) == 12, "");

struct s_1418937d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418937d0_33) == 12, "");

struct s_1418937d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418937d0_34) == 12, "");

struct s_1418937d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418937d0_35) == 12, "");

// 0x1418937d0 sub_1418937d0 (905 bytes)
// likely: that there is no result (heuristic)
void sub_1418937d0(struct class_142097020 *a1, struct s_1418937d0_1 *a2, void *a3)
{
    void *v1, *v2, *v11, *v12;
    struct s_1418937d0_32 *v3;
    float v4, v5, v6, v10, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    struct s_1418937d0_33 *v7;
    uint32_t v8, v9;
    struct s_1418937d0_34 *v13;
    struct s_1418937d0_35 *v17;
    uint128_t v18, v19, v37;
    uint8_t local_c8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_141872260(a1);
    v1 = (void *)a1->f0x160_64;
    if (v1 != NULL) {
        v2 = v1 + 296;
        v3 = (struct s_1418937d0_32 *)sub_1417bdbe0(v2, local_c8, (void *)a1 + 240);
        v4 = v3->f0x0_f32;
        v5 = v3->f0x4_f32;
        v6 = v3->f0x8_f32;
        v7 = (struct s_1418937d0_33 *)sub_1417bdbe0(v2, local_c8, (void *)a1 + 192);
        v8 = v7->f0x8_32;
        v9 = v7->f0x0_32;
        v10 = v7->f0x4_f32;
    } else {
        v8 = a1->f0xc8_32;
        v9 = a1->f0xc0_32;
        v5 = a1->f0xf4_f32;
        v4 = a1->f0xf0_f32;
        v6 = a1->f0xf8_f32;
        v10 = a1->f0xc4_f32;
    }
    v11 = (void *)a1->f0x168_64;
    shadow_0 = v8;
    shadow_1 = v9;
    if (v11 != NULL) {
        v12 = v11 + 296;
        v13 = (struct s_1418937d0_34 *)sub_1417bdbe0(v12, local_c8, (void *)a1 + 252);
        v14 = v13->f0x0_f32;
        v15 = v13->f0x4_f32;
        v16 = v13->f0x8_f32;
        v17 = (struct s_1418937d0_35 *)sub_1417bdbe0(v12, local_c8, (void *)a1 + 204);
        v18 = v17->f0x4_32;
        v19 = v17->f0x8_32;
        v20 = v17->f0x0_f32;
    } else {
        v15 = a1->f0x100_f32;
        v14 = a1->f0xfc_f32;
        v16 = a1->f0x104_f32;
        v18 = a1->f0xd0_32;
        v19 = a1->f0xd4_32;
        v20 = a1->f0xcc_f32;
    }
    v21 = v5 * v15 + v14 * v4 + v6 * v16;
    if (v21 >= 0.0f) {
        *(uint32_u *)a3 = 0x3f800000;
    } else {
        *(float_u *)a3 = v21 + 1.0f;
    }
    v22 = v5 + v15;
    v23 = v6 + v16;
    v24 = v14 + v4;
    v25 = as_f32(shadow_0);
    v26 = 1.0f / f32_sqrt(v22 * v22 + v24 * v24 + v23 * v23);
    v27 = v22 * v26;
    v28 = v23 * v26;
    v29 = v24 * v26;
    v30 = v25 * v27 - v10 * v28;
    a2->f0x0_f32 = v29;
    v31 = as_f32(shadow_1);
    a2->f0x4_f32 = v27;
    v32 = v10 * v29 - v31 * v27;
    a2->f0x8_f32 = v28;
    v33 = v31 * v28 - v25 * v29;
    v34 = f32_sqrt(v33 * v33 + v30 * v30 + v32 * v32);
    if (f32_lessgreater(v34, 0.0f)) {
        v35 = 1.0f / v34;
        v33 = v33 * v35;
        v32 = v32 * v35;
        v30 = v30 * v35;
    }
    v36 = as_f32((uint32_t)v19) * v32;
    v37 = insert128(v18, as_u32(as_f32((uint32_t)v18) * v33 + v20 * v30 + v36), 0, 32);
    atan2f(v37, insert128(v18, as_u32(as_f32((uint32_t)v18) * (v32 * v29 - v30 * v28) + v20 * (v33 * v28 - v32 * v27) + as_f32((uint32_t)v19) * (v30 * v27 - v33 * v29)), 0, 32), insert128(v19, as_u32(v36), 0, 32)) /* likely */;
    return;
}
