/* sub_1418ef400 @ 0x1418ef400
 * 650 bytes, 21 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ef48b sub_14177ad10
 *   0x1418ef4a0 sub_14177ace0
 *   0x1418ef5cc sub_14177bfe0
 *   0x1418ef608 sub_1418ef400
 *   0x1418ef627 sub_1418ef690
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418ef400(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ef400_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1418ef400_33 * */
    uint64_t f0x18_64; /* struct s_1418ef690_3 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef400_2) == 40, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ef400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef400_32) == 12, "");

struct s_1418ef400_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef400_33) == 16, "");

struct s_1418ef400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418ef400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef400_34) == 40, "");

struct s_1418ef400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418ef400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef400_35) == 40, "");

struct s_1418ef690_3; /* likely: accessed elsewhere (types.h) */

// 0x1418ef400 sub_1418ef400 (650 bytes)
// likely: that there is no result (heuristic)
void sub_1418ef400(uint32_t a1, uint32_t a2, struct s_1418ef400_2 *a3)
{
    void *v1, *v3, *v15;
    uint32_t v2, v5, v6, v14, v16, v22, v28;
    struct s_1418ef400_32 *v4;
    uint64_t v7, v25, v26, v27;
    float v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21;
    struct s_1418ef400_33 *v23;
    struct s_1418ef400_35 *v24;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = a1;
    if (a1 >= a3->f0x0_32) {
        return;
    }
    v1 = (void *)(a3->f0x8_64 + (uint64_t)a1 * 40);
    v2 = *(uint32_u *)(v1 + 24);
    shadow_3 = (uint64_t)v1;
    if (v2 == 0) {
        return;
    }
    v3 = v1 + 12;
    v4 = (struct s_1418ef400_32 *)sub_14177ace0(sub_14177ad10(v3, local_d8, v1), local_b8, 0.5f);
    v5 = shadow_1;
    v6 = v4->f0x8_32;
    *(uint64_u *)local_c8 = v4->f0x0_64;
    v7 = *(uint64_u *)v3;
    v8 = *(float_u *)local_c8;
    v9 = *(float_u *)&local_c8[4];
    local_c0 = v6;
    v10 = as_f32(local_c0);
    local_d0 = *(uint32_u *)(v1 + 20);
    v11 = as_f32(local_d0);
    *(uint64_u *)local_d8 = v7;
    v12 = *(float_u *)local_d8 - v8;
    v13 = *(float_u *)&local_d8[4] - v9;
    if (v5 == 0) {
        sub_1418ef690(shadow_0, a3->f0x0_32, a3->f0x8_64, a3->f0x18_64);
        return;
    }
    v14 = 1;
    v15 = (void *)a3->f0x20_64;
    v16 = 0;
    do {
        if ((v5 & v14) == 0) goto continue_b8;
        v17 = *(float_u *)(v15 + 4);
        v18 = *(float_u *)v15;
        v19 = *(float_u *)(v15 + 8);
        v20 = as_f32(as_u32(v18) & 0x7fffffff) * v12 + as_f32((uint32_t)((uint128_t)as_u32(v17) & 0x7fffffff)) * v13 + as_f32((uint32_t)((uint128_t)as_u32(v19) & 0x7fffffff)) * (v11 - v10);
        v21 = v18 * v8 + v17 * v9 + v19 * v10 + *(float_u *)(v15 + 12);
        if (!(v20 >= v21)) {
            return;
        }
        if (!(as_f32(as_u32(v20) ^ 0x80000000) >= v21)) {
            v16 = v16 | v14;
        }
    continue_b8:
        v22 = v14 << 1;
        v14 = v22;
        v15 = v15 + 16;
    } while (v14 <= v5);
    if (v16 == 0) {
        sub_1418ef690(shadow_0, a3->f0x0_32, a3->f0x8_64, a3->f0x18_64);
        return;
    }
    v23 = (struct s_1418ef400_33 *)a3->f0x10_64;
    v24 = *(ptr_u *)(shadow_3 + 32);
    while (v24 != NULL) {
        if (v23->f0x4_32 == v23->f0x0_32) {
            sub_14177bfe0(v23, 1);
        }
        *(ptr_u *)(v23->f0x8_64 + ((uint64_t)v23->f0x4_32 << 3)) = v24;
        v23->f0x4_32 = v23->f0x4_32 + 1;
        v24 = (struct s_1418ef400_35 *)v24->f0x20_64;
    }
    v25 = shadow_2;
    v26 = shadow_0 << 3;
    v27 = 1;
    do {
        sub_1418ef400((uint32_t)(v26 + v27), v16, v25) /* likely */;
        v28 = (uint32_t)v27 + 1;
        v27 = v28;
    } while (v28 < 9);
    return;
}
