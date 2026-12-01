/* sub_141230c30 @ 0x141230c30
 * source (likely, from 1 reporter call): crypto\x509\x_all.c:532
 * contains code of (likely; no name: none is this function's alone): X509_CRL_digest (crypto\x509\x_all.c:532)
 * 238 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230c45 __chkstk
 *   0x141230c5e sub_1411f1920
 *   0x141230c76 sub_1411f1a40
 *   0x141230c86 sub_1411f1b40
 *   0x141230c99 sub_1411f3bf0
 *   0x141230cd6 sub_141236890
 *   0x141230d04 sub_1412847c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141f860c8 "crypto\\x509\\x_all.c"
 *   0x141f860e0 "X509_CRL_digest"
 * interface:
 *   signature: i32@rax sub_141230c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141230c30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230c30_2) == 20, "");

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141230c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[64];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230c30_0) == 240, "");

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

// 0x141230c30 sub_141230c30 (238 bytes)
// likely: the result (heuristic)
int32_t sub_141230c30(struct s_141230c30_0 *a1, struct s_1407045a0_0 *a2, struct s_141230c30_2 *a3, void *a4)
{
    struct s_1412221a0_2 *v1;
    uint64_t v2;

    __chkstk();
    if (a2 != NULL) {
        if ((uint32_t)sub_1411f3bf0(a2, "SHA1") == 0 || (a1->f0x7c_32 & 0x100100) != 256) {
            v1 = (struct s_1412221a0_2 *)sub_141236890();
            v2 = sub_1412847c0(v1, a2, a1, a3, a4, a1->f0xe0_64, a1->f0xe8_64);
        } else {
            if (a4 != NULL) {
                *(uint32_u *)a4 = 20;
            }
            *(uint128_u *)a3 = *(uint128_u *)((void *)a1 + 176);
            a3->f0x10_32 = a1->f0xc0_32;
            v2 = 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_all.c", 532, "X509_CRL_digest");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 11), 0xc0102, 0) /* likely */;
        v2 = 0;
    }
    return v2;
}
