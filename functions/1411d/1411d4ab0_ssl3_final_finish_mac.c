/* ssl3_final_finish_mac @ 0x1411d4ab0
 * name: ssl3_final_finish_mac (string, likely)
 * source (likely, from 4 reporter calls): ssl\s3_enc.c:428-434
 * name from strings (likely, unique-among): "ssl3_final_finish_mac" in ssl\s3_enc.c:428-434
 * also contains code of (likely, inlined): ssl3_digest_cached_records (ssl\s3_enc.c, in 2 functions)
 * 772 bytes, 27 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d4abe __chkstk
 *   0x1411d4b05 sub_1411e2570
 *   0x1411d4b1b sub_1411f8690
 *   0x1411d4b3b sub_1411a51e0
 *   0x1411d4b5c sub_1411f7d90
 *   0x1411d4b74 sub_1411f7dd0
 *   0x1411d4b87 sub_1411f1920
 *   0x1411d4b9c sub_1411f1a40
 *   0x1411d4bae sub_1411a0480
 *   0x1411d4bc1 sub_1411e2750
 *   0x1411d4bd8 sub_1411f30a0
 *   0x1411d4be0 sub_14119d490
 *   0x1411d4bea sub_1411f1920
 *   0x1411d4c02 sub_1411f1a40
 *   0x1411d4c17 sub_1411a0480
 *   0x1411d4c23 sub_1411f8690
 *   0x1411d4c30 sub_1411f1920
 *   0x1411d4c48 sub_1411f1a40
 *   0x1411d4c5c sub_1411a0480
 *   0x1411d4c72 EVP_MD_CTX_copy_ex
 *   0x1411d4c7b sub_1411f1920
 *   0x1411d4c8d sub_1411f30a0
 *   0x1411d4c95 sub_1411f3b90
 *   0x1411d4ca0 sub_1411f1920
 *   0x1411d4cd3 sub_1412153d0
 *   0x1411d4cf9 sub_141215300
 *   0x1411d4d29 sub_1411f7dd0
 *   0x1411d4d3a sub_1411f86e0
 *   0x1411d4d4c sub_1411f7bf0
 *   0x1411d4d55 sub_1411f1920
 *   0x1411d4d6d sub_1411f1a40
 *   0x1411d4d82 sub_1411a0480
 *   0x1411d4d8c sub_1411f85e0
 *   0x1411d4d9f __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 *   0x141f62a20 "ssl3_digest_cached_records"
 *   0x141f62a40 "ssl3-ms"
 *   0x141f62a48 "ssl3_final_finish_mac"
 * interface:
 *   signature: i32@rax ssl3_final_finish_mac(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d4ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1411e2570_0 * */
    uint64_t f0x190_64; /* struct s_1411f7dd0_0 * */
    uint8_t _pad_0x198[1912];
    uint64_t f0x910_64; /* struct s_1411d4ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4ab0_0) == 2328, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d4ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4ab0_32) == 16, "");

struct s_1411d4ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4ab0_33) == 40, "");

struct s_1411d4ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4ab0_34) == 40, "");

// 0x1411d4ab0 ssl3_final_finish_mac (772 bytes)
// likely: the result (heuristic)
int32_t ssl3_final_finish_mac(struct s_1411d4ab0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v8;
    uint64_t v2, v13;
    void *v3;
    uint32_t v4, v5, v9;
    struct s_1411f7dd0_0 *v6;
    struct s_1411f7bf0_0 *v7;
    struct s_1411d4ab0_32 *v10;
    struct s_1411d4ab0_33 *v11;
    struct s_1411d4ab0_34 *v12;
    uint64_t local_f8;
    uint8_t local_f0[40];
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;

    __chkstk();
    if (a1->f0x190_64 == 0) {
        v1 = (uint32_t)sub_1411e2570(a1->f0x188_64, 3, 0, &local_f8) /* likely */;
        if (v1 > 0) {
            v2 = sub_1411f8690();
            a1->f0x190_64 = v2;
            if (v2 != 0) {
                v3 = (void *)sub_1411a51e0(a1);
                if (v3 != NULL) {
                    if ((uint32_t)sub_1411f7d90(a1->f0x190_64, v3, 0) != 0) {
                        if ((uint32_t)sub_1411f7dd0(a1->f0x190_64, local_f8, (int64_t)v1) != 0) goto L_b11;
                    }
                    v4 = 394;
                    v5 = 0xc0103;
                } else {
                    v4 = 389;
                    v5 = 297;
                }
            } else {
                v4 = 382;
                v5 = 0xc0100;
            }
        } else {
            v4 = 376;
            v5 = 332;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", v4, "ssl3_digest_cached_records");
        sub_1411a0480(a1, 80, v5, 0);
        return 0;
    }
L_b11:
    sub_1411e2750(a1->f0x188_64);
    v6 = (struct s_1411f7dd0_0 *)a1->f0x190_64;
    a1->f0x188_64 = 0;
    if ((uint32_t)sub_14119d490(sub_1411f30a0(v6)) != 114) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", 428, "ssl3_final_finish_mac");
        sub_1411a0480(a1, 80, 324, 0);
        return 0;
    }
    v7 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v7 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", 434, "ssl3_final_finish_mac");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v7 + 80), 0xc0100, 0);
        return 0;
    }
    if ((uint32_t)EVP_MD_CTX_copy_ex(v7, a1->f0x190_64) != 0) {
        v8 = (uint32_t)sub_1411f3b90(sub_1411f30a0(v7));
        if (v8 > -1) {
            if (a2 == 0) {
                v9 = v8;
                sub_1411f85e0(v7);
                return v9;
            }
            v10 = (struct s_1411d4ab0_32 *)a1->f0x910_64;
            v11 = (struct s_1411d4ab0_33 *)sub_1412153d0(local_f0, "ssl3-ms", (void *)v10 + 80, v10->f0x8_64);
            local_c8 = *(uint128_u *)v11;
            local_b8 = *(uint128_u *)((void *)v11 + 16);
            local_a8 = v11->f0x20_64;
            v12 = (struct s_1411d4ab0_34 *)sub_141215300(local_f0);
            local_a0 = *(uint128_u *)v12;
            local_90 = *(uint128_u *)((void *)v12 + 16);
            local_80 = v12->f0x20_64;
            if ((int32_t)sub_1411f7dd0(v7, a2, a3) >= 1) {
                if ((int32_t)sub_1411f86e0(v7) >= 1) {
                    if ((int32_t)sub_1411f7bf0(v7, a4, 0) > 0) {
                        v9 = v8;
                        sub_1411f85e0(v7);
                        return v9;
                    }
                }
            }
            sub_1411f1920();
            v13 = 458;
        } else {
            sub_1411f1920();
            v13 = 445;
        }
    } else {
        sub_1411f1920();
        v13 = 438;
    }
    sub_1411f1a40("ssl\\s3_enc.c", v13, "ssl3_final_finish_mac");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    v9 = 0;
    sub_1411f85e0(v7);
    return v9;
}
