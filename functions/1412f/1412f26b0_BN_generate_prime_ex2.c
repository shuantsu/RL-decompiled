/* BN_generate_prime_ex2 @ 0x1412f26b0
 * name: BN_generate_prime_ex2 (string, likely)
 * source (likely, from 5 reporter calls): crypto\bn\bn_prime.c:135-206
 * name from strings (likely, unique): "BN_generate_prime_ex2" in crypto\bn\bn_prime.c:135-149
 * 776 bytes, 39 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f26c9 __chkstk
 *   0x1412f26f4 sub_1411f1920
 *   0x1412f270c sub_1411f1a40
 *   0x1412f271a sub_1411f1b40
 *   0x1412f273f sub_1411f1920
 *   0x1412f2757 sub_1411f1a40
 *   0x1412f2766 sub_1411f1b40
 *   0x1412f278a sub_1411e1a00
 *   0x1412f2799 sub_1411f1920
 *   0x1412f27b1 sub_1411f1a40
 *   0x1412f27c2 sub_1411f1b40
 *   0x1412f27f6 sub_14126f3c0
 *   0x1412f27fe sub_14126f0e0
 *   0x1412f285c sub_1412f3070
 *   0x1412f287d sub_1412f32b0
 *   0x1412f28a7 (indirect)
 *   0x1412f28be (indirect)
 *   0x1412f28ea sub_1412f29c0
 *   0x1412f290d sub_141247e60
 *   0x1412f292c sub_1412f29c0
 *   0x1412f2950 sub_1412f29c0
 *   0x1412f296d sub_1412f2560
 *   0x1412f298e sub_1411e1720
 *   0x1412f2996 sub_14126efa0
 * structure: 21 ifs, 0 switches, 2 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fd4990 "BN_generate_prime_ex2"
 *   0x141fd49a8 "crypto\\bn\\bn_prime.c"
 * interface:
 *   signature: i32@rax BN_generate_prime_ex2(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f26b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f26b0_32) == 24, "");

// 0x1412f26b0 BN_generate_prime_ex2 (776 bytes)
// likely: the result (heuristic)
int32_t BN_generate_prime_ex2(struct s_1404e7ad0_0 *a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v10, v11, v12, v14;
    struct s_1412f26b0_32 *v2;
    struct s_14126efa0_0 *v3;
    int32_t v4, v16;
    bool v5;
    void *v6;
    struct s_1404e7ad0_0 *v7;
    uint32_t v8, v9, v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_1412f26b0_32 *)a6;
    v3 = (struct s_14126efa0_0 *)a7;
    __chkstk();
    v4 = a2 < 2049 ? (uint32_t)64 : 128;
    if (a2 <= 1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_prime.c", 135, "BN_generate_prime_ex2");
        sub_1411f1b40(3, 118, 0) /* likely */;
        return 0;
    }
    v5 = a4 != 0;
    if (!v5 && a3 != 0 && a2 <= 5 && a2 != 3) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_prime.c", 143, "BN_generate_prime_ex2");
        sub_1411f1b40(3, 118, 0) /* likely */;
        return 0;
    }
    v6 = (void *)sub_1411e1a00(4096);
    local_48 = (uint64_t)v6;
    if (v6 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_prime.c", 149, "BN_generate_prime_ex2");
        sub_1411f1b40(3, 0xc0100, 0) /* likely */;
        return 0;
    }
    sub_14126f3c0(v3);
    v7 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v3);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = 0;
        for (;;) {
        continue_b12:
            v10 = v9;
            if (v5) {
                v11 = sub_1412f32b0(a1, (uint32_t)a2, a3, v6, a4, v1, v3);
            } else {
                v11 = sub_1412f3070(a1, (uint32_t)a2, a3, v6, v3);
            }
            if ((uint32_t)v11 == 0) break;
            if (v2 == NULL) {
                v12 = 1;
            } else {
                v13 = v2->f0x0_32;
                if (v13 == 1) {
                    v14 = v2->f0x10_64;
                    if (v14 == 0) {
                        v12 = 1;
                    } else {
                        ((fn_t)v14)(0, v10, v2->f0x8_64) /* likely */;
                        v12 = 1;
                    }
                } else if (v13 == 2) {
                    v12 = ((fn_t)v2->f0x10_64)(0, v10) /* likely */;
                } else {
                    v12 = 0;
                }
            }
            v15 = v9 + 1;
            if ((uint32_t)v12 == 0) {
                v8 = 0;
                goto L_b38;
            }
            if (a3 != 0) {
                if ((uint32_t)sub_141247e60(v7, a1) == 0) {
                    v8 = 0;
                    goto L_b38;
                }
                v16 = 0;
                for (;;) {
                    if (v16 >= v4) break;
                    v17 = (uint32_t)sub_1412f29c0(a1, 1, v3, 0, v2);
                    if (v17 == -1) {
                        v8 = 0;
                        goto L_b38;
                    }
                    if (v17 != 0) {
                        v18 = (uint32_t)sub_1412f29c0(v7, 1, v3, 0, v2);
                        if (v18 == -1) {
                            v8 = 0;
                            goto L_b38;
                        }
                        if (v18 != 0) {
                            if ((uint32_t)sub_1412f2560(v2, 2, v9) /* likely */ != 0) goto continue_1412f2976;
                            v8 = 0;
                            goto L_b38;
                        }
                    }
                    v9 = v15;
                    goto continue_b12;
                continue_1412f2976:
                    v16 = v16 + 1;
                }
            } else {
                v19 = (uint32_t)sub_1412f29c0(a1, (uint32_t)v4, v3, 0, v2);
                if (v19 == -1) {
                    v8 = 0;
                    goto L_b38;
                }
                if (v19 == 0) {
                    v9 = v15;
                    continue;
                }
            }
            v8 = 1;
            goto L_b38;
        }
        v8 = 0;
    }
L_b38:
    sub_1411e1720();
    sub_14126efa0(v3);
    return v8;
}
