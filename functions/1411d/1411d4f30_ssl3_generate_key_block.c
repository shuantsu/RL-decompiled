/* ssl3_generate_key_block @ 0x1411d4f30
 * name: ssl3_generate_key_block (string, likely)
 * source (likely, from 2 reporter calls): ssl\s3_enc.c:37
 * name from strings (likely, unique): "ssl3_generate_key_block" in ssl\s3_enc.c:37
 * 792 bytes, 30 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d4f45 __chkstk
 *   0x1411d4f87 sub_14119e2b0
 *   0x1411d4fa7 sub_14119e2b0
 *   0x1411d4fb4 sub_1411f8690
 *   0x1411d4fbc sub_1411f8690
 *   0x1411d501d memset (import)
 *   0x1411d5031 sub_1411f7d90
 *   0x1411d5049 sub_1411f7dd0
 *   0x1411d5068 sub_1411f7dd0
 *   0x1411d5085 sub_1411f7dd0
 *   0x1411d50a2 sub_1411f7dd0
 *   0x1411d50ba sub_1411f7bf0
 *   0x1411d50d2 sub_1411f7d90
 *   0x1411d50f1 sub_1411f7dd0
 *   0x1411d510c sub_1411f7dd0
 *   0x1411d512d sub_1411f7bf0
 *   0x1411d5144 memcpy (import)
 *   0x1411d514e sub_1411f7bf0
 *   0x1411d5171 sub_14000b700
 *   0x1411d5180 sub_1411f1920
 *   0x1411d5198 sub_1411f1a40
 *   0x1411d51a5 sub_1411f1920
 *   0x1411d51b1 sub_1411f1920
 *   0x1411d51bd sub_1411f1920
 *   0x1411d51c9 sub_1411f1920
 *   0x1411d51e1 sub_1411f1a40
 *   0x1411d51f6 sub_1411a0480
 *   0x1411d51fe sub_1411f85e0
 *   0x1411d5206 sub_1411f85e0
 *   0x1411d5210 sub_14119e320
 *   0x1411d521a sub_14119e320
 *   0x1411d522b __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f62998 "ssl3_generate_key_block"
 *   0x141f629b0 "ssl\\s3_enc.c"
 * interface:
 *   signature: i32@rax ssl3_generate_key_block(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d4f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_1411d4f30_33 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411d4f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4f30_0) == 2472, "");

struct s_1411d4f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4f30_32) == 1072, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d4f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4f30_33) == 16, "");

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d4f30 ssl3_generate_key_block (792 bytes)
// likely: the result (heuristic)
int32_t ssl3_generate_key_block(struct s_1411d4f30_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1411d4f30_32 *v1, *v3;
    uint64_t v2, v4, v7, v9, v11, v12, v17, v18, v19;
    struct s_1411f7bf0_0 *v5;
    struct s_1411f7bf0_0 *v6;
    uint32_t v8, v10;
    void *v13;
    struct s_1411d4f30_33 *v14, *v15;
    int32_t v16;
    uint8_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[16];

    __chkstk();
    local_88 = 65;
    local_84 = 0;
    v1 = (struct s_1411d4f30_32 *)a1->f0x9a0_64;
    v2 = sub_14119e2b0(v1->f0x0_64, 4, v1->f0x428_64);
    v3 = (struct s_1411d4f30_32 *)a1->f0x9a0_64;
    local_80 = v2;
    v4 = sub_14119e2b0(v3->f0x0_64, 64, v3->f0x428_64);
    local_78 = v4;
    v5 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    v6 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (local_80 == 0 || v4 == 0 || v5 == NULL || v6 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", 37, "ssl3_generate_key_block");
        v7 = 0xc0100;
        sub_1411a0480(a1, 80, v7, 0);
    } else {
        if (a3 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = v8 + 1;
                if (v10 > 16) {
                    sub_1411f1920();
                    v11 = 44;
                    sub_1411f1a40("ssl\\s3_enc.c", v11, "ssl3_generate_key_block");
                    v12 = 0xc0103;
                } else {
                    memset(local_58, local_88, v10) /* likely */;
                    v13 = (void *)local_78;
                    local_88 = local_88 + 1;
                    if ((uint32_t)sub_1411f7d90(v6, v13, 0) != 0) {
                        if ((uint32_t)sub_1411f7dd0(v6, local_58, v10) != 0) {
                            v14 = (struct s_1411d4f30_33 *)a1->f0x910_64;
                            if ((uint32_t)sub_1411f7dd0(v6, (void *)v14 + 80, v14->f0x8_64) != 0) {
                                if ((uint32_t)sub_1411f7dd0(v6, (void *)a1 + 320, 32) != 0) {
                                    if ((uint32_t)sub_1411f7dd0(v6, (void *)a1 + 352, 32) != 0) {
                                        if ((uint32_t)sub_1411f7bf0(v6, local_70, 0) != 0) {
                                            if ((uint32_t)sub_1411f7d90(v5, local_80, 0) != 0) {
                                                v15 = (struct s_1411d4f30_33 *)a1->f0x910_64;
                                                if ((uint32_t)sub_1411f7dd0(v5, (void *)v15 + 80, v15->f0x8_64) != 0) {
                                                    if ((uint32_t)sub_1411f7dd0(v5, local_70, 20) != 0) {
                                                        v16 = v9 + 16;
                                                        if (v16 <= a3) {
                                                            if ((uint32_t)sub_1411f7bf0(v5, a2, 0) != 0) goto continue_b20;
                                                            sub_1411f1920();
                                                            v17 = 72;
                                                            sub_1411f1a40("ssl\\s3_enc.c", v17, "ssl3_generate_key_block");
                                                            v12 = 0xc0103;
                                                            goto L_b28;
                                                        }
                                                        if ((uint32_t)sub_1411f7bf0(v5, local_70, 0) != 0) {
                                                            memcpy(a2, local_70, a3 - (uint32_t)v9) /* likely */;
                                                            goto continue_b20;
                                                        }
                                                        sub_1411f1920();
                                                        v18 = 66;
                                                        sub_1411f1a40("ssl\\s3_enc.c", v18, "ssl3_generate_key_block");
                                                        v12 = 0xc0103;
                                                        goto L_b28;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sub_1411f1920();
                    v19 = 61;
                    sub_1411f1a40("ssl\\s3_enc.c", v19, "ssl3_generate_key_block");
                    v12 = 0xc0103;
                }
            L_b28:
                sub_1411a0480(a1, 80, v12, 0);
                goto L_b29;
            continue_b20:
                v8 = v10;
                v9 = (uint32_t)v16;
                a2 = a2 + 16;
            } while (v16 < a3);
        }
        sub_14000b700(local_70, 20);
        local_84 = 1;
    }
L_b29:
    sub_1411f85e0(v5);
    sub_1411f85e0(v6);
    sub_14119e320(local_80);
    sub_14119e320(local_78);
    return local_84;
}
