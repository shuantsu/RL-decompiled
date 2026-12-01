/* sub_1411e5f00 @ 0x1411e5f00
 * source (likely, from 4 reporter calls): crypto\x509\x_pubkey.c:93-120
 * contains code of (likely; no name: none is this function's alone): x509_pubkey_ex_new_ex (crypto\x509\x_pubkey.c:120, in 2 functions)
 * 292 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5f1b __chkstk
 *   0x1411e5f3a sub_1411e1a00
 *   0x1411e5f52 sub_141237ba0
 *   0x1411e5f65 sub_1411f0d20
 *   0x1411e5f7c sub_1411e7be0
 *   0x1411e5f8d sub_141237b40
 *   0x1411e5f96 sub_1411f0cf0
 *   0x1411e5f9f sub_1411fa4c0
 *   0x1411e5fb5 sub_1411e1720
 *   0x1411e5fca sub_1411e1720
 *   0x1411e5fcf sub_1411f1920
 *   0x1411e5fe7 sub_1411f1a40
 *   0x1411e5ff8 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64ee8 "x509_pubkey_ex_new_ex"
 * interface:
 *   signature: i8@rax sub_1411e5f00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e5f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
    uint64_t f0x10_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5f00_32) == 40, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5f00 sub_1411e5f00 (292 bytes)
// likely: the result (heuristic)
int8_t sub_1411e5f00(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1411e5f00_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_1411e5f00_32 *)sub_1411e1a00(48);
    if (v1 != NULL) {
        if (v1->f0x0_64 == 0) {
            v2 = sub_141237ba0();
            v1->f0x0_64 = v2;
            if (v2 == 0) goto L_b7;
        }
        if (v1->f0x8_64 == 0) {
            v3 = sub_1411f0d20();
            v1->f0x8_64 = v3;
            if (v3 == 0) goto L_b7;
        }
        if ((uint32_t)sub_1411e7be0(v1, a3, a4) != 0) {
            *(ptr_u *)a1 = v1;
            return v1 != NULL;
        }
    L_b7:
        sub_141237b40(v1->f0x0_64);
        sub_1411f0cf0(v1->f0x8_64);
        sub_1411fa4c0(v1->f0x10_64);
        sub_1411e1720();
        sub_1411e1720();
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x_pubkey.c", 120, "x509_pubkey_ex_new_ex");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return (uint64_t)0 != 0;
}
