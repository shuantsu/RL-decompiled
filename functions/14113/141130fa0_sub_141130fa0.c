/* sub_141130fa0 @ 0x141130fa0
 * 794 bytes, 53 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141131000 sub_14112e580
 *   0x141131060 sub_14112e580
 *   0x1411310b8 sub_14112e580
 *   0x1411311ce sub_14112e580
 *   0x1411311e9 sub_14112e820
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398580 g_142398580 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_141130fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141130fa0_1) == 28, "");

struct s_14112e820_2; /* likely: accessed elsewhere (types.h) */

// 0x141130fa0 sub_141130fa0 (794 bytes)
// likely: the result (heuristic)
uint64_t sub_141130fa0(void *a1, struct s_141130fa0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    struct s_14112e820_2 *v1;
    uint64_t v2, v10, v38, v41, v42;
    uint32_t v3, v4, v6, v7, v9, v11, v12, v16, v17, v19, v20, v22, v27, v30, v32, v35, v36;
    int32_t v5, v14, v18, v23, v24, v29, v31, v39;
    void *v8, *v15, *v21, *v28, *v34;
    uint8_t v13, v40;
    int64_t v25, v26, v33, v37;
    uint32_t local_58;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14112e820_2 *)a9;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    v5 = a6;
    v6 = shadow_1;
    v7 = *(uint32_u *)a3;
    v8 = a3 - a2->f0x10_32;
    local_58 = v7;
    v9 = *(uint32_u *)v8;
    if ((uint16_t)v7 == (uint16_t)v9) {
        if (v9 == v7) {
            v10 = sub_14112e580(a3 + 4, v8 + 4, a4);
            v11 = v10 + 4;
        } else {
            v12 = (v9 ^ v7) & 0xffffff;
            v10 = -v12;
            v11 = (int32_t)-(int32_t)(v12 != 0) + 3;
        }
        v13 = 1;
    } else {
        v13 = 0;
        v11 = v6;
    }
    v14 = v13 == 0 ? 0 : v11;
    v15 = a3 - a2->f0x14_32;
    v16 = (uint32_t)v13 - 1;
    v17 = *(uint32_u *)v15;
    if ((uint16_t)v7 == (uint16_t)v17) {
        if (v17 == v7) {
            v18 = (uint32_t)sub_14112e580(a3 + 4, v15 + 4, a4) + 4;
        } else {
            v18 = (int32_t)-(int32_t)(((v17 ^ v7) & 0xffffff) != 0) + 3;
        }
        if (v18 <= v14) {
            v19 = v14;
            v20 = v16;
        } else {
            v19 = v18;
            v20 = 1;
            v14 = v18;
            v16 = 1;
        }
    } else {
        v19 = v14;
        v20 = v16;
    }
    v21 = a3 - a2->f0x18_32;
    v22 = *(uint32_u *)v21;
    if ((uint16_t)v7 == (uint16_t)v22) {
        if (v22 == v7) {
            v23 = (uint32_t)sub_14112e580(a3 + 4, v21 + 4, a4) + 4;
        } else {
            v23 = (int32_t)-(int32_t)(((v22 ^ v7) & 0xffffff) != 0) + 3;
        }
        if (v23 > (int32_t)v19) {
            v19 = v23;
            v20 = 2;
            v14 = v23;
            v16 = 2;
        }
    }
    if ((int32_t)v19 < 4) {
        if (v5 < 56) {
            v24 = v4;
        } else {
            v24 = v4 + 1;
            v14 = (int32_t)v19 > 2 ? v19 : 0;
        }
        v25 = 0;
        v26 = 0;
        v27 = 0;
        do {
            v28 = a1 + (v25 << 3);
            v29 = *(uint32_u *)v28;
            if (v29 < v24) break;
            if (v29 <= (int64_t)((uint64_t)a4 - (uint64_t)a3)) {
                v30 = v29;
            } else {
                v31 = (uint32_t)(uint64_t)a4 - (uint32_t)(uint64_t)a3;
                if (v31 < v24) break;
                v30 = v31;
            }
            v32 = *(uint32_u *)(v28 + 4);
            if (v32 >= v3) goto continue_b43;
            if (v32 > 7) {
                v33 = v32;
            } else {
                v33 = *(uint32_u *)(g_142398580 + ((uint64_t)v32 << 2));
                if (v33 > (int64_t)((uint64_t)a3 - v2)) goto continue_b43;
                v34 = a3 - v33;
                v35 = *(uint32_u *)v34;
                if (v7 == v35) {
                    v30 = (uint32_t)(sub_14112e580(a3 + 4, v34 + 4, a4) + 4);
                } else {
                    v30 = ((v7 ^ v35) & 0xffffff) != 0 ? (uint32_t)0 : 3;
                }
                if ((int32_t)v30 < v24) goto continue_b43;
            }
            v36 = v33;
            v37 = v30;
            v38 = sub_14112e820(v30, (uint32_t)v33, v1);
            if ((uint8_t)v38 != 0) {
                if ((int32_t)v30 >= (int32_t)v26) {
                    if (v30 != (uint32_t)v26) {
                        if ((int32_t)v30 > (int32_t)(v26 + 1)) {
                            v26 = v37;
                            v27 = v36;
                            goto continue_b43;
                        }
                        v39 = (int32_t)v33 >> 7;
                        v40 = v39 <= (int32_t)v27;
                    } else {
                        v40 = (int32_t)v33 < (int32_t)v27;
                    }
                    if (v40 != 0) {
                        v26 = v37;
                        v27 = v36;
                    }
                }
            }
        continue_b43:
            v25 = v25 + 1;
        } while (v25 < 4);
        if (v14 < 2) {
            v41 = v27;
            return (v41 << 32) | (uint32_t)v26;
        }
        if (v14 + 1 >= (int32_t)v26 || (v14 + 2 >= (int32_t)v26 && (int32_t)v27 > 1023) || (v14 + 3 >= (int32_t)v26 && (int32_t)v27 >= 65536)) {
            return ((uint64_t)-v16 << 32) | (uint32_t)v14;
        }
        v41 = v27;
        v42 = (uint32_t)v26;
    } else {
        v41 = -v20;
        v42 = v19;
    }
    return (v41 << 32) | v42;
}
