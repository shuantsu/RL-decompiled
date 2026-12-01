/* sub_141597230 @ 0x141597230
 * 635 bytes, 28 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159725c (indirect)
 *   0x14159730d sub_141625540
 *   0x141597346 sub_1416202b0
 *   0x14159734d sub_141620270
 *   0x14159736d sub_141596340
 *   0x1415973b9 sub_1416202b0
 *   0x1415973c0 sub_141620270
 *   0x1415973e3 sub_141650600
 *   0x1415973ea sub_141650390
 *   0x14159740f (indirect)
 *   0x14159741b sub_14163d5f0
 *   0x141597436 sub_141596580
 *   0x141597441 (indirect)
 *   0x141597450 sub_141594cd0
 *   0x14159747b sub_1413d2340
 *   0x141597488 sub_1413d1a30
 *   0x141597491 sub_141591ff0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141597230(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597230_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597230_3) == 48, "");

struct s_141597230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_141597230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597230_0) == 104, "");

struct s_141597230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[162];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597230_32) == 280, "");

struct s_141597230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413d1a30_0 * */
    uint8_t _pad_0x20[72];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597230_33) == 105, "");

struct s_1413d1a30_0; /* likely: accessed elsewhere (types.h) */

// 0x141597230 sub_141597230 (635 bytes)
// likely: that there is no result (heuristic)
void sub_141597230(struct s_141597230_0 *a1, uint64_t a2, uint64_t a3, struct s_141597230_3 *a4)
{
    uint64_t v1, v10, v11, v20, v24;
    struct s_141597230_32 *v2, *v3;
    struct s_141597230_33 *v4;
    uint32_t v5, v13, v15, v17, v18;
    void *v6, *v9, *v12, *v16, *v19, *v21, *v22, *v23;
    int32_t v7;
    struct s_141597230_3 *v8;
    uint128_t v14;
    struct s_1413d1a30_0 *v25;
    uint8_t local_98[4];
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x60_64;
    local_94 = a3;
    if (v1 == 0) {
        VCALL(a1, 20)(a1) /* likely */;
        a3 = local_94;
        a4 = (struct s_141597230_3 *)shadow_3;
    }
    v2 = (struct s_141597230_32 *)a1->f0x60_64;
    v3 = ((uint8_t)(v2->f0x6a_16 >> 10) & 1) != 0 ? v2 : NULL;
    local_48 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (uint32_t)a3 >> 1;
    local_40 = (uint64_t)v4;
    local_94 = v5;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = 0;
        v8 = a4;
        v9 = (void *)a4 + 16;
        v10 = 0;
        v11 = v5;
        v6 = NULL;
        do {
            v12 = v9 + 32;
            if (*(uint8_t *)sub_141625540((void *)a4 + ((int64_t)v7 << 5), local_98, &local_90) == 0) {
                v7 = v7 + 1;
                v8 = (void *)v8 + 32;
                v9 = v12;
                goto continue_b20;
            }
            v13 = v8->f0x20_32;
            v14 = *(uint128_u *)v12;
            v15 = local_90;
            local_80 = v8->f0x28_64;
            local_88 = v13;
            local_78 = v14;
            if ((uint8_t)(v13 & 0x1f) >= 10) {
                if (((uint8_t)(v13 >> 9) & 1) == 0) {
                    sub_141620270((void *)v8 + 32);
                } else {
                    sub_1416202b0((void *)v8 + 32);
                }
            }
            local_68 = v15;
            v7 = v7 + 2;
            v8 = (void *)v8 + 64;
            v9 = v9 + 64;
            sub_141596340(&local_60, &local_60, v10 + 1);
            v10 = local_58;
            v6 = (void *)local_60;
            v16 = v6 + (v10 - 1) * 40;
            if (v16 != NULL) {
                *(uint32_u *)v16 = local_88;
                *(uint64_u *)(v16 + 8) = local_80;
                *(uint128_u *)(v16 + 16) = local_78;
                v17 = local_88;
                if ((uint8_t)(v17 & 0x1f) >= 10) {
                    if (((uint8_t)(v17 >> 9) & 1) == 0) {
                        sub_141620270(&local_88);
                    } else {
                        sub_1416202b0(&local_88);
                    }
                }
                *(uint32_u *)(v16 + 32) = local_68;
            }
            v18 = local_88;
            if ((uint8_t)(v18 & 0x1f) < 10) goto continue_b20;
            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                sub_141650390(&local_88);
            } else {
                sub_141650600(&local_88);
            }
        continue_b20:
            a4 = (struct s_141597230_3 *)shadow_3;
            v11 = v11 - 1;
        } while (v11 != 0);
        v3 = (struct s_141597230_32 *)local_48;
        v4 = (struct s_141597230_33 *)local_40;
    }
    v19 = (void *)v3->f0x110_64;
    v20 = VCALL(v19, 10)(v19) /* likely */;
    v21 = (void *)shadow_0;
    v22 = (void *)sub_14163d5f0(v4);
    v23 = v21 + 128;
    sub_141596580(v23, v22, (uint32_t)v20, local_94, v6);
    v24 = VCALL(v3, 108)(v3) /* likely */;
    if (sub_141594cd0(v23, (uint32_t)v24) != 0) {
        v25 = (struct s_1413d1a30_0 *)v4->f0x18_64;
        v4->f0x68_8 = v4->f0x68_8 | 2;
        if ((uint8_t)sub_1413d2340(v25) != 0) {
            sub_1413d1a30(v4->f0x18_64);
        }
    }
    sub_141591ff0(&local_60);
    return;
}
