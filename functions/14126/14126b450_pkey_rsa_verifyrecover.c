/* pkey_rsa_verifyrecover @ 0x14126b450
 * name: pkey_rsa_verifyrecover (string, likely)
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_pmeth.c:226-230
 * name from strings (likely, unique): "pkey_rsa_verifyrecover" in crypto\rsa\rsa_pmeth.c:226-230
 * 474 bytes, 20 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126b469 __chkstk
 *   0x14126b48b sub_141238f70
 *   0x14126b4b4 sub_14126c120
 *   0x14126b4da sub_1412b6a90
 *   0x14126b4ef sub_14119d490
 *   0x14126b4f6 sub_1412c2720
 *   0x14126b507 sub_1411f1920
 *   0x14126b51f sub_1411f1a40
 *   0x14126b52e sub_1411f1b40
 *   0x14126b53e sub_1411f3b90
 *   0x14126b547 sub_1411f1920
 *   0x14126b55f sub_1411f1a40
 *   0x14126b570 sub_1411f1b40
 *   0x14126b58b memcpy (import)
 *   0x14126b598 sub_14119d490
 *   0x14126b5c8 ossl_rsa_verify
 *   0x14126b5f7 sub_1412b6a90
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 *   0x141f95318 "pkey_rsa_verifyrecover"
 * interface:
 *   signature: i32@rax pkey_rsa_verifyrecover(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126b1b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126b450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14126b450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b450_0) == 160, "");

struct s_1412c12f0_3; /* likely: accessed elsewhere (types.h) */

struct s_14126b450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b450_32) == 64, "");

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b6a90_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14126b450 pkey_rsa_verifyrecover (474 bytes)
// likely: the result (heuristic)
int32_t pkey_rsa_verifyrecover(struct s_14126b450_0 *a1, struct s_1412c12f0_3 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_14126b450_32 *v1;
    struct s_1412b6a90_3 *v2;
    struct s_1411f3b90_0 *v3;
    uint32_t v4, v6;
    uint64_t v5, v7, v8, v9, v12, v13;
    int32_t v10, v11;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_14126b450_32 *)a1->f0x98_64;
    v2 = (struct s_1412b6a90_3 *)sub_141238f70(a1->f0x88_64);
    v3 = (struct s_1411f3b90_0 *)v1->f0x20_64;
    v4 = v1->f0x1c_32;
    if (v3 == NULL) {
        v5 = (uint32_t)a5;
        local_38 = v4;
        v6 = (uint32_t)sub_1412b6a90(v5, a4, a2, v2);
    } else if (v4 != 5) {
        if (v4 != 1) {
            return 0xffffffff;
        }
        v7 = sub_14119d490(v3);
        if ((int32_t)ossl_rsa_verify((uint32_t)v7, 0, 0, a2, &shadow_0, a4, a5, v2) < 1) {
            return 0;
        }
        v6 = shadow_0;
    } else {
        if ((uint32_t)sub_14126c120(v1, a1) == 0) {
            return 0xffffffff;
        }
        v8 = v1->f0x38_64;
        v9 = (uint32_t)a5;
        local_38 = 5;
        v10 = (uint32_t)sub_1412b6a90(v9, a4, v8, v2);
        if (v10 < 1) {
            return 0;
        }
        v11 = v10 - 1;
        v12 = sub_14119d490(v1->f0x20_64);
        v13 = sub_1412c2720((uint32_t)v12);
        if (*(uint8_t *)(v1->f0x38_64 + v11) != (uint32_t)v13) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 226, "pkey_rsa_verifyrecover");
            sub_1411f1b40(4, 100, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)v11 != (uint32_t)sub_1411f3b90(v1->f0x20_64)) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 230, "pkey_rsa_verifyrecover");
            sub_1411f1b40(4, 143, 0) /* likely */;
            return 0;
        }
        if (a2 == NULL) {
            v6 = v11;
        } else {
            memcpy(a2, v1->f0x38_64, (int64_t)v11) /* likely */;
            v6 = v11;
        }
    }
    if ((int32_t)v6 > -1) {
        *(uint64_u *)a3 = (int32_t)v6;
        return 1;
    }
    return v6;
}
