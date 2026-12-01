/* ssl3_generate_master_secret @ 0x1411d5250
 * name: ssl3_generate_master_secret (string, likely)
 * source (likely, from 2 reporter calls): ssl\s3_enc.c:490-507
 * name from strings (likely, unique): "ssl3_generate_master_secret" in ssl\s3_enc.c:490-507
 * 609 bytes, 24 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5260 __chkstk
 *   0x1411d5290 sub_1411f8690
 *   0x1411d52a0 sub_1411f1920
 *   0x1411d52b8 sub_1411f1a40
 *   0x1411d52cc sub_1411a0480
 *   0x1411d5305 sub_1411f7d90
 *   0x1411d533d sub_1411f7dd0
 *   0x1411d5353 sub_1411f7dd0
 *   0x1411d5370 sub_1411f7dd0
 *   0x1411d538d sub_1411f7dd0
 *   0x1411d53a7 sub_1411f7bf0
 *   0x1411d53c4 sub_1411f7d90
 *   0x1411d53d6 sub_1411f7dd0
 *   0x1411d53ec sub_1411f7dd0
 *   0x1411d5400 sub_1411f7bf0
 *   0x1411d5429 sub_1411f1920
 *   0x1411d5441 sub_1411f1a40
 *   0x1411d5456 sub_1411a0480
 *   0x1411d5460 sub_1411f85e0
 *   0x1411d546f sub_14000b700
 *   0x1411d549a __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 *   0x141f62a60 "ssl3_generate_master_secret"
 * globals:
 *   0x14239d050 g_14239d050 addr
 * interface:
 *   signature: i32@rax ssl3_generate_master_secret(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d5250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411d5250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5250_0) == 2472, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d5250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5250_32) == 264, "");

// 0x1411d5250 ssl3_generate_master_secret (609 bytes)
// likely: the result (heuristic)
int32_t ssl3_generate_master_secret(struct s_1411d5250_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1411f7bf0_0 *v1;
    void *v2, *v5, *v7;
    uint64_t v3, v9;
    uint32_t v4, v6, v8, v11;
    int32_t v10;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    __chkstk();
    local_a0 = a5;
    v1 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v1 != NULL) {
        v2 = (void *)&g_14239d050;
        v3 = 0;
        v4 = 0;
        for (;;) {
            if ((int32_t)sub_1411f7d90(v1, *(uint64_u *)(a1->f0x9a0_64 + 256), 0) >= 1) {
                v5 = *(ptr_u *)v2;
                v6 = 0;
                v7 = v5;
                while (*(uint8_t *)v7 != 0) {
                    if (v6 > 0x7fffffff) break;
                    v7 = v7 + 1;
                    v6 = v6 + 1;
                }
                if ((int32_t)sub_1411f7dd0(v1, v5, v6 & 0x7fffffff) >= 1) {
                    if ((int32_t)sub_1411f7dd0(v1, a3, a4) >= 1) {
                        if ((int32_t)sub_1411f7dd0(v1, (void *)a1 + 352, 32) >= 1) {
                            if ((int32_t)sub_1411f7dd0(v1, (void *)a1 + 320, 32) >= 1) {
                                if ((int32_t)sub_1411f7bf0(v1, local_98, &local_a8) >= 1) {
                                    if ((int32_t)sub_1411f7d90(v1, *(uint64_u *)(a1->f0x9a0_64 + 248), 0) >= 1) {
                                        if ((int32_t)sub_1411f7dd0(v1, a3, a4) >= 1) {
                                            if ((int32_t)sub_1411f7dd0(v1, local_98, local_a8) >= 1) {
                                                if ((int32_t)sub_1411f7bf0(v1, a2, &local_a8) >= 1) goto continue_1411d5409;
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
            sub_1411f1a40("ssl\\s3_enc.c", 507, "ssl3_generate_master_secret");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v8 = 0;
            break;
        continue_1411d5409:
            v9 = local_a8;
            v10 = v4 + 1;
            v3 = v3 + v9;
            if (v10 >= 3) {
                v8 = 1;
                break;
            }
            v2 = v2 + 8;
            a2 = a2 + v9;
            v4 = v10;
        }
        sub_1411f85e0(v1);
        sub_14000b700(local_98, 64);
        if (v8 != 0) {
            *(uint64_u *)local_a0 = v3;
        }
        v11 = v8;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", 490, "ssl3_generate_master_secret");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v1 + 80), 0xc0100, 0);
        v11 = 0;
    }
    return v11;
}
