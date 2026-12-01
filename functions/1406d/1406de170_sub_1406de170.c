/* sub_1406de170 @ 0x1406de170
 * 613 bytes, 11 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406de195 (indirect)
 *   0x1406de19e sub_140550b30
 *   0x1406de1c4 sub_140504d60
 *   0x1406de1d7 (indirect)
 *   0x1406de273 sub_1406d6040
 *   0x1406de288 sub_1406d6040
 *   0x1406de2a2 sub_1406d6040
 *   0x1406de322 sub_14037c950
 *   0x1406de39c sub_1404fb7c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_1406de170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406de170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1406de170_33 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1406de170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de170_0) == 32, "");

struct s_1406de170_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de170_2) == 6, "");

struct s_1406de170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de170_32) == 68, "");

struct s_1406de170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de170_33) == 104, "");

struct s_1406de170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de170_34) == 84, "");

struct s_14037c950_1; /* likely: accessed elsewhere (types.h) */

// 0x1406de170 sub_1406de170 (613 bytes)
// likely: the result (heuristic)
uint64_t sub_1406de170(struct s_1406de170_0 *a1, uint64_t a2, struct s_1406de170_2 *a3, uint16_t a4)
{
    void *v1, *v3, *v8, *v11, *v15, *v19;
    int64_t v2;
    uint32_t v4, v9, v14, v20;
    struct s_1406de170_32 *v5;
    uint16_t v6, v7, v12;
    struct s_1406de170_33 *v10;
    struct s_1406de170_34 *v13;
    uint64_t v16, v17, v18, v21, v22;
    float v23, v24;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (void *)a1->f0x0_64;
    v2 = a4 / (int64_t)(int32_t)a1->f0x10_32;
    if ((int32_t)v2 != v2) __trap("de");
    v3 = (void *)VCALL(v1, 168)(v1, (uint32_t)v2) /* likely */;
    if ((uint32_t)sub_140550b30() == 0 || *(uint32_u *)&g_1423c1728 == 0 || v3 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_140504d60(v3) == 0) {
        return 0;
    }
    v4 = (uint32_t)VCALL(v3, 126)(v3) /* likely */;
    if (v4 == -1) {
        return 0;
    }
    v5 = (struct s_1406de170_32 *)a1->f0x18_64;
    v6 = a3->f0x0_16;
    v7 = a3->f0x2_16;
    v8 = (void *)v5->f0x38_64;
    *(ptr_u *)local_50 = v8;
    v9 = v5->f0x40_32;
    v10 = (struct s_1406de170_33 *)a1->f0x8_64;
    shadow_0 = v6;
    v11 = (void *)v10->f0x60_64;
    v12 = a3->f0x4_16;
    shadow_3 = v7;
    v13 = *(ptr_u *)v11;
    v14 = v13->f0x48_32;
    v15 = (void *)v13->f0x40_64;
    v16 = v6 * v14;
    v17 = v7 * v14;
    if (v13->f0x50_32 != 0) {
        v18 = (uint64_t)v4 << 3;
        v19 = v15 + v18;
        *(uint64_u *)local_60 = *(uint64_u *)(v19 + v16 + 8);
        *(uint64_u *)local_68 = *(uint64_u *)(v19 + v17 + 8);
        *(uint64_u *)local_58 = *(uint64_u *)(v15 + v14 * v12 + v18 + 8);
        v20 = v7;
    } else {
        v21 = (uint64_t)v4 << 2;
        v22 = (uint64_t)v15 + 8 + v21;
        sub_1406d6040(v16 + v22, local_60);
        sub_1406d6040(v22 + v17, local_68);
        sub_1406d6040(v15 + ((uint64_t)(v14 * v12) + 8 + v21), local_58);
        v20 = shadow_3;
        v8 = *(ptr_u *)local_50;
    }
    sub_14037c950(local_50, shadow_1, v8 + v9 * shadow_0, v8 + v9 * v20, v8 + v9 * v12);
    v23 = *(float_u *)&local_60[4] * *(float_u *)local_50;
    v24 = *(float_u *)&local_58[4] * as_f32(local_48);
    shadow_0 = as_u32(*(float_u *)local_68 * *(float_u *)&local_50[4] + *(float_u *)local_60 * *(float_u *)local_50 + *(float_u *)local_58 * as_f32(local_48));
    shadow_0_4 = as_u32(*(float_u *)&local_68[4] * *(float_u *)&local_50[4] + v23 + v24);
    return sub_1404fb7c0(v3, &shadow_0);
}
