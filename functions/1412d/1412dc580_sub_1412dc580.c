/* sub_1412dc580 @ 0x1412dc580
 * 730 bytes, 31 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dc592 __chkstk
 *   0x1412dc5e4 (indirect)
 *   0x1412dc6a1 (indirect)
 *   0x1412dc6c1 sub_1412dc9a0
 *   0x1412dc700 (indirect)
 *   0x1412dc70d (indirect)
 *   0x1412dc81f (indirect)
 *   0x1412dc844 __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412dc580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbd30_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412dc580_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[14];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc580_0) == 56, "");

// 0x1412dc580 sub_1412dc580 (730 bytes)
// likely: the result (heuristic)
int32_t sub_1412dc580(struct s_1412dc580_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28;
    uint32_t v5, v6, v30;
    void *v8, *v29;
    uint128_t v24;
    uint8_t local_a8[48];
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    __chkstk();
    v1 = a1->f0x0_8;
    v2 = a5;
    v3 = a1->f0x28_64;
    v4 = a1->f0x30_64;
    local_68 = v2;
    local_78 = v1;
    local_70 = v3;
    if ((v1 & 0x40) == 0) {
        ((fn_t)v3)(a1, (void *)a1 + 16, v4) /* likely */;
        a1->f0x20_64 = a1->f0x20_64 + 1;
        v2 = local_68;
    }
    v5 = (uint32_t)v1 & 7;
    v6 = 15 - v5;
    a1->f0x0_8 = v5;
    if (v6 > 14) {
        v7 = 0;
    } else {
        v8 = (void *)a1 + v6;
        v7 = 0;
        v9 = v5;
        do {
            v10 = *(uint8_t *)v8;
            *(uint8_t *)v8 = 0;
            v7 = (v7 | v10) << 8;
            v8 = v8 + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v11 = v7 | a1->f0xf_8;
    a1->f0xf_8 = 1;
    if (v11 == a4) {
        a1->f0x20_64 = a1->f0x20_64 + (((a4 + 15) | 8) >> 3);
        if (a1->f0x20_64 < 0x2000000000000001) {
            v12 = a4 >> 4;
            if (v12 != 0) {
                ((fn_t)v2)(a2, a3, v12, v4, a1, (void *)a1 + 16) /* likely */;
                v13 = a4 & 0xfffffffffffffff0;
                if (a4 == v13) {
                    a4 = 0;
                } else {
                    sub_1412dc9a0(a1, v13 >> 4);
                    a4 = a4 - v13;
                    a2 = a2 + v13;
                    a3 = a3 + v13;
                }
            }
            if (a4 == 0) {
                v14 = local_70;
            } else {
                v15 = 0;
                v16 = 0;
                do {
                    v16 = (uint32_t)v16 + 1;
                    v17 = v15 + (uint64_t)a1 + 16;
                    *(uint8_t *)v17 = *(uint8_t *)v17 ^ *(uint8_t *)(a2 + v15);
                    v15 = v16;
                } while (v15 < a4);
                v14 = local_70;
                ((fn_t)v14)((void *)a1 + 16, (void *)a1 + 16, v4) /* likely */;
                ((fn_t)v14)(a1, &local_60, v4) /* likely */;
                if (a4 < 64) {
                    v18 = 0;
                } else {
                    v19 = (uint32_t)(a4 - 1);
                    v20 = v19 + (uint64_t)a3;
                    if (((uint64_t)a3 > (uint64_t)&local_60 + v19 || v20 < (uint64_t)&local_60) && ((uint64_t)a3 > v19 + (uint64_t)a2 || v20 < (uint64_t)a2)) {
                        v21 = 0;
                        v22 = 32;
                        v18 = 0;
                        do {
                            v23 = (uint32_t)(v22 - 16);
                            v18 = (uint32_t)v18 + 64;
                            v24 = *(uint128_u *)(local_a8 + v23 + 72);
                            *(uint128_u *)(a3 + v21) = *(uint128_u *)(a2 + v21) ^ *(uint128_u *)(local_a8 + v21 + 72);
                            *(uint128_u *)(a3 + v23) = *(uint128_u *)(a2 + v23) ^ v24;
                            v25 = (uint32_t)v22;
                            *(uint128_u *)(a3 + v25) = *(uint128_u *)(a2 + v25) ^ *(uint128_u *)(local_a8 + v25 + 72);
                            v26 = (uint32_t)(v22 + 16);
                            *(uint128_u *)(a3 + v26) = *(uint128_u *)(a2 + v26) ^ *(uint128_u *)(local_a8 + v26 + 72);
                            v21 = v18;
                            v22 = (uint32_t)v22 + 64;
                        } while (v21 < (a4 & 0xffffffffffffffc0));
                    } else {
                        v18 = 0;
                    }
                }
                v27 = (uint32_t)v18;
                while (v27 < a4) {
                    v18 = (uint32_t)v18 + 1;
                    *(uint8_t *)(a3 + v27) = *(uint8_t *)(a2 + v27) ^ *(uint8_t *)(local_a8 + v27 + 72);
                    v27 = v18;
                }
            }
            v28 = 16 - v6;
            v29 = (void *)a1 + v6;
            while (v28 != 0) {
                *(uint8_t *)v29 = 0;
                v28 = v28 - 1;
                v29 = v29 + 1;
            }
            ((fn_t)v14)(a1, &local_60, v4) /* likely */;
            a1->f0x10_64 = a1->f0x10_64 ^ local_60;
            a1->f0x18_64 = a1->f0x18_64 ^ local_58;
            a1->f0x0_8 = local_78;
            v30 = 0;
        } else {
            v30 = 0xfffffffe;
        }
    } else {
        v30 = 0xffffffff;
    }
    return v30;
}
