/* sub_1408e6d30 @ 0x1408e6d30
 * 557 bytes, 13 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e6d87 (indirect)
 *   0x1408e6db4 (indirect)
 *   0x1408e6df2 (indirect)
 *   0x1408e6e30 (indirect)
 *   0x1408e6eb3 sub_1408da7e0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408e6d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e6d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6d30_1) == 48, "");

struct s_1408e6d30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6d30_2) == 12, "");

struct s_1408e6d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1408e6d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6d30_0) == 760, "");

struct s_1408e6d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6d30_32) == 116, "");

struct s_1408e6d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6d30_33) == 205, "");

struct s_1408e6d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6d30_34) == 205, "");

struct s_1408e6d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6d30_35) == 204, "");

// 0x1408e6d30 sub_1408e6d30 (557 bytes)
// likely: that there is no result (heuristic)
void sub_1408e6d30(struct s_1408e6d30_0 *a1, struct s_1408e6d30_1 *a2, struct s_1408e6d30_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v9, *v18;
    uint64_t v2, v3, v5, v7, v10, v15;
    struct s_1408e6d30_32 *v11;
    uint128_t v12, v13;
    float v14, v16, v19, v20, v21, v22, v23, v24, v25;
    int32_t v17, v26;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_68) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_1 = 0;
    shadow_0 = shadow_0 != 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = (struct s_1408e6d30_32 *)a1->f0x2f0_64;
    if (v11 == NULL) {
        v12 = 0;
        v13 = 0;
        v14 = 0.0f;
    } else if ((int32_t)v11->f0x70_32 < 1) {
        v12 = 0;
        v13 = 0;
        v14 = 0.0f;
    } else {
        v15 = 0;
        v16 = 3.4e38f;
        v17 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0.0f;
        do {
            if (shadow_0 != 0) {
                v18 = (void *)v11->f0x68_64;
                if ((*(uint8_t *)(*(uint64_u *)(v18 + v15) + 204) & 4) != 0) goto L_b9;
            }
            if (shadow_1 == 0) goto continue_b11;
            v18 = (void *)v11->f0x68_64;
            if ((*(uint8_t *)(*(uint64_u *)(v18 + v15) + 204) & 8) == 0) goto continue_b11;
        L_b9:
            sub_1408da7e0(a1, &local_78, *(uint64_u *)(*(uint64_u *)(v18 + v15) + 196), 0);
            v19 = as_f32(local_78);
            v20 = as_f32(local_74);
            v21 = v19 - as_f32(local_68);
            v22 = as_f32(local_70);
            v23 = v20 - as_f32(local_64);
            v24 = v22 - as_f32(local_60);
            v25 = v23 * v23 + v21 * v21 + v24 * v24;
            if (v16 > v25) {
                v16 = v25;
                v12 = (uint128_t)as_u32(v19);
                v13 = (uint128_t)as_u32(v20);
                v14 = v22;
            }
        continue_b11:
            v11 = (struct s_1408e6d30_32 *)a1->f0x2f0_64;
            v26 = v17 + 1;
            v15 = v15 + 8;
            v17 = v26;
        } while (v17 < (int32_t)v11->f0x70_32);
    }
    a3->f0x0_64 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    a3->f0x8_f32 = v14;
    return;
}
