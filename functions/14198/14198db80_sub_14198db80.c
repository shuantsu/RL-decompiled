/* sub_14198db80 @ 0x14198db80
 * 765 bytes, 8 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198dcee sub_1419ad660
 *   0x14198de3d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198db80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198db80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198db80_3) == 28, "");

struct s_14198db80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198db80_0) == 12, "");

struct s_14198db80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198db80_2) == 12, "");

struct s_14198db80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198db80_1) == 16, "");

// 0x14198db80 sub_14198db80 (765 bytes)
// likely: the result (heuristic)
int8_t sub_14198db80(struct s_14198db80_0 *a1, struct s_14198db80_1 *a2, struct s_14198db80_2 *a3, struct s_14198db80_3 *a4, uint64_t a5)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v3;
    uint8_t v25;
    void *v42, *v43;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a4->f0x14_f32;
    v2 = a4->f0x10_f32;
    v3 = a3->f0x4_32;
    v4 = a4->f0x0_f32;
    v5 = a4->f0x8_f32;
    local_c8 = a3->f0x0_32;
    local_c0 = a3->f0x8_32;
    v6 = v2 * v2;
    v7 = a4->f0xc_f32;
    local_c4 = v3;
    v8 = v1 * v1;
    v9 = a2->f0x8_f32 + a1->f0x8_f32;
    v10 = v7 * v2;
    v11 = a4->f0x18_f32;
    v12 = v11 * v1;
    v13 = v7 * v1 - v11 * v2;
    v14 = a2->f0xc_f32;
    v15 = (1.0f - (v6 + v6 + (v8 + v8))) * v14;
    v16 = (v10 + v10 + (v12 + v12)) * v14;
    v17 = v15 + v4;
    v18 = (v13 + v13) * v14;
    local_98 = as_u32(v17);
    v19 = v18 + v5;
    v20 = a4->f0x4_f32;
    v21 = v4 + as_f32(as_u32(v15) ^ 0x80000000);
    v22 = v16 + v20;
    v23 = v20 + as_f32(as_u32(v16) ^ 0x80000000);
    v24 = v5 + as_f32(as_u32(v18) ^ 0x80000000);
    local_90 = as_u32(v19);
    local_8c = as_u32(v21);
    local_94 = as_u32(v22);
    local_88 = as_u32(v23);
    local_84 = as_u32(v24);
    local_b8 = as_u32(v21 - v17);
    local_b4 = as_u32(v23 - v22);
    local_b0 = as_u32(v24 - v19);
    if (as_f32((uint32_t)sub_1419ad660(&local_98, &local_b8, &local_c8, &shadow_0)) >= v9 * v9) {
        v25 = 0;
    } else {
        v26 = as_f32(shadow_0);
        v27 = as_f32(local_98);
        v28 = as_f32(local_94);
        v29 = as_f32(local_90);
        v30 = as_f32(local_c8);
        v31 = as_f32(local_c4);
        v32 = as_f32(local_c0);
        v33 = v30 - (v27 + (as_f32(local_8c) - v27) * v26);
        v34 = v31 - (v28 + (as_f32(local_88) - v28) * v26);
        v35 = v32 - (v29 + (as_f32(local_84) - v29) * v26);
        v36 = v34 * v34 + v33 * v33 + v35 * v35;
        if (f32_lessgreater(v36, 0.0f)) {
            v37 = 1.0f / f32_sqrt(v36);
            v38 = v34 * v37;
            v39 = v35 * v37;
            local_b4 = as_u32(v38);
            local_b0 = as_u32(v39);
            v40 = v33 * v37;
        } else {
            local_b4 = 0;
            local_b0 = 0;
            v38 = 0.0f;
            v40 = 1.0f;
            v39 = 0.0f;
        }
        v41 = a1->f0x8_f32;
        v42 = (void *)a5;
        local_b8 = as_u32(v40);
        v43 = *(ptr_u *)v42;
        local_a4 = as_u32(v31 - v38 * v41);
        local_a8 = as_u32(v30 - v40 * v41);
        local_a0 = as_u32(v32 - v39 * v41);
        VTCALL(v43, 0)(v42, &local_a8, &local_b8, &shadow_0, 0, 0) /* likely */;
        v25 = 1;
    }
    return v25;
}
