/* sub_1412f6990 @ 0x1412f6990
 * source (likely, from 1 reporter call): crypto\pkcs12\p12_add.c:78
 * contains code of (likely; no name: none is this function's alone): PKCS12_unpack_p7data (crypto\pkcs12\p12_add.c:78)
 * 106 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6997 __chkstk
 *   0x1412f69a6 sub_1411f2410
 *   0x1412f69b0 sub_1411f1920
 *   0x1412f69c8 sub_1411f1a40
 *   0x1412f69d7 sub_1411f1b40
 *   0x1412f69e4 sub_1412bbaa0
 * tail calls:
 *   sub_14125a290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda138 "crypto\\pkcs12\\p12_add.c"
 *   0x141fda150 "PKCS12_unpack_p7data"
 * interface:
 *   signature: i64@rax sub_1412f6990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f6990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_14125a290_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6990_0) == 40, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_14125a290_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6990 sub_1412f6990 (106 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f6990(struct s_1412f6990_0 *a1)
{
    struct s_14121f750_1 *v1;

    __chkstk();
    if ((uint32_t)sub_1411f2410(a1->f0x18_64) == 21) {
        v1 = (struct s_14121f750_1 *)sub_1412bbaa0();
        return sub_14125a290(a1->f0x20_64, v1);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\pkcs12\\p12_add.c", 78, "PKCS12_unpack_p7data");
    sub_1411f1b40(35, 121, 0) /* likely */;
    return 0;
}
