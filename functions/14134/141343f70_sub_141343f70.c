/* sub_141343f70 @ 0x141343f70
 * 1124 bytes, 34 blocks, 268 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141343f82 __chkstk
 *   0x141344016 sub_140078900
 *   0x141344025 sub_1412dfcb0
 *   0x1413441f3 memset (import)
 *   0x14134421d sub_140078900
 *   0x14134422c sub_1412dfcb0
 *   0x141344255 sub_1412dfdb0
 *   0x141344293 sub_140078900
 *   0x1413442a5 sub_1412dfdb0
 *   0x1413442b3 sub_1412dfdb0
 *   0x1413442d4 sub_140078900
 *   0x1413442f1 sub_1412dfdb0
 *   0x141344323 sub_1412dfdb0
 *   0x141344330 sub_14000b700
 *   0x14134434b sub_1412dfc00
 *   0x141344379 sub_14000b770
 *   0x141344396 memset (import)
 *   0x1413443bb __security_check_cookie
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141343f70: likely: the text leaves out a computation its likely facts hide: icmp at 0x141344347 from and at 0x141344335 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14134434b
 * globals:
 *   0x141ffdba0 g_141ffdba0 arg
 * interface:
 *   signature: i32@rax sub_141343f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141343be0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141343f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[355];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[76];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[300];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint8_t _pad_0x330[24];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343f70_0) == 848, "");

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

// 0x141343f70 sub_141343f70 (1124 bytes)
// likely: the result (heuristic)
int32_t sub_141343f70(struct s_141343f70_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v31, v32, v34, v36, v37, v39, v41, v42, v43, v44;
    void *v4, *v8, *v45, *v47, *v48;
    uint8_t v10, v15, v38, v40, v49;
    uint128_t v16, v25, v26, v28, v29, v30, v33, v35;
    struct s_14000b770_0 *v46;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f8[160];

    __chkstk();
    v1 = a1->f0x348_64;
    v2 = a5;
    local_108 = a3;
    local_110 = v2;
    v3 = (uint64_t)local_f8 + ((uint32_t)-(uint64_t)local_f8 & 0xf);
    v4 = (void *)a1 + 384;
    v5 = v3 + 48;
    local_128 = v5;
    a1->f0x1a0_32 = 0;
    v6 = v3 + 64;
    if (v1 > 64) {
        local_120 = 64;
        sub_140078900(v3, &g_141ffdba0, 64, v4, (void *)a1 + 416, /*out rdi*/ &v7);
        v8 = (void *)a1 + 504;
        sub_1412dfcb0(v8, v3, /*out rsi*/ &v9);
        a1->f0x1a0_32 = 1;
        a1->f0x1f0_32 = v9;
        sub_1412dfdb0(v8, (void *)a1 + 780, 16);
        v10 = a1->f0x3c_8 & 2;
        local_128 = v6;
        a1->f0x320_64 = 13;
        a1->f0x328_64 = v7;
        if (v10 == 0) {
            sub_1412dfdb0(v8, a4, v7);
            sub_140078900(a2, a4, v7, v4, (void *)a1 + 416, /*out rdi*/ &v11);
        } else {
            sub_140078900(a2, a4, v7, v4, (void *)a1 + 416, /*out rdi*/ &v11);
            sub_1412dfdb0(v8, a2, v11);
        }
        sub_1412dfdb0(v8, &g_141ffdba0, (uint32_t)-v11 & 0xf);
        v12 = v3;
        v13 = 16;
    } else {
        local_120 = 128;
        sub_140078900(v3, &g_141ffdba0, 128, v4, (void *)a1 + 416, /*out rdi*/ &v14);
        sub_1412dfcb0((void *)a1 + 504, v3, /*out rsi*/ &v11);
        v15 = a1->f0x3c_8 & 2;
        v16 = *(uint128_u *)((void *)a1 + 780);
        a1->f0x1f0_32 = v11;
        a1->f0x320_64 = 13;
        *(uint128_u *)v5 = v16;
        a1->f0x328_64 = v14;
        if (v15 == 0) {
            if (v14 != 0) {
                if (v14 >= 64) {
                    v17 = v14 - 1 + v6;
                    v18 = (uint64_t)a2 - 1 + v14;
                    if (v6 > v18 || v17 < (uint64_t)a2) {
                        v19 = (uint64_t)a4 - 1 + v14;
                        if ((v6 > v19 || v17 < (uint64_t)a4) && ((uint64_t)a2 > v19 || v18 < (uint64_t)a4)) {
                            v20 = (uint64_t)a4 - v6;
                            v21 = (uint64_t)a2 - v6;
                            v22 = v6;
                            do {
                                v23 = v22 + v21;
                                v11 = v11 + 64;
                                v24 = v22 + 64;
                                v25 = *(uint128_u *)(a4 - (uint64_t)a2 + v23);
                                v26 = v25 ^ *(uint128_u *)v22;
                                *(uint128_u *)v22 = v25;
                                v27 = v22 + 16;
                                v28 = *(uint128_u *)v27;
                                v29 = *(uint128_u *)(v20 + 32 + v24 - 64);
                                *(uint128_u *)v23 = v26;
                                v30 = *(uint128_u *)(v20 + 16 + v24 - 64);
                                v31 = v21 + v24;
                                *(uint128_u *)(v31 - 48) = v28 ^ v30;
                                *(uint128_u *)v27 = v30;
                                v32 = v22 + 32;
                                v33 = *(uint128_u *)(v20 + 48 + v24 - 64);
                                *(uint128_u *)(v31 - 32) = *(uint128_u *)v32 ^ v29;
                                *(uint128_u *)v32 = v29;
                                v34 = v22 + 48;
                                v35 = *(uint128_u *)v34;
                                *(uint128_u *)v34 = v33;
                                *(uint128_u *)(v31 - 16) = v35 ^ v33;
                                v22 = v24;
                            } while (v11 < (v14 & 0xffffffffffffffc0));
                            v2 = local_110;
                        }
                    }
                }
                if (v11 < v14) {
                    v36 = v6 + v11;
                    v37 = v14 - v11;
                    do {
                        v38 = *(uint8_t *)v36;
                        v39 = v36 + ((uint64_t)a2 - v6);
                        v40 = *(uint8_t *)(a4 - (uint64_t)a2 + v39);
                        *(uint8_t *)v36 = v40;
                        *(uint8_t *)v39 = v38 ^ v40;
                        v36 = v36 + 1;
                        v37 = v37 - 1;
                    } while (v37 != 0);
                    v11 = v14;
                }
            }
        } else if (v14 != 0) {
            v41 = v6;
            v42 = v14;
            do {
                *(uint8_t *)v41 = *(uint8_t *)v41 ^ *(uint8_t *)(a4 - v6 + v41);
                *(uint8_t *)(a2 - v6 + v41) = *(uint8_t *)v41;
                v41 = v41 + 1;
                v42 = v42 - 1;
            } while (v42 != 0);
            v11 = v14;
        }
        v43 = (uint32_t)-v11 & 0xf;
        memset(v6 + v11, 0, v43) /* likely */;
        v44 = v43 + v11;
        v12 = v44 + v3;
        v13 = v44 + 32;
    }
    v45 = a2 + v11;
    v46 = (struct s_14000b770_0 *)local_128;
    *(uint128_u *)(v12 + 64) = *(uint128_u *)&a1->f0x320_64;
    v47 = (void *)a1 + 504;
    sub_1412dfdb0(v47, v46, v13);
    sub_14000b700(v3, local_120);
    v48 = (void *)a1 + 764;
    sub_1412dfc00(v47, (a1->f0x3c_8 & 2) == 0 ? (uint64_t)v46 : (uint64_t)v48);
    v49 = a1->f0x3c_8 & 2;
    a1->f0x348_64 = 0xffffffffffffffff;
    if (v49 == 0) {
        if ((uint32_t)sub_14000b770(v46, a4 + v11, 16) != 0) {
            if (v2 >= 17) {
                memset(v45 - v2 + 16, 0, v2 - 16) /* likely */;
            }
            return 0;
        }
        v2 = v2 - 16;
    } else {
        *(uint128_u *)v45 = *(uint128_u *)v48;
    }
    *(uint64_u *)local_108 = v2;
    return 1;
}
