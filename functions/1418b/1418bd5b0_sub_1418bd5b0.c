/* sub_1418bd5b0 @ 0x1418bd5b0
 * 1296 bytes, 25 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bd604 sub_141771df0
 *   0x1418bd618 sub_141771df0
 *   0x1418bd628 sub_141779e20
 *   0x1418bd6bd sub_1418bdac0
 *   0x1418bd71d sub_141771df0
 *   0x1418bd827 sub_141771df0
 *   0x1418bd83a sub_141779e20
 *   0x1418bd8fc sub_1418bdac0
 *   0x1418bd953 sub_14177ad10
 *   0x1418bd967 sub_14177ace0
 *   0x1418bd978 sub_14177ad10
 *   0x1418bd989 sub_14177ad10
 *   0x1418bd99e sub_14177ace0
 *   0x1418bd9c2 sub_141771df0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418bd5b0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418bd5b0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418bd5b0_32) == 12, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_1418bd5b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bd5b0_33) == 12, "");

struct s_1418bd5b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bd5b0_34) == 12, "");

// 0x1418bd5b0 sub_1418bd5b0 (1296 bytes)
// likely: the result (heuristic)
uint64_t sub_1418bd5b0(struct s_141771df0_2 *a1, uint128_t a2, struct s_141771df0_0 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v12, *v18, *v26;
    struct s_141771df0_1 *v2;
    struct s_1418bd5b0_32 *v4;
    float v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v20, v21, v22, v23, v28, v29, v30, v31, v32, v34;
    uint64_t v10, v11, v33;
    uint32_t v19, v24, v25, v27, v36, v39;
    struct s_1418bd5b0_33 *v35;
    struct s_141771df0_1 *v37;
    struct s_1418bd5b0_34 *v38;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    shadow_2 = 0x7f7fffff;
    v1 = (void *)a3 + 24;
    v2 = (struct s_141771df0_1 *)sub_141771df0(a3, local_e8, v1);
    v3 = (void *)a3 + 12;
    v4 = (struct s_1418bd5b0_32 *)sub_141779e20(sub_141771df0(a3, &local_f8, v3), local_108, v2);
    v5 = v4->f0x4_f32;
    v6 = v4->f0x0_f32;
    v7 = v4->f0x8_f32;
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (f32_lessgreater(v8, 0.0f)) {
        v9 = 1.0f / f32_sqrt(v8);
        v4->f0x0_f32 = v6 * v9;
        v4->f0x4_f32 = v5 * v9;
        v4->f0x8_f32 = v7 * v9;
    }
    v10 = v4->f0x0_64;
    local_130 = v4->f0x8_32;
    *(uint64_u *)local_138 = v10;
    sub_1418bdac0(local_138, a1, a2, a3, &shadow_2, /*out rax*/ &v11);
    if ((uint8_t)v11 == 0) {
        return v11;
    }
    v12 = (void *)a1 + 12;
    sub_141771df0(v12, &local_128, a1);
    v13 = as_f32(local_124);
    v14 = as_f32(local_128);
    v15 = as_f32(local_120);
    v16 = v13 * v13 + v14 * v14 + v15 * v15;
    if (f32_lessgreater(v16, 0.0f)) {
        v17 = 1.0f / f32_sqrt(v16);
        local_128 = as_u32(v14 * v17);
        local_124 = as_u32(v13 * v17);
        local_120 = as_u32(v15 * v17);
    }
    v18 = (void *)a3 + 8;
    v19 = 0;
    v20 = as_f32(shadow_2);
    v21 = *(float_u *)local_138;
    v22 = *(float_u *)&local_138[4];
    v23 = as_f32(local_130);
    for (;;) {
        v24 = *(uint32_u *)(v18 - 4);
        v25 = v19 + 1;
        local_f8 = *(uint32_u *)(v18 - 8);
        local_f0 = *(uint32_u *)v18;
        local_f4 = v24;
        v26 = (void *)a3 + (uint64_t)(v25 % 3) * 12;
        v27 = *(uint32_u *)(v26 + 4);
        *(uint32_u *)local_108 = *(uint32_u *)v26;
        local_100 = *(uint32_u *)(v26 + 8);
        *(uint32_u *)&local_108[4] = v27;
        sub_141771df0(&local_f8, local_e8, local_108);
        sub_141779e20(&local_128, &local_118, local_e8);
        v28 = as_f32(local_118);
        v29 = as_f32(local_110);
        v30 = as_f32(local_114);
        if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v28) & 0x7fffffff)) > 1e-6) && !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v30) & 0x7fffffff)) > 1e-6) && !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v29) & 0x7fffffff)) > 1e-6)) goto continue_b14;
        v31 = v30 * v30 + v28 * v28 + v29 * v29;
        if (f32_lessgreater(v31, 0.0f)) {
            v32 = 1.0f / f32_sqrt(v31);
            v28 = v28 * v32;
            v30 = v30 * v32;
            v29 = v29 * v32;
            local_118 = as_u32(v28);
            local_114 = as_u32(v30);
            local_110 = as_u32(v29);
        }
        sub_1418bdac0(&local_118, a1, shadow_1, a3, &shadow_2, /*out rax*/ &v33);
        if ((uint8_t)v33 == 0) {
            v11 = (v33 & 0xffffffffffffff00) | 0;
            break;
        }
        v34 = as_f32(shadow_2);
        if (!(v34 >= v20)) {
            *(float_u *)local_138 = v28;
            *(float_u *)&local_138[4] = v30;
            local_130 = as_u32(v29);
            v20 = v34;
            v21 = v28;
            v22 = v30;
            v23 = v29;
        }
    continue_b14:
        if (v25 >= 3) {
            sub_14177ace0(sub_14177ad10(v12, &local_f8, a1), local_e8, 0.5f);
            v35 = (struct s_1418bd5b0_33 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(a3, &local_f8, v3), &local_118, v1), &local_128, 0.33333334f);
            v36 = v35->f0x8_32;
            *(uint64_u *)local_108 = v35->f0x0_64;
            local_100 = v36;
            v37 = (struct s_141771df0_1 *)sub_141771df0(local_e8, &local_f8, local_108);
            if (!(as_f32(local_f8) * v21 + as_f32(local_f4) * v22 + as_f32(local_f0) * v23 >= 0.0f)) {
                *(uint32_u *)local_138 = as_u32(v21) ^ 0x80000000;
                *(uint32_u *)&local_138[4] = as_u32(v22) ^ 0x80000000;
                local_130 = as_u32(v23) ^ 0x80000000;
            }
            if (a4 != NULL) {
                *(float_u *)a4 = v20;
            }
            v38 = (struct s_1418bd5b0_34 *)a5;
            if (v38 != NULL) {
                v39 = local_130;
                v38->f0x0_64 = *(uint64_u *)local_138;
                v38->f0x8_32 = v39;
                v37 = (struct s_141771df0_1 *)(uint64_t)v39;
            }
            return ((uint64_t)v37 & 0xffffffffffffff00) | 1;
        }
        v18 = v18 + 12;
        v19 = v25;
    }
    return v11;
}
