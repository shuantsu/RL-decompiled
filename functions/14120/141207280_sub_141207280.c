/* sub_141207280 @ 0x141207280
 * source (likely, from 3 reporter calls): crypto\pem\pem_lib.c:636-666
 * contains code of (likely; no name: none is this function's alone): PEM_write_bio (crypto\pem\pem_lib.c:664)
 * 684 bytes, 32 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120729f __chkstk
 *   0x1412072b6 sub_14125aa80
 *   0x1412072dc sub_14125ab30
 *   0x141207309 sub_1411e3460
 *   0x141207320 sub_1411e3460
 *   0x14120733d sub_1411e3460
 *   0x141207366 sub_1411e3460
 *   0x141207383 sub_1411e3460
 *   0x1412073a3 sub_1411e16d0
 *   0x1412073f3 sub_14125ab40
 *   0x141207411 sub_1411e3460
 *   0x141207442 sub_14125aab0
 *   0x141207457 sub_1411e3460
 *   0x141207472 sub_1411e3460
 *   0x14120748a sub_1411e3460
 *   0x1412074a3 sub_1411e3460
 *   0x1412074c3 sub_1411f1920
 *   0x1412074db sub_1411f1a40
 *   0x1412074ea sub_1411f1b40
 *   0x1412074f2 sub_14125aa50
 *   0x14120750c sub_1411e1820
 * structure: 21 ifs, 0 switches, 3 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82ea0 "-----BEGIN "
 *   0x141f82eac "-----\n"
 *   0x141f82eb8 "-----END "
 *   0x141f82ec8 "PEM_write_bio"
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_141207280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14125ab30_0; /* likely: accessed elsewhere (types.h) */

struct s_14125ab40_0; /* likely: accessed elsewhere (types.h) */

struct s_14125aab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141207280 sub_141207280 (684 bytes)
// likely: the result (heuristic)
int32_t sub_141207280(struct s_1411e3820_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_14125ab30_0 *v1;
    uint64_t v2, v6;
    uint32_t v3, v5, v8, v12, v13, v15, v19;
    void *v4;
    int32_t v7, v9, v10, v11, v16, v17;
    int64_t v14, v18;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = (struct s_14125ab30_0 *)sub_14125aa80();
    local_40 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_14125ab30(v1);
        v2 = 0xffffffffffffffff;
        do {
            v2 = v2 + 1;
        } while (*(uint8_t *)(a2 + v2) != 0);
        if ((uint32_t)sub_1411e3460(a1, "-----BEGIN ", 11) != 11) {
            v3 = 0x80007;
            v4 = NULL;
            v5 = 0;
        } else if ((uint32_t)sub_1411e3460(a1, a2, (uint32_t)v2) != (uint32_t)v2) {
            v3 = 0x80007;
            v4 = NULL;
            v5 = 0;
        } else if ((uint32_t)sub_1411e3460(a1, "-----\n", 6) != 6) {
            v3 = 0x80007;
            v4 = NULL;
            v5 = 0;
        } else {
            v6 = 0xffffffffffffffff;
            do {
                v6 = v6 + 1;
            } while (*(uint8_t *)(a3 + v6) != 0);
            if ((int32_t)v6 >= 1) {
                if ((uint32_t)sub_1411e3460(a1, a3, (uint32_t)v6) != (uint32_t)v6) {
                    v3 = 0x80007;
                    v4 = NULL;
                    v5 = 0;
                    goto L_b30;
                }
                if ((uint32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) != 1) {
                    v3 = 0x80007;
                    v4 = NULL;
                    v5 = 0;
                    goto L_b30;
                }
            }
            v4 = (void *)sub_1411e16d0(8192);
            if (v4 != NULL) {
                v7 = a5;
                if (v7 < 1) {
                    v8 = 0;
                } else {
                    v9 = v7;
                    v10 = 0;
                    v8 = 0;
                    do {
                        v11 = v9 > 5120 ? 5120 : v9;
                        if ((uint32_t)sub_14125ab40(local_40, v4, &local_48, v10 + shadow_3, v11) != 0) {
                            v12 = local_48;
                            if (v12 == 0) {
                                v13 = v12;
                                goto continue_b19;
                            }
                            v14 = sub_1411e3460(a1, v4, v12);
                            v15 = local_48;
                            if ((uint32_t)v14 == v15) {
                                v13 = v15;
                                goto continue_b19;
                            }
                        }
                        v3 = 0x80007;
                        v5 = 0;
                        goto L_b30;
                    continue_b19:
                        v8 = v8 + v13;
                        v16 = v9 - v11;
                        v9 = v16;
                        v10 = v10 + v11;
                    } while (v9 > 0);
                }
                sub_14125aab0(local_40, v4, &local_48);
                v17 = local_48;
                if (v17 >= 1) {
                    v18 = sub_1411e3460(a1, v4, (uint32_t)v17);
                    if ((uint32_t)v18 != local_48) {
                        v3 = 0x80007;
                        v5 = 0;
                        goto L_b30;
                    }
                }
                if ((uint32_t)sub_1411e3460(a1, "-----END ", 9) != 9) {
                    v3 = 0x80007;
                    v5 = 0;
                } else if ((uint32_t)sub_1411e3460(a1, shadow_1, (uint32_t)v2) != (uint32_t)v2) {
                    v3 = 0x80007;
                    v5 = 0;
                } else if ((uint32_t)sub_1411e3460(a1, "-----\n", 6) != 6) {
                    v3 = 0x80007;
                    v5 = 0;
                } else {
                    v19 = v8 + local_48;
                    if (v19 != 0) {
                        v5 = v19;
                        goto L_b31;
                    }
                    v3 = 0x80007;
                    v5 = v19;
                }
            } else {
                v3 = 0xc0100;
                v5 = 0;
            }
        }
    } else {
        v3 = 0xc0100;
        v4 = NULL;
        v5 = 0;
    }
L_b30:
    sub_1411f1920();
    sub_1411f1a40("crypto\\pem\\pem_lib.c", 664, "PEM_write_bio");
    sub_1411f1b40(9, v3, 0) /* likely */;
L_b31:
    sub_14125aa50();
    sub_1411e1820(v4, 8192, "crypto\\pem\\pem_lib.c", 666) /* likely */;
    return v5;
}
