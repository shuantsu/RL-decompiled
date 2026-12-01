/* sub_140fd8c90 @ 0x140fd8c90
 * 950 bytes, 37 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd8d56 __chkstk
 *   0x140fd8d73 __chkstk
 *   0x140fd8e32 sub_1410883e0
 *   0x140fd8e59 sub_140fda2c0
 *   0x140fd8e72 sub_140fd59c0
 *   0x140fd8eb6 sub_14104dbf0
 *   0x140fd8edc sub_14104dc70
 *   0x140fd8ee4 sub_140fda2c0
 *   0x140fd8f68 sub_14104dbf0
 *   0x140fd8f7e sub_1410373b0
 *   0x140fd8f8d sub_14104dc30
 *   0x140fd8fb3 sub_14104dc70
 *   0x140fd8fbf sub_140fda2c0
 *   0x140fd8fd2 sub_140fda2c0
 *   0x140fd9018 sub_140fd1750
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a4b0 "CAkLEngine::PushToDevice"
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_140fd8c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd8c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[604];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[56];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[16];
    uint8_t f0x308_8;
    uint8_t _pad_0x309[1];
    uint8_t f0x30a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8c90_1) == 779, "");

struct s_140fd8c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fd8c90_36 * */
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[140];
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8c90_0) == 322, "");

struct s_140fd8c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[79];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8c90_32) == 86, "");

struct s_140fd8c90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8c90_33) == 12, "");

struct s_140fd8c90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8c90_34) == 20, "");

struct s_140fd8c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8c90_35) == 88, "");

struct s_140fd1450_2; /* likely: accessed elsewhere (types.h) */

struct s_140fd8c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8c90_36) == 36, "");

