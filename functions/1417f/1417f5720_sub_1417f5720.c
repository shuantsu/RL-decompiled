/* sub_1417f5720 @ 0x1417f5720
 * 520 bytes, 8 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f57f3 sub_14177ace0
 *   0x1417f5802 sub_14177ad10
 *   0x1417f5826 sub_14177ace0
 *   0x1417f5857 sub_14177ace0
 *   0x1417f5866 sub_14177ad10
 *   0x1417f588a sub_14177ace0
 *   0x1417f58bd sub_14177ace0
 *   0x1417f58cc sub_14177ad10
 *   0x1417f58f0 sub_14177ace0
 *   0x1417f58ff sub_141771df0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417f5720(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f5720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5720_0) == 60, "");

struct s_1417f5720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5720_1) == 28, "");

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f5720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5720_32) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417f5720_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5720_33) == 12, "");

struct s_1417f5720_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5720_34) == 12, "");

struct s_1417f5720_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5720_35) == 12, "");

// 0x1417f5720 sub_1417f5720 (520 bytes)
// likely: the result (heuristic)
int32_t sub_1417f5720(struct s_1417f5720_0 *a1, struct s_1417f5720_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v11, v21;
    float v8, v9, v12, v16, v18;
    bool v10;
    struct s_1417f5720_34 *v13;
    struct s_141771df0_2 *v14;
    uint64_t v15;
    struct s_1417f5720_33 *v17;
    struct s_1417f5720_32 *v19;
    struct s_1417f5720_35 *v20;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = a1->f0x1c_32;
    local_28 = a1->f0x18_32;
    local_20 = a1->f0x20_32;
    v2 = a1->f0x28_32;
    local_24 = v1;
    v3 = a1->f0x24_32;
    local_34 = v2;
    v4 = a1->f0x30_32;
    local_38 = v3;
    v5 = a1->f0x2c_32;
    local_48 = v4;
    v6 = a1->f0x38_32;
    local_30 = v5;
    v7 = a1->f0x34_32;
    v8 = a1->f0xc_f32;
    v9 = a1->f0x10_f32;
    local_40 = v6;
    local_44 = v7;
    v10 = !(v8 >= v9);
    v11 = !(*(float_u *)((void *)a1 + ((uint64_t)v10 << 2) + 12) >= a1->f0x14_f32) ? 2 : (uint32_t)v10;
    if (v11 == 0) {
        v12 = (a1->f0x14_f32 + a1->f0x10_f32) * 0.5f;
        a2->f0x18_f32 = v12;
        v13 = (struct s_1417f5720_34 *)sub_14177ad10(a1, &local_48, sub_14177ace0(&local_28, &local_38, a1->f0xc_f32 - v12));
        a2->f0x0_64 = v13->f0x0_64;
        a2->f0x8_32 = v13->f0x8_32;
        v14 = (struct s_141771df0_2 *)sub_14177ace0(&local_28, &local_38, a1->f0xc_f32 - v12);
        v15 = (uint64_t)&local_28;
    } else if (v11 == 1) {
        v16 = (v8 + a1->f0x14_f32) * 0.5f;
        a2->f0x18_f32 = v16;
        v17 = (struct s_1417f5720_33 *)sub_14177ad10(a1, &local_48, sub_14177ace0(&local_38, &local_28, a1->f0x10_f32 - v16));
        a2->f0x0_64 = v17->f0x0_64;
        a2->f0x8_32 = v17->f0x8_32;
        v14 = (struct s_141771df0_2 *)sub_14177ace0(&local_38, &local_28, a1->f0x10_f32 - v16);
        v15 = (uint64_t)&local_38;
    } else {
        if (v11 != 2) {
            return 1;
        }
        v18 = (v8 + a1->f0x10_f32) * 0.5f;
        a2->f0x18_f32 = v18;
        v19 = (struct s_1417f5720_32 *)sub_14177ad10(a1, &local_38, sub_14177ace0(&local_48, &local_28, a1->f0x14_f32 - v18));
        a2->f0x0_64 = v19->f0x0_64;
        a2->f0x8_32 = v19->f0x8_32;
        v14 = (struct s_141771df0_2 *)sub_14177ace0(&local_48, &local_28, a1->f0x14_f32 - v18);
        v15 = (uint64_t)&local_38;
    }
    v20 = (struct s_1417f5720_35 *)sub_141771df0(a1, v15, v14);
    a2->f0xc_64 = v20->f0x0_64;
    v21 = v20->f0x8_32;
    a2->f0x14_32 = v21;
    return v21;
}
