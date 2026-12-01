/* sub_1417bb230 @ 0x1417bb230
 * 834 bytes, 19 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bb2ac sub_14178c850
 *   0x1417bb2bb sub_14177ace0
 *   0x1417bb2da sub_1417bd550
 *   0x1417bb2f7 sub_14177ace0
 *   0x1417bb306 sub_14177ad10
 *   0x1417bb375 sub_1417b4820
 *   0x1417bb3c6 sub_141788780
 *   0x1417bb401 sub_141788780
 *   0x1417bb43d sub_1417f5e00
 *   0x1417bb44e sub_141771df0
 *   0x1417bb45f sub_141788780
 *   0x1417bb46f sub_14177ad10
 *   0x1417bb490 sub_141771df0
 *   0x1417bb50e sub_14177ace0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bb230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141788780_2; /* likely: accessed elsewhere (types.h) */

struct s_1417bb230_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_1) == 28, "");

struct s_1417bb230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_0) == 16, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bb230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_32) == 12, "");

struct s_1417bb230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_33) == 12, "");

struct s_1417bb230_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_34) == 12, "");

struct s_1417bb230_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_35) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_1417bb230_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_36) == 12, "");

struct s_1417bb230_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417bb230_37) == 12, "");

struct s_1417bb230_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417bb230_38) == 12, "");

struct s_1417bb230_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_39) == 12, "");

struct s_1417bb230_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb230_40) == 12, "");

// 0x1417bb230 sub_1417bb230 (834 bytes)
// likely: the result (heuristic)
int8_t sub_1417bb230(struct s_1417bb230_0 *a1, struct s_1417bb230_1 *a2, struct s_141788780_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v2, v3, v10, v11, v13;
    struct s_14177ace0_1 *v4;
    void *v5;
    struct s_14177ace0_0 *v6;
    uint64_t v7, v14;
    struct s_1417bb230_32 *v8;
    struct s_1417bb230_33 *v9;
    float v12, v17, v18, v20, v21, v26, v27, v28, v29, v30, v33, v34;
    uint128_t v15;
    struct s_1417bb230_34 *v16;
    struct s_1417bb230_35 *v19;
    struct s_141771df0_1 *v22;
    struct s_1417bb230_36 *v23;
    struct s_1417bb230_37 *v24;
    struct s_1417bb230_38 *v25;
    struct s_1417bb230_39 *v31;
    struct s_1417bb230_40 *v32;
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    if (a2->f0x0_32 == a2->f0xc_32) {
        if (a2->f0x4_32 == a2->f0x10_32) {
            if (a2->f0x8_32 == a2->f0x14_32) {
                v1 = a2->f0x4_32;
                local_70 = a2->f0x0_32;
                v2 = a2->f0x8_32;
                local_6c = v1;
                v3 = a2->f0x18_32;
                local_68 = v2;
                local_64 = v3;
                v4 = (struct s_14177ace0_1 *)sub_14177ace0(sub_14178c850(a3, local_88), local_7c, a4);
                v5 = (void *)a5;
                v6 = (struct s_14177ace0_0 *)a7;
                v7 = sub_1417bd550(a1, &local_70, v4, v5, v6);
                if ((uint8_t)v7 == 0) {
                    return 0;
                }
                *(float_u *)v5 = as_f32((uint32_t)a4) * *(float_u *)v5;
                v8 = (struct s_1417bb230_32 *)sub_14177ad10(a1, local_88, sub_14177ace0(v6, local_7c, a1->f0xc_32));
                v9 = (struct s_1417bb230_33 *)a6;
                v9->f0x0_64 = v8->f0x0_64;
                v10 = v8->f0x8_32;
                v9->f0x8_32 = v10;
                return 1;
            }
        }
    }
    v11 = a2->f0x8_32;
    *(uint64_u *)local_60 = a2->f0x0_64;
    *(uint64_u *)local_54 = a2->f0xc_64;
    v12 = a1->f0xc_f32 + a2->f0x18_f32;
    local_58 = v11;
    v13 = a2->f0x14_32;
    local_48 = as_u32(v12);
    local_4c = v13;
    v14 = sub_1417b4820(a1, a3, local_60, &shadow_1);
    if ((uint32_t)v14 == 0) {
        return 0;
    }
    if ((uint32_t)v14 != 1) {
        v15 = (uint128_t)as_u32(f32_min_x86(as_f32(shadow_1_4), as_f32(shadow_1)));
    } else {
        v15 = shadow_1;
    }
    shadow_1 = v15;
    if (as_f32((uint32_t)v15) >= 0.0f && !(as_f32((uint32_t)v15) >= as_f32((uint32_t)a4))) {
        *(uint32_u *)a5 = v15;
        v16 = (struct s_1417bb230_34 *)sub_141788780(local_7c, v15, a3);
        v17 = *(float_u *)&local_60[4];
        *(float_u *)local_60 = *(float_u *)local_60 - v16->f0x0_f32;
        v18 = as_f32(local_58);
        *(float_u *)&local_60[4] = v17 - v16->f0x4_f32;
        local_58 = as_u32(v18 - v16->f0x8_f32);
        v19 = (struct s_1417bb230_35 *)sub_141788780(local_7c, v15, a3);
        v20 = *(float_u *)&local_54[4];
        *(float_u *)local_54 = *(float_u *)local_54 - v19->f0x0_f32;
        v21 = as_f32(local_4c);
        *(float_u *)&local_54[4] = v20 - v19->f0x4_f32;
        local_4c = as_u32(v21 - v19->f0x8_f32);
        sub_1417f5e00(local_60, a1, &shadow_1);
        v22 = (struct s_141771df0_1 *)sub_141771df0(local_54, local_7c, local_60);
        v23 = (struct s_1417bb230_36 *)sub_14177ad10(local_60, &local_70, sub_141788780(local_88, shadow_1, v22));
        v24 = (struct s_1417bb230_37 *)a6;
        v24->f0x0_64 = v23->f0x0_64;
        v24->f0x8_32 = v23->f0x8_32;
        v25 = (struct s_1417bb230_38 *)sub_141771df0(v24, &local_70, a1);
        v26 = v25->f0x4_f32;
        v27 = v25->f0x0_f32;
        v28 = v25->f0x8_f32;
        v29 = v27 * v27 + v26 * v26 + v28 * v28;
        if (f32_lessgreater(v29, 0.0f)) {
            v30 = 1.0f / f32_sqrt(v29);
            v25->f0x0_f32 = v27 * v30;
            v25->f0x4_f32 = v26 * v30;
            v25->f0x8_f32 = v28 * v30;
        }
        v31 = (struct s_1417bb230_39 *)a7;
        v31->f0x0_64 = v25->f0x0_64;
        v31->f0x8_32 = v25->f0x8_32;
        v32 = (struct s_1417bb230_40 *)sub_14177ace0(v31, &local_70, a2->f0x18_32);
        v33 = v24->f0x4_f32;
        v24->f0x0_f32 = v24->f0x0_f32 - v32->f0x0_f32;
        v34 = v24->f0x8_f32;
        v24->f0x4_f32 = v33 - v32->f0x4_f32;
        v24->f0x8_f32 = v34 - v32->f0x8_f32;
        return 1;
    }
    return 0;
}