// 0x140fd8c90 sub_140fd8c90 (950 bytes)
// likely: that there is no result (heuristic)
void sub_140fd8c90(struct s_140fd8c90_0 *a1, struct s_140fd8c90_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint8_t v1;
    uint32_t v2, v7, v27, v30, v31, v32, v36, v39;
    void *v3, *v15, *v19, *v22;
    uint64_t v4, v9, v10, v12, v13, v14, v16, v17, v18, v20, v23, v26, v28, v33, v34, v38;
    struct s_140fd8c90_32 *v5;
    struct s_140fd8c90_33 *v6;
    bool v8, v11;
    uint128_t v21, v37, v40;
    struct s_140fd8c90_34 *v24;
    struct s_140fd8c90_36 *v25;
    struct s_140fd1450_2 *v29;
    struct s_140fd8c90_35 *v35;
    uint8_t local_d8[48];
    uint8_t local_a8[24];
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_68[80];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    v1 = a2->f0x30a_8;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    if (v1 != 0) {
        return;
    }
    a2->f0x30a_8 = 1;
    if (a1->f0x140_16 == 0) {
        v2 = a1->f0xb0_32;
        if (v2 >= 2) {
            if (v2 != 1) {
                v3 = (void *)a1->f0xa8_64;
                v4 = v2 - 1;
                for (;;) {
                    v5 = *(ptr_u *)(v3 + v4 * 24 + 8);
                    if (v5->f0x4f_8 == 0 && v5->f0x54_16 == 0) {
                        v6 = (void *)v5 + 16;
                        goto L_b9;
                    }
                    if ((uint32_t)v4 != 1) {
                        v4 = (uint32_t)v4 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v6 = (void *)a1 + 192;
L_b9:
    v7 = v6->f0x8_32;
    v8 = v7 == 0;
    if (v8) {
        return;
    }
    v9 = (uint64_t)v7 << 3;
    v10 = v9 + 15;
    v11 = v10 > v9;
    if (v11) {
        v12 = v10;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = (uint64_t)local_d8 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 48;
    if (!v11) {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = (void *)v6->f0x0_64;
    v16 = v13 - (v10 & 0xfffffffffffffff0);
    *(uint32_u *)local_a8 = v7;
    *(uint64_u *)&local_a8[16] = v14;
    v17 = v16 + 48;
    *(uint64_u *)&local_a8[8] = v17;
    if (!v8) {
        v18 = v14;
        v19 = v15 + 24;
        v20 = v7;
        do {
            *(ptr_u *)(v18 + (v17 - v14)) = v15;
            *(uint64_u *)v18 = *(uint64_u *)v19;
            v15 = v15 + 32;
            v18 = v18 + 8;
            v19 = v19 + 32;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    if (a2->f0x308_8 != 0) {
        v21 = *(uint128_u *)((void *)a2 + 128);
        *(ptr_u *)(v16 + 40) = &local_88;
        v22 = (void *)a2 + 736;
        v23 = v16 + 32;
        *(ptr_u *)v23 = v22;
        v24 = (void *)a2 + 640;
        local_88 = v21;
        sub_14104dbf0(local_68, (void *)a2 + 144, v24, (void *)a2 + 688, v22, &local_88);
        v25 = (struct s_140fd8c90_36 *)a1->f0x70_64;
        if (v25 != NULL) {
            v25 = (struct s_140fd8c90_36 *)(uint64_t)v25->f0x20_32;
        }
        sub_14104dc30(local_68, sub_1410373b0((void *)a1 + 112), (uint32_t)(uint64_t)v25);
        v26 = *(uint64_u *)&local_a8[16];
        local_88 = *(uint128_u *)local_a8;
        local_78 = v26;
        sub_14104dc70(local_68, &local_88, (void *)a2 + 440);
        sub_140fda2c0(v24);
        if ((uint64_t)a2 != 0xfffffffffffffd50 && a2->f0x2b0_64 != 0) {
            sub_140fda2c0((void *)a2 + 688);
        }
        v27 = a1->f0x94_32;
        v28 = a2->f0x2f0_64;
        *(uint128_u *)local_a8 = *(uint128_u *)v22;
        *(uint32_u *)v23 = a1->f0x90_32;
        *(uint32_u *)((void *)v23 + 4) = v27;
        *(uint64_u *)&local_a8[16] = v28;
        v29 = (void *)a2 + 688;
    } else {
        if (v7 == 1) {
            v24 = *(ptr_u *)v17;
            v30 = a2->f0x50_32;
            v31 = v24->f0x8_32;
            if ((uint8_t)v31 == (uint8_t)v30) {
                v32 = v31 ^ v30;
                if ((v32 & 0xf00) == 0 && (v32 & 0xfffff000) == 0) {
                    if (v24->f0x0_64 == 0) {
                        v33 = *(uint16_u *)&g_14238fe7c * (uint32_t)(uint8_t)v31;
                        *(ptr_u *)(v16 + 32) = "CAkLEngine::PushToDevice";
                        v34 = sub_1410883e0(0, 0, v33 << 2, 16);
                        if (v34 == 0) {
                            return;
                        }
                        v24->f0x10_16 = *(uint16_u *)&g_14238fe7c;
                        v24->f0x0_64 = v34;
                        v24->f0x12_16 = 0;
                        v24->f0x8_32 = v31;
                    }
                    sub_140fda2c0(v24);
                    v35 = *(ptr_u *)v14;
                    sub_140fd59c0(v24, v35->f0x50_32, v35->f0x54_32, 1);
                    v36 = 0;
                    goto L_b28;
                }
            }
        }
        v37 = *(uint128_u *)((void *)a2 + 128);
        *(ptr_u *)(v16 + 40) = &local_88;
        v24 = (void *)a2 + 640;
        *(uint64_u *)(v16 + 32) = 0;
        local_88 = v37;
        sub_14104dbf0(local_68, (void *)a2 + 144, v24, 0, 0, &local_88);
        v38 = *(uint64_u *)&local_a8[16];
        local_88 = *(uint128_u *)local_a8;
        local_78 = v38;
        sub_14104dc70(local_68, &local_88, (void *)a2 + 440);
        sub_140fda2c0(v24);
        v36 = 0;
    L_b28:
        v39 = a1->f0x94_32;
        *(uint128_u *)&local_a8[8] = 0;
        *(uint32_u *)local_a8 = v36;
        v40 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint32_u *)(v16 + 32) = a1->f0x90_32;
        *(uint32_u *)((void *)(v16 + 32) + 4) = v39;
        *(uint128_u *)local_a8 = v40;
        v29 = NULL;
    }
    sub_140fd1750(a2, v24, v29, local_a8, __unset(stack_28));
    return;
}
