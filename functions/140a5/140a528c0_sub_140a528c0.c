/* sub_140a528c0 @ 0x140a528c0
 * 755 bytes, 22 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d89c0
 * calls:
 *   0x140a52907 (indirect)
 *   0x140a52921 (indirect)
 *   0x140a52948 sub_140a5a8f0
 *   0x140a5296f sub_140a5b4e0
 *   0x140a5297b sub_140a537e0
 *   0x140a5298a sub_140a73bc0
 *   0x140a529a7 sub_140a4f140
 *   0x140a529d9 sub_140a4f880
 *   0x140a52a2d (indirect)
 *   0x140a52ad9 sub_140a5e060
 *   0x140a52ae2 sub_140a535e0
 *   0x140a52b1d sub_140a537e0
 *   0x140a52b2c sub_140a73bc0
 *   0x140a52b3a sub_140a535e0
 *   0x140a52b72 sub_1403933c0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 stored
 *   0x1424f6930 g_1424f6930 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 * interface:
 *   signature: void sub_140a528c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rsi, r8, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a528c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a528c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[60];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[60];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[112];
    uint64_t f0x1b0_64; /* struct s_140a528c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a528c0_0) == 440, "");

struct s_140a528c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23992];
    uint64_t f0x5db8_64; /* pointer */
    uint8_t _pad_0x5dc0[4448];
    uint32_t f0x6f20_32;
    uint32_t f0x6f24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a528c0_32) == 28456, "");

struct s_140a528c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a528c0_33) == 48, "");

struct s_140a5b4e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a528c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a528c0_34) == 1544, "");

struct s_140a73bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a528c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a528c0_35) == 68, "");

struct s_140a528c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a528c0_36) == 48, "");

struct s_140a528c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a528c0_37) == 56, "");

// 0x140a528c0 sub_140a528c0 (755 bytes)
// likely: that there is no result (heuristic)
void sub_140a528c0(struct s_140a528c0_0 *a1)
{
    void *v1, *v6, *v12, *v22, *v31;
    uint64_t v2, v3, v4, v20, v24, v27, v32, v33;
    struct s_140a528c0_32 *v5, *v11;
    uint128_t v7, v13, v14, v15, v16, v17, v18;
    uint32_t v8, v9, v10;
    struct s_140a528c0_34 *v19;
    int32_t v21, v28, v30;
    struct s_140a528c0_35 *v23;
    struct s_140a528c0_36 *v25;
    struct s_140a528c0_33 *v26;
    struct s_140a5b4e0_1 *v29;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (void *)((int64_t)(int32_t)a1->f0xf8_32 * 80 + *(uint64_u *)(a1->f0x1b0_64 + 0x5db8));
    if ((int32_t)VCALL(a1, 14)(a1) /* likely */ >= 1) {
        v2 = a1->f0x1b0_64 + 0x6f20;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 0) {
        v3 = a1->f0x1b0_64 + 0x6f24;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    }
    v4 = a1->f0x138_64;
    v5 = (struct s_140a528c0_32 *)a1->f0x1b0_64;
    if (v4 == 0) {
        v6 = (void *)v5 + 0x62c0;
        sub_140a4f880(v6, v1, v6, (void *)v5 + 0x6830);
        local_f8 = (uint64_t)&g_1424f6920;
        local_f0 = *(uint64_u *)&g_1424f6930;
        local_e8 = *(uint64_u *)&g_1424f6948;
        local_e0 = 0;
        local_d8 = *(uint64_u *)&g_1424f6950;
        *(ptr_u *)&g_1424f6950 = &local_f8;
        *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
        v7 = VCALL(a1, 5)(a1) /* likely */;
        v8 = a1->f0xb0_32;
        v9 = a1->f0xb4_32;
        v10 = a1->f0xb8_32;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint32_u *)&local_b8[12] = 0;
        v11 = (struct s_140a528c0_32 *)a1->f0x1b0_64;
        v12 = (void *)v11 + 0x6870;
        v13 = insert128(*(uint128_u *)local_c8, v8, 0, 32);
        v14 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), v9, 0, 32);
        v15 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), v10, 0, 32);
        local_a8 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v16 = insert128(*(uint128_u *)local_b8, (uint32_t)v7, 0, 32);
        v17 = insert128(v_shuffle32x4(v16, v16, 1, 0, 6, 7), (uint32_t)v7, 0, 32);
        v18 = insert128(v_shuffle32x4(v17, v17, 2, 1, 4, 7), (uint32_t)v7, 0, 32);
        local_98 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        local_88 = (uint64_t)v12;
        local_78 = *(uint128_u *)((void *)v11 + 0x6ed0);
        local_68 = *(uint128_u *)((void *)v11 + 0x6ee0);
        local_58 = *(uint128_u *)((void *)v11 + 0x6ef0);
        local_48 = 0;
        local_40 = 0;
        local_38 = (uint64_t)v12;
        local_30 = 0;
        sub_140a5e060(&local_a8);
        sub_140a535e0(&local_a8);
        while (local_88 != 0) {
            v19 = (struct s_140a528c0_34 *)local_38;
            v20 = v19->f0x600_64;
            v21 = local_30;
            v22 = (void *)(((v20 == 0 ? (uint64_t)v19 : 0) | v20) + (int64_t)v21 * 96);
            if ((uint32_t)sub_140a537e0(v1, v22) != 0) {
                sub_140a73bc0(a1, *(uint64_u *)v22);
            }
            local_30 = v21 + 1;
            sub_140a535e0(&local_a8);
        }
        v23 = (struct s_140a528c0_35 *)local_f8;
        if (v23 != NULL && local_e0 == 0) {
            local_e0 = 1;
            v23->f0x40_32 = v23->f0x40_32 - 1;
            v24 = local_e8;
            v25 = (struct s_140a528c0_36 *)local_f8;
            if (v24 != v25->f0x28_64) {
                sub_1403933c0(v25, v24);
                v25 = (struct s_140a528c0_36 *)local_f8;
            }
            v25->f0x10_64 = local_f0;
            *(uint64_u *)(local_f8 + 48) = local_d8;
        }
    } else {
        v26 = (struct s_140a528c0_33 *)sub_140a5a8f0(v5, v4);
        if ((int32_t)v26->f0x8_32 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v27 + v26->f0x0_64);
                sub_140a5b4e0(&local_a8, v29);
                if ((uint32_t)sub_140a537e0(v1, &local_a8) != 0) {
                    sub_140a73bc0(a1, v29);
                }
                v30 = v28 + 1;
                v27 = v27 + 8;
                v28 = v30;
            } while (v28 < (int32_t)v26->f0x8_32);
        }
        v31 = (void *)v26 + 16;
        v32 = sub_140a4f140(v31, 1);
        v33 = v26->f0x28_64;
        *(ptr_u *)(((v33 == 0 ? (uint64_t)v31 : 0) | v33) + ((int64_t)(int32_t)v32 << 3)) = a1;
    }
    return;
}
