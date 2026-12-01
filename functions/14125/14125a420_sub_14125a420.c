/* sub_14125a420 @ 0x14125a420
 * source (likely, from 2 reporter calls): crypto\evp\evp_key.c:90-91
 * 663 bytes, 41 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a430 __chkstk
 *   0x14125a47e virtual int AK::WriteBytesCount::Count(void) const
 *   0x14125a488 sub_140279080
 *   0x14125a4a8 sub_141246bc0
 *   0x14125a4c6 sub_141246bc0
 *   0x14125a4d7 sub_1411f8690
 *   0x14125a4f1 sub_1411f7d90
 *   0x14125a529 sub_1411f7dd0
 *   0x14125a546 sub_1411f7dd0
 *   0x14125a569 sub_1411f7dd0
 *   0x14125a583 sub_1411f7bf0
 *   0x14125a5a9 sub_1411f7d90
 *   0x14125a5c3 sub_1411f7dd0
 *   0x14125a5dd sub_1411f7bf0
 *   0x14125a652 sub_1411f7d90
 *   0x14125a669 virtual int AK::WriteBytesCount::Count(void) const
 *   0x14125a67d sub_1411f85e0
 *   0x14125a68c sub_14000b700
 *   0x14125a6a0 __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8e910 "crypto\\evp\\evp_key.c"
 *   0x141f8e928 "assertion failed: nkey <= EVP_MAX_KEY_LENGTH"
 *   0x141f8e958 "assertion failed: niv <= EVP_MAX_IV_LENGTH"
 * interface:
 *   signature: i32@rax sub_14125a420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

// 0x14125a420 sub_14125a420 (663 bytes)
// likely: the result (heuristic)
int32_t sub_14125a420(struct s_140279080_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    int32_t v3, v4;
    struct s_1411f7bf0_0 *v5;
    uint32_t v6, v7, v8, v9, v11, v12, v13, v15, v16, v17;
    uint64_t v10, v14;
    uint8_t local_e8[32];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[64];

    __chkstk();
    v1 = (void *)a7;
    v2 = (void *)a8;
    local_c4 = 0;
    local_c8 = 0;
    local_b8 = a4;
    local_b0 = (uint64_t)a3;
    local_a8 = (uint64_t)a1;
    v3 = (uint32_t)AK__WriteBytesCount__Count(a1);
    v4 = (uint32_t)sub_140279080(a1);
    if (v3 >= 65) {
        sub_141246bc0("assertion failed: nkey <= EVP_MAX_KEY_LENGTH") /* likely */;
    }
    if (v4 >= 17) {
        sub_141246bc0("assertion failed: niv <= EVP_MAX_IV_LENGTH") /* likely */;
    }
    if (a4 != 0) {
        v5 = (struct s_1411f7bf0_0 *)sub_1411f8690();
        if (v5 != NULL) {
            if ((uint32_t)sub_1411f7d90(v5, a2, 0) != 0) {
                v6 = a6;
                v7 = 0;
                v8 = v3;
                v9 = v4;
                for (;;) {
                    local_c0 = v7 + 1;
                    if (v7 != 0) {
                        if ((uint32_t)sub_1411f7dd0(v5, local_98, local_c8) == 0) break;
                    }
                    if ((uint32_t)sub_1411f7dd0(v5, local_b8, (int64_t)(int32_t)a5) == 0) break;
                    v10 = local_b0;
                    if (v10 != 0) {
                        if ((uint32_t)sub_1411f7dd0(v5, v10, 8) == 0) break;
                    }
                    if ((uint32_t)sub_1411f7bf0(v5, local_98, &local_c8) == 0) break;
                    if (v6 >= 2) {
                        v11 = 1;
                        do {
                            if ((uint32_t)sub_1411f7d90(v5, a2, 0) == 0) goto break_b38;
                            if ((uint32_t)sub_1411f7dd0(v5, local_98, local_c8) == 0) goto break_b38;
                            if ((uint32_t)sub_1411f7bf0(v5, local_98, &local_c8) == 0) goto break_b38;
                            v12 = v11 + 1;
                            v11 = v12;
                        } while (v11 < v6);
                    }
                    v13 = local_c8;
                    if (v8 == 0) {
                        v14 = 0;
                    } else {
                        v14 = 0;
                        for (;;) {
                            if ((uint32_t)v14 == v13) break;
                            if (v1 != NULL) {
                                *(uint8_t *)v1 = *(uint8_t *)(local_e8 + v14 + 80);
                                v1 = v1 + 1;
                            }
                            v14 = (uint32_t)v14 + 1;
                            v15 = v8 - 1;
                            if (v8 == 1) {
                                v8 = v15;
                                break;
                            }
                            v8 = v15;
                        }
                    }
                    if (v9 != 0 && (uint32_t)v14 != v13) {
                        for (;;) {
                            if ((uint32_t)v14 == v13) break;
                            if (v2 != NULL) {
                                *(uint8_t *)v2 = *(uint8_t *)(local_e8 + v14 + 80);
                                v2 = v2 + 1;
                            }
                            v16 = v9 - 1;
                            if (v9 == 1) {
                                v9 = v16;
                                break;
                            }
                            v14 = (uint32_t)v14 + 1;
                            v9 = v16;
                        }
                    }
                    if (v8 == 0 && v9 == 0) {
                        local_c4 = (uint32_t)AK__WriteBytesCount__Count(local_a8);
                        break;
                    }
                    if ((uint32_t)sub_1411f7d90(v5, a2, 0) == 0) break;
                    v7 = local_c0;
                }
            break_b38:;
            }
        }
        sub_1411f85e0(v5);
        sub_14000b700(local_98, 64);
        v17 = local_c4;
    } else {
        v17 = v3;
    }
    return v17;
}
