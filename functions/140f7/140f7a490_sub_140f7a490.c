/* sub_140f7a490 @ 0x140f7a490
 * 520 bytes, 32 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7a4bf sub_140f7a210
 *   0x140f7a4d4 sub_140e9fc70
 *   0x140f7a554 sub_140f7abc0
 *   0x140f7a572 sub_140ea7610
 *   0x140f7a5af sub_140f7abc0
 *   0x140f7a5ce sub_140ea3060
 *   0x140f7a5d8 sub_140f7b7f0
 *   0x140f7a619 sub_140ea7610
 *   0x140f7a629 sub_140f7abc0
 *   0x140f7a65d sub_140ea7690
 *   0x140f7a68e sub_140e9e2b0
 * structure: 14 ifs, 0 switches, 0 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f7a490(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9f960_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f7a490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_140f7a490_32 * */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a490_1) == 56, "");

struct s_140f7a490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[88];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a490_0) == 136, "");

struct s_140f7a490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a490_32) == 24, "");

// 0x140f7a490 sub_140f7a490 (520 bytes)
// likely: the result (heuristic)
uint64_t sub_140f7a490(struct s_140f7a490_0 *a1, struct s_140f7a490_1 *a2, uint64_t a3, int32_t a4)
{
    uint64_t v1, v4, v11, v16, v17;
    void *v2, *v3, *v14, *v15;
    uint8_t v5, v7, v9, v12, v13;
    int32_t v6;
    uint32_t v8, v10;
    uint64_t local_78;
    uint64_t local_68;
    uint8_t local_60[24];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2->f0x34_32 != 1) {
        sub_140e9fc70(&local_68, a1);
        v1 = ((uint64_t)a2->f0x30_32 << 4) + a1->f0x80_64;
        shadow_1 = *(uint32_u *)v1;
        v2 = (void *)(v1 + 8);
        v3 = *(ptr_u *)v2;
        v4 = a1->f0x0_64;
        local_78 = v4;
        if (a4 == 0 || *(uint64_u *)v3 != v4) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        v6 = a2->f0x24_32;
        if (v6 < 0 || v6 > a4) {
            if (a4 >= (int32_t)a2->f0x20_32) {
                if ((uint8_t)a3 != 0) {
                    if (v5 == 0) {
                        if (a4 > 1) {
                            v7 = 0;
                            v8 = shadow_1;
                            goto L_b28;
                        }
                    } else {
                        *(uint32_u *)v1 = a4 + 1;
                        *(ptr_u *)v2 = &local_78;
                        v9 = (uint8_t)sub_140f7abc0(a1, a2->f0x10_64) /* likely */;
                        if (v9 != 0) {
                            v7 = v9;
                            v8 = shadow_1;
                            goto L_b20;
                        }
                    }
                    v10 = shadow_1;
                    *(uint32_u *)v1 = v10;
                    *(ptr_u *)v2 = v3;
                    sub_140ea7610(a1, &local_68);
                    v8 = v10;
                    v11 = *(uint64_u *)(a2->f0x28_64 + 16);
                    goto L_b25;
                }
                v12 = (uint8_t)sub_140f7abc0(a1, *(uint64_u *)(a2->f0x28_64 + 16)) /* likely */;
                if (v12 != 0) {
                    v7 = v12;
                    v8 = shadow_1;
                    goto L_b20;
                }
                if (v5 == 0) {
                    v7 = v12;
                    v8 = shadow_1;
                    goto L_b28;
                }
                sub_140ea7610(a1, &local_68);
            } else if (v5 == 0) {
                v11 = *(uint64_u *)(a2->f0x28_64 + 16);
                v8 = shadow_1;
                goto L_b25;
            }
            *(uint32_u *)v1 = a4 + 1;
            *(ptr_u *)v2 = &local_78;
            v11 = a2->f0x10_64;
            v8 = shadow_1;
        } else {
            v8 = shadow_1;
            v11 = *(uint64_u *)(a2->f0x28_64 + 16);
        }
    L_b25:
        v13 = (uint8_t)sub_140f7abc0(a1, v11) /* likely */;
        if (v13 != 0) {
            v7 = v13;
        } else {
            v7 = v13;
        L_b28:
            a1->f0x0_64 = local_68;
            v14 = (void *)a1 + 8;
            if ((void *)v14 != local_60) {
                sub_140ea7690(v14, local_60);
                a1->f0x20_64 = local_48;
            }
            v15 = (void *)a1 + 40;
            if ((void *)v15 != &local_40) {
                v16 = local_40;
                sub_140e9e2b0(v15, v16, (int64_t)(local_38 - v16) >> 4);
            }
        }
    L_b20:
        *(uint32_u *)v1 = v8;
        *(ptr_u *)v2 = v3;
        sub_140ea3060(&local_40);
        sub_140f7b7f0(local_60);
        v17 = v7;
    } else {
        v17 = sub_140f7a210(a1, a2, a3) /* likely */;
    }
    return v17;
}
