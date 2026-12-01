/* sub_1403f01a0 @ 0x1403f01a0
 * 793 bytes, 48 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f01ee sub_1402d5bf0
 *   0x1403f028f (indirect)
 *   0x1403f02ab (indirect)
 *   0x1403f030f (indirect)
 *   0x1403f0328 (indirect)
 *   0x1403f0394 (indirect)
 *   0x1403f03ab (indirect)
 *   0x1403f040f (indirect)
 *   0x1403f0428 (indirect)
 *   0x1403f0484 (indirect)
 *   0x1403f04a6 (indirect)
 * structure: 23 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7e680 g_141b7e680 read|addr|indexed 4
 *   0x141b7e6c0 g_141b7e6c0 read|addr|indexed 1
 * interface:
 *   signature: void sub_1403f01a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f01a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f01a0_0) == 288, "");

struct s_1403f01a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f01a0_1) == 84, "");

struct s_1403f01a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f01a0_32) == 160, "");

// 0x1403f01a0 sub_1403f01a0 (793 bytes)
// likely: that there is no result (heuristic)
void sub_1403f01a0(struct s_1403f01a0_0 *a1, struct s_1403f01a0_1 *a2, int32_t a3)
{
    void *v1, *v3, *v13, *v21, *v30;
    int32_t v2, v6, v7, v8, v9, v12, v14, v15, v16, v20, v22, v23, v24, v31, v32, v33;
    uint32_t v4, v5, v10, v11, v26;
    uint64_t v17, v18, v19, v25, v28, v29, v34;
    bool v27;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == -1) {
        return;
    }
    shadow_0 = (uint64_t)a1;
    v1 = (void *)(a1->f0x118_64 + a3);
    sub_1402d5bf0(a2, v1, 4);
    v2 = *(uint32_u *)v1;
    *(uint64_u *)local_40 = (uint32_t)v2;
    v3 = v1 + 4;
    v4 = (uint32_t)(v2 >> 28) & 0xf;
    v5 = (uint32_t)v2 & 0xffffff;
    shadow_3 = v5;
    v6 = *(uint32_u *)(g_141b7e680 + ((uint64_t)v4 << 2));
    v7 = *(uint8_t *)(g_141b7e6c0 + ((v4 << 3) | (uint64_t)((uint32_t)((uint64_t)(uint32_t)v2 >> 24) & 7)));
    v8 = v4 != 3 ? v7 : 1;
    *(uint32_u *)shadow_2 = v8;
    v9 = v4 == 3 ? v7 : 0;
    if (v9 == 0) {
        v10 = v5;
        v11 = v8;
    } else {
        v12 = 0;
        do {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v3, 4) /* likely */;
            } else {
                v13 = v3 + 3;
                v14 = 3;
                do {
                    VCALL(a2, 1)(a2, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            v3 = v3 + 4;
            v16 = v12 + 1;
            v12 = v16;
        } while (v12 < v9);
        v10 = shadow_3;
        v11 = *(uint32_u *)shadow_2;
    }
    if (v10 != 0) {
        v17 = v10;
        local_48 = v17;
        do {
            if (v11 == 0) {
                v18 = v17;
                goto continue_b22;
            }
            v19 = v11;
            do {
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, v3, (uint32_t)v6) /* likely */;
                } else {
                    v20 = v6 - 1;
                    if (v20 < 0) goto continue_b20;
                    v21 = v3 + v20;
                    v22 = v20;
                    do {
                        VCALL(a2, 1)(a2, v21, 1) /* likely */;
                        v23 = v22 - 1;
                        v21 = v21 - 1;
                        v22 = v23;
                    } while (v22 > -1);
                }
            continue_b20:
                v3 = v3 + v6;
                v19 = v19 - 1;
            } while (v19 != 0);
            v18 = local_48;
            v11 = *(uint32_u *)shadow_2;
        continue_b22:
            v17 = v18 - 1;
            local_48 = v17;
        } while (v18 != 1);
    }
    if ((*(uint32_u *)local_40 & 0x8000000) != 0) {
        v24 = ((uint32_t)((uint64_t)v3 + 3) & 0xfffffffc) - (uint32_t)(uint64_t)v3;
        if (a2->f0x1c_32 == 0) {
            VCALL(a2, 1)(a2, v3, (uint32_t)v24) /* likely */;
        } else {
            *(uint8_t *)shadow_2 = 85;
            if (v24 >= 1) {
                v25 = (uint32_t)v24;
                do {
                    VCALL(a2, 1)(a2, shadow_2, 1) /* likely */;
                    v25 = v25 - 1;
                } while (v25 != 0);
            }
        }
        v3 = v3 + v24;
        v26 = shadow_3;
        v27 = *(int32_u *)(shadow_0 + 156) > 255;
        if (v26 != 0) {
            v28 = (uint32_t)v27 + 1;
            v29 = v26;
            do {
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, v3, v28) /* likely */;
                } else {
                    v30 = v3 + (v28 - 1);
                    v31 = v27;
                    do {
                        VCALL(a2, 1)(a2, v30, 1) /* likely */;
                        v32 = v31 - 1;
                        v30 = v30 - 1;
                        v31 = v32;
                    } while (v31 > -1);
                }
                v3 = v3 + v28;
                v29 = v29 - 1;
            } while (v29 != 0);
        }
    }
    v33 = ((uint32_t)((uint64_t)v3 + 3) & 0xfffffffc) - (uint32_t)(uint64_t)v3;
    if (a2->f0x1c_32 == 0) {
        VCALL(a2, 1)(a2, v3, (uint32_t)v33) /* likely */;
    } else {
        *(uint8_t *)shadow_2 = 85;
        if (v33 >= 1) {
            v34 = (uint32_t)v33;
            do {
                VCALL(a2, 1)(a2, shadow_2, 1) /* likely */;
                v34 = v34 - 1;
            } while (v34 != 0);
            return;
        }
    }
    return;
}
