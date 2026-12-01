/* sub_140f7a210 @ 0x140f7a210
 * 636 bytes, 36 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7a244 sub_140e9fc70
 *   0x140f7a25a sub_140f7abc0
 *   0x140f7a285 sub_140e9fc70
 *   0x140f7a2a4 sub_140f7abc0
 *   0x140f7a2d4 sub_140ea7690
 *   0x140f7a308 sub_140e9e2b0
 *   0x140f7a340 sub_140ea7690
 *   0x140f7a354 sub_140f7abc0
 *   0x140f7a372 sub_140f7abc0
 *   0x140f7a39c sub_140ea7690
 *   0x140f7a3c8 sub_140e9e2b0
 *   0x140f7a3f8 sub_140ea7690
 *   0x140f7a421 sub_140e9e2b0
 *   0x140f7a442 sub_140ea7610
 *   0x140f7a44c sub_140ea3060
 *   0x140f7a455 sub_140f7b7f0
 *   0x140f7a45f sub_140ea3060
 *   0x140f7a468 sub_140f7b7f0
 * structure: 19 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f7a210(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9f960_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f7a210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_140f7a210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a210_1) == 48, "");

struct s_140f7a210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a210_0) == 56, "");

struct s_140f7a210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a210_32) == 24, "");

struct s_140f7a210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a210_33) == 24, "");

// 0x140f7a210 sub_140f7a210 (636 bytes)
// likely: the result (heuristic)
int8_t sub_140f7a210(struct s_140f7a210_0 *a1, struct s_140f7a210_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v7, v9, v11, v14, v15;
    int32_t v3, v5, v12;
    uint8_t v4, v8;
    void *v6, *v10, *v13;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint64_t local_98;
    uint8_t local_90[24];
    uint64_t local_78;
    uint8_t local_70[24];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    sub_140e9fc70(&local_78, a1);
    if ((int32_t)a2->f0x20_32 >= 1) {
        v1 = 0;
        for (;;) {
            v2 = a1->f0x0_64;
            if ((uint8_t)sub_140f7abc0(a1, a2->f0x10_64) /* likely */ == 0) break;
            if (v2 == a1->f0x0_64) {
                v1 = a2->f0x20_32 - 1;
            }
            v3 = v1 + 1;
            if (v3 >= (int32_t)a2->f0x20_32) {
                v4 = shadow_2;
                v5 = v3;
                goto L_b6;
            }
            v1 = v3;
        }
        a1->f0x0_64 = local_78;
        v6 = (void *)a1 + 8;
        if ((void *)v6 != local_70) {
            sub_140ea7690(v6, local_70);
            a1->f0x20_64 = local_58;
        }
        if ((void *)&a1->f0x28_64 != &local_50) {
            v7 = local_50;
            sub_140e9e2b0((void *)a1 + 40, v7, (int64_t)(local_48 - v7) >> 4);
        }
        v8 = 0;
        goto L_b35;
    }
    v4 = a3;
    v5 = 0;
L_b6:
    sub_140e9fc70(&local_b8, a1);
    v8 = 0;
    v9 = a1->f0x0_64;
    shadow_0 = (uint64_t)&a2->f0x28_64;
    if ((uint8_t)sub_140f7abc0(a1, *(uint64_u *)(a2->f0x28_64 + 16)) /* likely */ != 0) {
        if (v4 == 0) {
            v8 = 1;
            goto L_b34;
        }
        local_b8 = a1->f0x0_64;
        v10 = (void *)a1 + 8;
        if ((void *)local_b0 != v10) {
            sub_140ea7690(local_b0, v10);
            local_98 = a1->f0x20_64;
        }
        shadow_0 = (uint64_t)&a2->f0x28_64;
        if ((void *)local_90 != &a1->f0x28_64) {
            v11 = a1->f0x28_64;
            sub_140e9e2b0(local_90, v11, (int64_t)(a1->f0x30_64 - v11) >> 4);
            shadow_0 = (uint64_t)&a2->f0x28_64;
        }
        v8 = 1;
    }
    for (;;) {
        v12 = a2->f0x24_32;
        if (v12 != -1) {
            if (v5 >= v12) break;
            v5 = v5 + 1;
        }
        a1->f0x0_64 = v9;
        v13 = (void *)a1 + 8;
        if ((void *)v13 != local_70) {
            sub_140ea7690(v13, local_70);
            a1->f0x20_64 = local_58;
        }
        if ((uint8_t)sub_140f7abc0(a1, a2->f0x10_64) /* likely */ == 0) break;
        v14 = a1->f0x0_64;
        if ((uint8_t)sub_140f7abc0(a1, *(uint64_u *)(*(uint64_u *)shadow_0 + 16)) /* likely */ != 0) {
            if (shadow_2 == 0) {
                v8 = 1;
                goto L_b34;
            }
            local_b8 = a1->f0x0_64;
            if ((void *)local_b0 != v13) {
                sub_140ea7690(local_b0, v13);
                local_98 = a1->f0x20_64;
            }
            if ((void *)local_90 != &a1->f0x28_64) {
                v15 = a1->f0x28_64;
                sub_140e9e2b0(local_90, v15, (int64_t)(a1->f0x30_64 - v15) >> 4);
            }
            v8 = 1;
        }
        if (v9 == v14) break;
        v9 = v14;
    }
    sub_140ea7610(a1, v8 == 0 ? (uint64_t)&local_78 : (uint64_t)&local_b8);
L_b34:
    sub_140ea3060(local_90);
    sub_140f7b7f0(local_b0);
L_b35:
    sub_140ea3060(&local_50);
    sub_140f7b7f0(local_70);
    return v8;
}
