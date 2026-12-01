/* sub_14179ecc0 @ 0x14179ecc0
 * 273 bytes, 3 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179ece6 sub_141771df0
 *   0x14179ecfb sub_14177ace0
 *   0x14179ed37 sub_14177ad10
 *   0x14179ed4c sub_14177ace0
 *   0x14179ed83 sub_141771df0
 *   0x14179eda5 sub_14177ad10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14179ecc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_14179ecc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ecc0_1) == 24, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14179ecc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ecc0_32) == 12, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14179ecc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ecc0_33) == 12, "");

struct s_14179ecc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ecc0_34) == 12, "");

struct s_14179ecc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ecc0_35) == 12, "");

// 0x14179ecc0 sub_14179ecc0 (273 bytes)
// likely: the result (heuristic)
float sub_14179ecc0(struct s_141771df0_2 *a1, struct s_14179ecc0_1 *a2)
{
    void *v1;
    struct s_14179ecc0_32 *v2;
    uint32_t v3, v6, v9;
    float v4, v5;
    struct s_14179ecc0_33 *v7;
    uint64_t v8;
    struct s_14179ecc0_34 *v10;
    struct s_14179ecc0_35 *v11;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = (void *)a1 + 12;
    v2 = (struct s_14179ecc0_32 *)sub_14177ace0(sub_141771df0(v1, &local_38, a1), local_28, 0.5f);
    v3 = v2->f0x8_32;
    *(uint64_u *)local_48 = v2->f0x0_64;
    v4 = *(float_u *)local_48;
    local_40 = v3;
    v5 = f32_max_x86(as_f32(local_40), *(float_u *)&local_48[4]);
    if (v4 > v5) {
        v6 = as_u32(v4);
    } else {
        v6 = as_u32(v5);
    }
    v7 = (struct s_14179ecc0_33 *)sub_14177ace0(sub_14177ad10(v1, local_28, a1), local_48, 0.5f);
    v8 = v7->f0x0_64;
    v9 = v7->f0x8_32;
    *(uint32_u *)local_48 = v6;
    *(uint32_u *)&local_48[4] = v6;
    local_40 = v6;
    local_38 = v8;
    local_30 = v9;
    v10 = (struct s_14179ecc0_34 *)sub_141771df0(&local_38, local_28, local_48);
    a2->f0x0_64 = v10->f0x0_64;
    a2->f0x8_32 = v10->f0x8_32;
    v11 = (struct s_14179ecc0_35 *)sub_14177ad10(&local_38, local_28, local_48);
    a2->f0xc_64 = v11->f0x0_64;
    a2->f0x14_32 = v11->f0x8_32;
    return as_f32(v6);
}
