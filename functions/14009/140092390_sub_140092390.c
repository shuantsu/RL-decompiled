/* sub_140092390 @ 0x140092390
 * 1084 bytes, 48 blocks, 263 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * funclets: unwind sub_1400927d0
 * calls:
 *   0x14009243d sub_14038f5c0
 *   0x14009245c sub_14038f5c0
 *   0x14009248f memcpy (import)
 *   0x1400924bd memcpy (import)
 *   0x140092690 sub_1417096b8
 *   0x1400927bf sub_14008e6f0 noreturn
 *   0x1400927c6 _invalid_parameter_noinfo_noreturn (import)
 * structure: 24 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140092390: likely: the text leaves out a computation its likely facts hide: add at 0x140092683 from shl at 0x140092680 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140092690
 * interface:
 *   signature: i64@rax sub_140092390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140092390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140092390_0) == 32, "");

// 0x140092390 sub_140092390 (1084 bytes)
// likely: the result (heuristic)
struct s_140092390_0 *sub_140092390(struct s_140092390_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v17, v18, v20, v21, v22, v24, v25, v26, v28,
        v30, v32, v34, v35, v37, v38, v39, v40, v41;
    void *v10, *v13, *v23, *v27, *v31, *v42;
    uint128_t v15, v16, v29, v33;
    uint32_t v19, v36;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_48 = 0xfffffffffffffffe;
    v2 = a1->f0x10_64;
    if (0x7ffffffffffffffe - v2 < a2) {
        sub_14008e6f0(); /* does not return */
    }
    v3 = a2 + v2;
    v4 = a1->f0x18_64;
    v5 = v3 | 7;
    if (v5 > 0x7ffffffffffffffe) {
        v6 = 0x7ffffffffffffffe;
    } else {
        v7 = v4 >> 1;
        if (v4 > 0x7ffffffffffffffe - v7) {
            v6 = 0x7ffffffffffffffe;
        } else {
            v8 = v7 + v4;
            v6 = v5 >= v8 ? v5 : v8;
        }
    }
    v9 = (int64_t)(v6 + 1) < 0 ? 0xffffffffffffffff : (v6 << 1) + 2;
    if (v9 < 4096) {
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = (void *)sub_14038f5c0(v9) /* likely */;
        }
        local_50 = (uint64_t)v10;
    } else {
        v11 = sub_14038f5c0(v9 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v9 + 39) /* likely */;
        v10 = (void *)((v11 + 39) & 0xffffffffffffffe0);
        local_50 = (uint64_t)v10;
        *(uint64_u *)(v10 - 8) = v11;
    }
    a1->f0x10_64 = v3;
    a1->f0x18_64 = v6;
    if (v4 < 8) {
        v12 = v2 << 1;
        memcpy(v10, a1, v12) /* likely */;
        if (a4 == 0) {
            *(uint16_u *)(v10 + ((v2 + a4) << 1)) = 0;
        } else {
            v13 = v10 + v12;
            if (a4 > 15) {
                v14 = a4 & 0xfffffffffffffff0;
                v15 = v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 0, 0, 2, 3, 4, 5, 6, 7);
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = v14 - 16;
                v18 = v17 >> 4;
                v19 = (uint32_t)(v18 + 1) & 7;
                if (v17 > 111) {
                    v20 = 0;
                    v21 = (uint64_t)v19 - 1 - v18;
                    do {
                        v22 = (uint64_t)v13 + 240 + (v20 << 1);
                        *(uint128_u *)(v22 - 240) = v16;
                        *(uint128_u *)(v22 - 224) = v16;
                        *(uint128_u *)(v22 - 208) = v16;
                        *(uint128_u *)(v22 - 192) = v16;
                        *(uint128_u *)(v22 - 176) = v16;
                        *(uint128_u *)(v22 - 160) = v16;
                        *(uint128_u *)(v22 - 144) = v16;
                        *(uint128_u *)(v22 - 128) = v16;
                        *(uint128_u *)(v22 - 112) = v16;
                        *(uint128_u *)(v22 - 96) = v16;
                        *(uint128_u *)(v22 - 80) = v16;
                        *(uint128_u *)(v22 - 64) = v16;
                        *(uint128_u *)(v22 - 48) = v16;
                        *(uint128_u *)(v22 - 32) = v16;
                        *(uint128_u *)(v22 - 16) = v16;
                        *(uint128_u *)v22 = v16;
                        v20 = v20 + 128;
                        v21 = v21 + 8;
                    } while (v21 != 0);
                } else {
                    v20 = 0;
                }
                if (v19 != 0) {
                    v23 = v10 + ((v20 << 1) + v12) + 16;
                    v24 = -(uint64_t)v19;
                    do {
                        *(uint128_u *)(v23 - 16) = v16;
                        *(uint128_u *)v23 = v16;
                        v23 = v23 + 32;
                        v24 = v24 + 1;
                    } while (v24 != 0);
                }
                if (v14 == a4) {
                    *(uint16_u *)(v10 + ((v2 + a4) << 1)) = 0;
                    a1->f0x0_64 = (uint64_t)v10;
                    return a1;
                }
                v13 = v13 + (v14 << 1);
                v25 = a4 - v14;
            } else {
                v25 = a4;
            }
            v26 = 0;
            do {
                *(uint16_u *)(v13 + (v26 << 1)) = v1;
                v26 = v26 + 1;
            } while (v25 != v26);
            *(uint16_u *)(v10 + ((v2 + a4) << 1)) = 0;
        }
    } else {
        v27 = (void *)a1->f0x0_64;
        v28 = v2 << 1;
        memcpy(v10, v27, v28, /*out xmm0*/ &v29) /* likely */;
        if (a4 == 0) {
            v30 = __clobbered_rcx;
        } else {
            v31 = v10 + v28;
            if (a4 > 15) {
                v32 = a4 & 0xfffffffffffffff0;
                v33 = v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 0, 0, 2, 3, 4, 5, 6, 7);
                v29 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v34 = v32 - 16;
                v35 = v34 >> 4;
                v36 = (uint32_t)(v35 + 1) & 7;
                if (v34 > 111) {
                    v30 = 0;
                    v37 = (uint64_t)v36 - 1 - v35;
                    do {
                        v38 = (uint64_t)v31 + 240 + (v30 << 1);
                        *(uint128_u *)(v38 - 240) = v29;
                        *(uint128_u *)(v38 - 224) = v29;
                        *(uint128_u *)(v38 - 208) = v29;
                        *(uint128_u *)(v38 - 192) = v29;
                        *(uint128_u *)(v38 - 176) = v29;
                        *(uint128_u *)(v38 - 160) = v29;
                        *(uint128_u *)(v38 - 144) = v29;
                        *(uint128_u *)(v38 - 128) = v29;
                        *(uint128_u *)(v38 - 112) = v29;
                        *(uint128_u *)(v38 - 96) = v29;
                        *(uint128_u *)(v38 - 80) = v29;
                        *(uint128_u *)(v38 - 64) = v29;
                        *(uint128_u *)(v38 - 48) = v29;
                        *(uint128_u *)(v38 - 32) = v29;
                        *(uint128_u *)(v38 - 16) = v29;
                        *(uint128_u *)v38 = v29;
                        v30 = v30 + 128;
                        v37 = v37 + 8;
                    } while (v37 != 0);
                } else {
                    v30 = 0;
                }
                if (v36 != 0) {
                    v30 = (v30 << 1) + v28 + (uint64_t)v10 + 16;
                    v39 = -(uint64_t)v36;
                    do {
                        *(uint128_u *)(v30 - 16) = v29;
                        *(uint128_u *)v30 = v29;
                        v30 = v30 + 32;
                        v39 = v39 + 1;
                    } while (v39 != 0);
                }
                if (v32 == a4) goto L_b30;
                v31 = v31 + (v32 << 1);
                v30 = a4 - v32;
            } else {
                v30 = a4;
            }
            v40 = 0;
            do {
                *(uint16_u *)(v31 + (v40 << 1)) = v1;
                v40 = v40 + 1;
            } while (v30 != v40);
        }
    L_b30:
        *(uint16_u *)(v10 + ((v2 + a4) << 1)) = 0;
        v41 = v4 + 2 + v4;
        if (v41 >= 4096) {
            v42 = v27 - 8;
            if ((uint64_t)v42 - *(uint64_u *)v42 > 31) {
                _invalid_parameter_noinfo_noreturn(v30, v41) /* likely */;
                __trap("ud");
            }
            v41 = (v4 << 1) + 41;
        }
        sub_14038f780(v41, v29);
    }
    a1->f0x0_64 = (uint64_t)v10;
    return a1;
}
