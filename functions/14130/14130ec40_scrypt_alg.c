/* scrypt_alg @ 0x14130ec40
 * name: scrypt_alg (string, likely)
 * source (likely, from 10 reporter calls): providers\implementations\kdfs\scrypt.c:427-513
 * name from strings (likely, unique): "scrypt_alg" in providers\implementations\kdfs\scrypt.c:427-511
 * 1090 bytes, 36 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ec5e __chkstk
 *   0x14130eca9 sub_1411f1920
 *   0x14130ecc1 sub_1411f1a40
 *   0x14130ecd2 sub_1411f1b40
 *   0x14130ed00 sub_1411f1920
 *   0x14130ed18 sub_1411f1a40
 *   0x14130ed29 sub_1411f1b40
 *   0x14130ed59 sub_1411f1920
 *   0x14130ed71 sub_1411f1a40
 *   0x14130ed82 sub_1411f1b40
 *   0x14130eda6 sub_1411f1920
 *   0x14130edbe sub_1411f1a40
 *   0x14130edcf sub_1411f1b40
 *   0x14130edee sub_1411f1920
 *   0x14130ee06 sub_1411f1a40
 *   0x14130ee17 sub_1411f1b40
 *   0x14130ee3b sub_1411f1920
 *   0x14130ee53 sub_1411f1a40
 *   0x14130ee64 sub_1411f1b40
 *   0x14130ee99 sub_1411e16d0
 *   0x14130eea6 sub_1411f1920
 *   0x14130eebe sub_1411f1a40
 *   0x14130eecf sub_1411f1b40
 *   0x14130ef4f sub_1412a0d10
 *   0x14130ef92 sub_14130e9c0
 *   0x14130f004 sub_1412a0d10
 *   0x14130f015 sub_1411f1920
 *   0x14130f02d sub_1411f1a40
 *   0x14130f03e sub_1411f1b40
 *   0x14130f056 sub_1411e1820
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea7c0 "providers\\implementations\\kdfs\\scrypt.c"
 *   0x141fea850 "scrypt_alg"
 * interface:
 *   signature: i32@rax scrypt_alg(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130ec40 scrypt_alg (1090 bytes)
// likely: the result (heuristic)
int32_t scrypt_alg(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint32_t v1, v23, v24;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v16, v17, v20;
    bool v10;
    uint128_t v11, v15;
    void *v18, *v19, *v21, *v22;
    uint64_t local_58;

    v1 = a10;
    v2 = a11;
    v3 = a12;
    v4 = a13;
    v5 = a9;
    v6 = a8;
    v7 = a5;
    v8 = a7;
    v9 = a6;
    __chkstk();
    if (v9 == 0) {
        return 0;
    }
    v10 = v8 == 0;
    if (v10) {
        return 0;
    }
    if (v7 < 2) {
        return 0;
    }
    if ((v7 & (v7 - 1)) != 0) {
        return 0;
    }
    v11 = 0x3fffffff / (uint128_t)v9;
    if ((uint128_t)(uint64_t)v11 != v11) __trap("de");
    (void)(0x3fffffff % (uint128_t)v9);
    if (v8 <= (uint64_t)v11) {
        v12 = v9 << 4;
        if (v12 <= 63 && v7 >= (uint64_t)1 << ((uint8_t)v12 & 0x3f)) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 438, "scrypt_alg");
            sub_1411f1b40(6, 172, 0) /* likely */;
            return 0;
        }
        v13 = (v9 * v8) << 7;
        if (v13 < 0x80000000) {
            v14 = v7 + 2;
            v15 = 0x1ffffffffffffff / (uint128_t)v9;
            if ((uint128_t)(uint64_t)v15 != v15) __trap("de");
            (void)(0x1ffffffffffffff % (uint128_t)v9);
            if (v14 <= (uint64_t)v15) {
                v16 = (v14 * v9) << 7;
                if (v13 <= ~v16) {
                    v17 = v16 + v13;
                    local_58 = v17;
                    if (v17 <= v6) {
                        if (v5 != 0) {
                            v18 = (void *)sub_1411e16d0(v17);
                            if (v18 != NULL) {
                                v19 = v18 + v13;
                                v20 = v9 << 7;
                                v21 = v19 + v20;
                                if ((uint32_t)sub_1412a0d10(a1, a2, a3, a4, 1, v2, (uint32_t)v13, v18, v3, v4) != 0) {
                                    if (!v10) {
                                        v22 = v18;
                                        do {
                                            sub_14130e9c0(v22, v9, v7, v19, v21, v21 + v20);
                                            v22 = v22 + v20;
                                            v8 = v8 - 1;
                                        } while (v8 != 0);
                                    }
                                    if ((uint32_t)sub_1412a0d10(a1, a2, v18, (uint32_t)v13, 1, v2, v1, v5, v3, v4) != 0) {
                                        v23 = 1;
                                        sub_1411e1820(v18, v17, "providers\\implementations\\kdfs\\scrypt.c", 513) /* likely */;
                                        return v23;
                                    }
                                }
                                sub_1411f1920();
                                sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 511, "scrypt_alg");
                                sub_1411f1b40(6, 181, 0) /* likely */;
                                v23 = 0;
                                sub_1411e1820(v18, v17, "providers\\implementations\\kdfs\\scrypt.c", 513) /* likely */;
                                return v23;
                            }
                            sub_1411f1920();
                            sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 492, "scrypt_alg");
                            sub_1411f1b40((uint32_t)((uint64_t)v18 + 6), 0xc0100, 0) /* likely */;
                            v24 = 0;
                        } else {
                            v24 = 1;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 482, "scrypt_alg");
                        sub_1411f1b40(6, 172, 0) /* likely */;
                        v24 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 473, "scrypt_alg");
                    sub_1411f1b40(6, 172, 0) /* likely */;
                    v24 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 466, "scrypt_alg");
                sub_1411f1b40(6, 172, 0) /* likely */;
                v24 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 456, "scrypt_alg");
            sub_1411f1b40(6, 172, 0) /* likely */;
            v24 = 0;
        }
        return v24;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 427, "scrypt_alg");
    sub_1411f1b40(6, 172, 0) /* likely */;
    return 0;
}
