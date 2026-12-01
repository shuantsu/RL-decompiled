/* sub_1412f68a0 @ 0x1412f68a0
 * source (likely, from 1 reporter call): crypto\pkcs12\p12_add.c:188
 * contains code of (likely; no name: none is this function's alone): PKCS12_unpack_authsafes (crypto\pkcs12\p12_add.c:188)
 * 226 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f68a7 __chkstk
 *   0x1412f68ba sub_1411f2410
 *   0x1412f68c4 sub_1411f1920
 *   0x1412f68dc sub_1411f1a40
 *   0x1412f68eb sub_1411f1b40
 *   0x1412f6902 sub_1412bba90
 *   0x1412f6912 sub_14125a290
 *   0x1412f6924 sub_1411ec540
 *   0x1412f6935 sub_1411ec790
 *   0x1412f6941 sub_141284af0
 *   0x1412f694f sub_1411ec540
 *   0x1412f696b sub_1411ec2e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda138 "crypto\\pkcs12\\p12_add.c"
 *   0x141fda168 "PKCS12_unpack_authsafes"
 * interface:
 *   signature: i64@rax sub_1412f68a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f68a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f68a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f68a0_0) == 24, "");

struct s_1412f68a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_14125a290_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f68a0_32) == 40, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_14125a290_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141284af0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412f68a0 sub_1412f68a0 (226 bytes)
// likely: the result (heuristic)
struct s_1411ec2e0_0 *sub_1412f68a0(struct s_1412f68a0_0 *a1)
{
    struct s_14121f750_1 *v1;
    struct s_1411ec2e0_0 *v2;
    uint32_t v3;
    struct s_141284af0_1 *v4;
    int32_t v5;

    __chkstk();
    if ((uint32_t)sub_1411f2410(*(uint64_u *)(a1->f0x10_64 + 24)) != 21) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_add.c", 188, "PKCS12_unpack_authsafes");
        sub_1411f1b40(35, 121, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_14121f750_1 *)sub_1412bba90();
    v2 = (struct s_1411ec2e0_0 *)sub_14125a290(*(uint64_u *)(a1->f0x10_64 + 32), v1);
    if (v2 == NULL) {
        return v2;
    }
    if ((int32_t)sub_1411ec540(v2) < 1) {
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141284af0_1 *)sub_1411ec790(v2, v3);
        if ((uint32_t)sub_141284af0(a1->f0x10_64, v4) == 0) break;
        v5 = v3 + 1;
        if (v5 >= (int32_t)sub_1411ec540(v2)) {
            return v2;
        }
        v3 = v5;
    }
    sub_1411ec2e0(v2);
    return NULL;
}
