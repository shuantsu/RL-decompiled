/* x509_pubkey_decode @ 0x1411e7a90
 * name: x509_pubkey_decode (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\x_pubkey.c:419-437
 * name from strings (likely, unique): "x509_pubkey_decode" in crypto\x509\x_pubkey.c:419-437
 * 322 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e7aa1 __chkstk
 *   0x1411e7ab5 sub_1411f2410
 *   0x1411e7ac4 sub_141239cb0
 *   0x1411e7ae2 ENGINE_finish
 *   0x1411e7aec EVP_PKEY_new
 *   0x1411e7af9 sub_1411f1920
 *   0x1411e7b11 sub_1411f1a40
 *   0x1411e7b21 sub_1411f1b40
 *   0x1411e7b33 sub_1411fb800
 *   0x1411e7b3c sub_1411f1920
 *   0x1411e7b54 sub_1411f1a40
 *   0x1411e7b73 (indirect)
 *   0x1411e7b84 sub_1411f1920
 *   0x1411e7b9c sub_1411f1a40
 *   0x1411e7bad sub_1411f1b40
 *   0x1411e7bb5 sub_1411fa4c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64f48 "x509_pubkey_decode"
 * interface:
 *   signature: i64@rax x509_pubkey_decode(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7a90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e7a90_1) == 41, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e7a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e7a90_32) == 16, "");

// 0x1411e7a90 x509_pubkey_decode (322 bytes)
// likely: the result (heuristic)
uint64_t x509_pubkey_decode(void *a1, struct s_1411e7a90_1 *a2)
{
    uint64_t v1, v4, v5;
    struct s_141228be0_0 *v2;
    struct s_1411e7a90_32 *v3;

    __chkstk();
    v1 = sub_1411f2410(*(uint64_u *)a2->f0x0_64);
    if ((a2->f0x28_8 & 1) == 0) {
        v2 = (struct s_141228be0_0 *)sub_141239cb0((uint32_t)v1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        ENGINE_finish(v2);
    }
    v3 = (struct s_1411e7a90_32 *)EVP_PKEY_new();
    if (v3 != NULL) {
        if ((uint32_t)sub_1411fb800(v3, (uint32_t)v1) != 0) {
            v4 = *(uint64_u *)(v3->f0x8_64 + 32);
            if (v4 != 0) {
                if ((uint32_t)((fn_t)v4)(v3, a2) /* likely */ == 0) {
                    sub_1411fa4c0(v3);
                    return 0;
                }
                *(ptr_u *)a1 = v3;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x_pubkey.c", 437, "x509_pubkey_decode");
            v5 = 124;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x_pubkey.c", 424, "x509_pubkey_decode");
            v5 = 111;
        }
        sub_1411f1b40(11, v5, 0) /* likely */;
        sub_1411fa4c0(v3);
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x_pubkey.c", 419, "x509_pubkey_decode");
    sub_1411f1b40((uint32_t)((uint64_t)v3 + 11), 0xc0100, 0) /* likely */;
    return (uint32_t)((uint64_t)v3 - 1);
}
