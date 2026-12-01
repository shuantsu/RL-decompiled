/* sub_1418a7cf0 @ 0x1418a7cf0
 * 705 bytes, 17 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a7d2f sub_141862520
 *   0x1418a7d49 sub_1418ab500
 *   0x1418a7e46 (indirect)
 *   0x1418a7e59 sub_1418ab190
 *   0x1418a7e70 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418a7cf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a7cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1836];
    uint8_t f0x73c_8;
    uint8_t _pad_0x73d[3];
    uint64_t f0x740_64; /* pointer */
    uint64_t f0x748_64;
    uint64_t f0x750_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7cf0_0) == 1880, "");

struct s_1418a7cf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7cf0_32) == 12, "");

struct s_1418a7cf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7cf0_33) == 12, "");

struct s_1418a7cf0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7cf0_34) == 12, "");

// 0x1418a7cf0 sub_1418a7cf0 (705 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a7cf0(struct s_1418a7cf0_0 *a1)
{
    uint64_t v1, v2, v9, v10, v11, v12, v15, v16, v20, v22, v24;
    void *v3, *v4, *v7, *v13, *v14, *v19, *v21, *v23, *v25, *v28;
    struct s_1418a7cf0_32 *v5;
    struct s_1418a7cf0_33 *v6, *v26;
    struct s_1418a7cf0_34 *v8, *v27;
    uint32_t v17, v18;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (a1->f0x73c_8 != 0) {
        return a1->f0x740_64;
    }
    v1 = sub_141862520(a1->f0xc_32, &local_a8) /* likely */;
    v2 = (uint32_t)v1;
    a1->f0x748_64 = a1->f0x740_64;
    sub_1418ab500((void *)a1 + 1856, (uint32_t)v1);
    v3 = (void *)local_90;
    v4 = (void *)local_88;
    v5 = (struct s_1418a7cf0_32 *)local_a8;
    v6 = (struct s_1418a7cf0_33 *)local_a0;
    v7 = (void *)local_98;
    v8 = (struct s_1418a7cf0_34 *)local_78;
    shadow_1 = (uint64_t)v3;
    shadow_2 = (uint64_t)v4;
    if ((uint32_t)v1 == 0) {
        v9 = a1->f0x740_64;
        a1->f0x73c_8 = 1;
        return v9;
    }
    local_d8 = local_68;
    v10 = local_d8;
    local_d0 = local_64;
    local_c8 = local_50;
    local_c0 = local_60;
    local_b8 = local_5c;
    local_b0 = local_58;
    shadow_3 = v2;
    do {
        v11 = a1->f0x750_64;
        v12 = a1->f0x748_64;
        if (v11 > v12) {
            v13 = v3;
            v14 = v4;
            v15 = v2;
            goto continue_b11;
        }
        v16 = a1->f0x740_64;
        if (v16 != 0) {
            v17 = (int64_t)(v11 - v16) >> 6;
        } else {
            v17 = 0;
        }
        v18 = ((int64_t)(v12 - v16) >> 6 << 1) + 2;
        if (v17 >= v18) {
            v13 = v3;
            v14 = v4;
            v15 = v2;
            goto continue_b11;
        }
        v19 = *(ptr_u *)&g_1425578d0;
        v20 = (uint64_t)v18 << 6;
        v21 = (void *)VCALL(v19, 2)(v19, v20, 289, v3) /* likely */;
        sub_1418ab190((void *)a1 + 1856, a1->f0x740_64, a1->f0x748_64, v21);
        v22 = a1->f0x740_64;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1425578d0;
            VCALL(v23, 5)(v23, v22) /* likely */;
        }
        v13 = (void *)shadow_1;
        v14 = (void *)shadow_2;
        v15 = shadow_3;
        v24 = ((uint64_t)(uint32_t)((a1->f0x748_64 - a1->f0x740_64) >> 6) << 6) + (uint64_t)v21;
        a1->f0x750_64 = v20 + (uint64_t)v21;
        a1->f0x748_64 = v24;
        a1->f0x740_64 = (uint64_t)v21;
    continue_b11:
        a1->f0x748_64 = a1->f0x748_64 + 64;
        v25 = (void *)a1->f0x748_64;
        *(uint32_u *)(v25 - 64) = v5->f0x0_32;
        *(uint32_u *)(v25 - 60) = v5->f0x4_32;
        *(uint32_u *)(v25 - 56) = v5->f0x8_32;
        v3 = v13 + local_b8;
        *(uint32_u *)(v25 - 52) = *(uint32_u *)v13;
        *(uint32_u *)(v25 - 48) = v6->f0x0_32;
        *(uint32_u *)(v25 - 44) = v6->f0x4_32;
        v26 = (void *)v6 + local_d0;
        *(uint32_u *)(v25 - 40) = v6->f0x8_32;
        v4 = v14 + local_b0;
        *(uint16_u *)(v25 - 36) = *(uint16_u *)v14;
        *(uint32_u *)(v25 - 32) = v8->f0x0_32;
        *(uint32_u *)(v25 - 28) = v8->f0x4_32;
        v27 = (void *)v8 + local_c8;
        *(uint32_u *)(v25 - 24) = v8->f0x8_32;
        v28 = v7 + local_c0;
        v2 = v15 - 1;
        *(uint32_u *)(v25 - 16) = *(uint32_u *)v7;
        shadow_3 = v2;
        shadow_1 = (uint64_t)v3;
        shadow_2 = (uint64_t)v4;
        v5 = (void *)v5 + v10;
        v6 = v26;
        v8 = v27;
        v7 = v28;
    } while (v15 != 1);
    a1 = (struct s_1418a7cf0_0 *)shadow_0;
    v9 = a1->f0x740_64;
    a1->f0x73c_8 = 1;
    return v9;
}
