/* sub_1418f2fe0 @ 0x1418f2fe0
 * 743 bytes, 21 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f3062 sub_1418f1260
 *   0x1418f30ec sub_14177ad10
 *   0x1418f3101 sub_14177ace0
 *   0x1418f3210 sub_14177bfe0
 *   0x1418f3246 sub_1418f2fe0
 *   0x1418f3265 sub_1418f32d0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418f2fe0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f2fe0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418f1260_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1418f2fe0_33 * */
    uint64_t f0x20_64; /* struct s_1418f32d0_3 * */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2fe0_2) == 48, "");

struct s_1418f1260_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f2fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2fe0_32) == 12, "");

struct s_1418f2fe0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2fe0_33) == 16, "");

struct s_1418f2fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418f2fe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2fe0_34) == 16, "");

struct s_1418f2fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418f2fe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2fe0_35) == 40, "");

struct s_1418f32d0_3; /* likely: accessed elsewhere (types.h) */

// 0x1418f2fe0 sub_1418f2fe0 (743 bytes)
// likely: that there is no result (heuristic)
void sub_1418f2fe0(uint32_t a1, uint32_t a2, struct s_1418f2fe0_2 *a3)
{
    uint64_t v1, v5, v6, v7, v9, v15, v21, v31, v32, v33;
    uint32_t v2, v3, v8, v10, v16, v20, v27, v28, v34;
    void *v4;
    struct s_1418f2fe0_32 *v11;
    float v12, v13, v14, v17, v18, v19, v22, v23, v24, v25, v26;
    struct s_1418f2fe0_33 *v29;
    struct s_1418f2fe0_35 *v30;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint8_t local_b4[8];
    uint32_t local_ac;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = a1;
    if (a1 >= a3->f0xc_32) {
        return;
    }
    v1 = ((uint64_t)a1 << 4) + a3->f0x10_64;
    local_f8 = v1;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    sub_1418f1260(a3->f0x0_64, a1, local_c0);
    v2 = a3->f0x8_32;
    v3 = *(uint32_u *)local_b4;
    v4 = (void *)a3->f0x28_64;
    *(uint32_u *)local_e0 = *(uint32_u *)local_c0;
    v5 = (uint64_t)local_118 + ((uint64_t)v2 << 2);
    *(uint32_u *)(v5 + 56) = *(uint32_u *)&local_c0[4];
    *(uint32_u *)local_f0 = local_b8;
    *(uint32_u *)(v5 + 40) = v3;
    v6 = (uint64_t)local_118 + ((uint64_t)(3 - v2) << 2);
    *(uint32_u *)(v6 + 56) = 0xc9742400;
    v7 = *(uint64_u *)local_e0;
    *(uint32_u *)(v6 + 40) = 0x49742400;
    v8 = local_d8;
    *(uint64_u *)local_c0 = v7;
    v9 = *(uint64_u *)local_f0;
    local_b8 = v8;
    v10 = local_e8;
    *(uint64_u *)local_b4 = v9;
    local_ac = v10;
    v11 = (struct s_1418f2fe0_32 *)sub_14177ace0(sub_14177ad10(local_b4, local_d0, local_c0), local_c0, 0.5f);
    v12 = *(float_u *)local_f0;
    v13 = *(float_u *)&local_f0[4];
    v14 = as_f32(local_e8);
    v15 = v11->f0x0_64;
    v16 = shadow_1;
    local_d8 = v11->f0x8_32;
    v17 = as_f32(local_d8);
    *(uint64_u *)local_e0 = v15;
    v18 = *(float_u *)local_e0;
    v19 = *(float_u *)&local_e0[4];
    shadow_3 = 0;
    if (v16 == 0) {
        sub_1418f32d0(shadow_0, a3->f0xc_32, a3->f0x10_64, a3->f0x20_64);
        return;
    }
    v20 = 1;
    v21 = 0;
    do {
        if ((v16 & v20) == 0) goto continue_b8;
        v22 = *(float_u *)(v4 + 4);
        v23 = *(float_u *)v4;
        v24 = *(float_u *)(v4 + 8);
        v25 = as_f32(as_u32(v23) & 0x7fffffff) * (v12 - v18) + as_f32((uint32_t)((uint128_t)as_u32(v22) & 0x7fffffff)) * (v13 - v19) + as_f32((uint32_t)((uint128_t)as_u32(v24) & 0x7fffffff)) * (v14 - v17);
        v26 = v23 * v18 + v22 * v19 + v24 * v17 + *(float_u *)(v4 + 12);
        if (!(v25 >= v26)) {
            return;
        }
        if (!(as_f32(as_u32(v25) ^ 0x80000000) >= v26)) {
            v27 = (uint32_t)v21 | v20;
            shadow_3 = v27;
            v21 = v27;
        }
    continue_b8:
        v28 = v20 << 1;
        v20 = v28;
        v4 = v4 + 16;
    } while (v20 <= v16);
    if ((uint32_t)v21 == 0) {
        sub_1418f32d0(shadow_0, a3->f0xc_32, a3->f0x10_64, a3->f0x20_64);
        return;
    }
    v29 = (struct s_1418f2fe0_33 *)a3->f0x18_64;
    v30 = *(ptr_u *)(local_f8 + 8);
    if (v30 != NULL) {
        do {
            if (v29->f0x4_32 == v29->f0x0_32) {
                sub_14177bfe0(v29, 1);
            }
            *(ptr_u *)(v29->f0x8_64 + ((uint64_t)v29->f0x4_32 << 3)) = v30;
            v29->f0x4_32 = v29->f0x4_32 + 1;
            v30 = (struct s_1418f2fe0_35 *)v30->f0x20_64;
        } while (v30 != NULL);
        v21 = shadow_3;
    }
    v31 = shadow_2;
    v32 = shadow_0 << 2;
    v33 = 1;
    do {
        sub_1418f2fe0((uint32_t)(v32 + v33), v21, v31) /* likely */;
        v34 = (uint32_t)v33 + 1;
        v33 = v34;
        v21 = shadow_3;
    } while (v34 < 5);
    return;
}
