/* req_cb @ 0x141284550
 * name: req_cb (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\x_req.c:63
 * name from strings (likely, unique): "req_cb" in crypto\x509\x_req.c
 * 385 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128455b __chkstk
 *   0x14128458e sub_1411f0cf0
 *   0x1412845af sub_1411f0cf0
 *   0x1412845c5 sub_1411e1720
 *   0x1412845e5 sub_141284730
 *   0x1412845fb X509_PUBKEY_get0
 *   0x14128460c EVP_PKEY_dup
 *   0x141284619 sub_1411f1920
 *   0x14128462f sub_1411f1a40
 *   0x14128463f sub_1411f1b40
 *   0x141284658 X509_PUBKEY_set
 *   0x141284662 sub_1411fa4c0
 *   0x14128466b sub_1411f1920
 *   0x141284681 sub_1411f1a40
 *   0x141284691 sub_1411f1b40
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9ebc8 "crypto\\x509\\x_req.c"
 *   0x141f9ebdc "req_cb"
 * interface:
 *   signature: i32@rax req_cb(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284550_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1411e64d0_0 * */
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284550_3) == 112, "");

struct s_141284550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141242ee0_0 * */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284550_32) == 112, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa290_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e65d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141284550 req_cb (385 bytes)
// likely: the result (heuristic)
int32_t req_cb(uint32_t a1, void *a2, uint64_t a3, struct s_141284550_3 *a4)
{
    struct s_141284550_32 *v1;
    uint32_t v2, v6;
    struct s_1411e64d0_0 *v3;
    struct s_1411fa290_0 *v4;
    struct s_1411e65d0_1 *v5;

    __chkstk();
    v1 = *(ptr_u *)a2;
    v2 = a1 - 1;
    if (v2 > 16) {
        return 1;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        v1->f0x58_64 = 0;
        return 1;
    case 1: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
        break;
    case 2:
        sub_1411f0cf0(v1->f0x58_64);
        sub_1411e1720();
        return 1;
    case 3:
        sub_1411f0cf0(v1->f0x58_64);
        v1->f0x58_64 = 0;
        return 1;
    case 14:
        if ((uint32_t)sub_141284730(v1, a4->f0x60_64, a4->f0x68_64) == 0) {
            return 0;
        }
        v3 = (struct s_1411e64d0_0 *)a4->f0x20_64;
        if (v3 == NULL) break;
        v4 = (struct s_1411fa290_0 *)X509_PUBKEY_get0(v3);
        if (v4 == NULL) break;
        v5 = (struct s_1411e65d0_1 *)EVP_PKEY_dup(v4);
        if (v5 != NULL) {
            v6 = (uint32_t)X509_PUBKEY_set((void *)v1 + 32, v5);
            sub_1411fa4c0(v5);
            if (v6 != 0) break;
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x_req.c", v6 + 82, "req_cb");
            sub_1411f1b40(v6 + 11, 0xc0103, 0) /* likely */;
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_req.c", (uint32_t)((uint64_t)v5 + 77), "req_cb");
        sub_1411f1b40((uint32_t)((uint64_t)v5 + 11), 0xc0100, 0) /* likely */;
        return 0;
    case 15:
        a4->f0x0_64 = v1->f0x60_64;
        return 1;
    case 16:
        a4->f0x0_64 = v1->f0x68_64;
        break;
    default:
        __unreachable();
    }
    return 1;
}
