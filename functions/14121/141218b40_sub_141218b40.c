/* sub_141218b40 @ 0x141218b40
 * source (likely, from 1 reporter call): crypto\evp\pmeth_lib.c:912
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_CTX_get_signature_md (crypto\evp\pmeth_lib.c:912)
 * 405 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218b4b __chkstk
 *   0x141218b79 memset (import)
 *   0x141218bdb sub_141218370
 *   0x141218c02 sub_141215590
 *   0x141218c2b sub_141215300
 *   0x141218c54 sub_141218a30
 *   0x141218c69 sub_1411f9c20
 *   0x141218c81 sub_1411f1920
 *   0x141218c99 sub_1411f1a40
 *   0x141218caa sub_1411f1b40
 *   0x141218cbf __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84748 "EVP_PKEY_CTX_get_signature_md"
 * interface:
 *   signature: i64@rax sub_141218b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218b40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218b40_0) == 56, "");

struct s_141218b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218b40_32) == 40, "");

struct s_141218b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218b40_33) == 40, "");

// 0x141218b40 sub_141218b40 (405 bytes)
// likely: the result (heuristic)
uint64_t sub_141218b40(struct s_141218b40_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v6;
    struct s_141218b40_32 *v4;
    struct s_141218b40_33 *v5;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_68[80];

    __chkstk();
    memset(local_68, 0, 80) /* likely */;
    if (a1 != NULL) {
        v1 = a1->f0x0_32;
        v2 = v1 - 16;
        if (v2 <= 48) {
            if (((uint64_t)0x1000000010001 >> ((uint64_t)v2 & 0x3f)) & 1) goto L_141218bb5;
        }
        if (v1 != 128 && v1 != 256) goto L_b11;
    L_141218bb5:
        if (a1->f0x30_64 == 0) {
            v3 = sub_141218370(a1, 0xffffffff, 496, 13, 0, a2);
            return v3;
        }
        v4 = (struct s_141218b40_32 *)sub_141215590(local_98, "digest", local_68, 80);
        local_e8 = *(uint128_u *)v4;
        local_d8 = *(uint128_u *)((void *)v4 + 16);
        local_c8 = v4->f0x20_64;
        v5 = (struct s_141218b40_33 *)sub_141215300(local_98);
        local_c0 = *(uint128_u *)v5;
        local_b0 = *(uint128_u *)((void *)v5 + 16);
        local_a0 = v5->f0x20_64;
        if ((uint32_t)sub_141218a30(a1, &local_e8) != 0) {
            v6 = sub_1411f9c20(a1->f0x8_64, local_68);
            if (v6 != 0) {
                *(uint64_u *)a2 = v6;
                return 1;
            }
        }
        return 0;
    }
L_b11:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 912, "EVP_PKEY_CTX_get_signature_md");
    sub_1411f1b40(6, 147, 0) /* likely */;
    return 0xfffffffe;
}
