/* sub_14125f370 @ 0x14125f370
 * source (likely, from 1 reporter call): crypto\ec\ecx_meth.c:816
 * contains code of (likely; no name: none is this function's alone): pkey_ecd_digestsign25519 (crypto\ec\ecx_meth.c:816)
 * 196 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f380 __chkstk
 *   0x14125f391 sub_1403cd120
 *   0x14125f39d sub_1411fc570
 *   0x14125f3ad sub_1411f1920
 *   0x14125f3c5 sub_1411f1a40
 *   0x14125f3d4 sub_1411f1b40
 *   0x14125f40f sub_1412ae920
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 *   0x141f90588 "pkey_ecd_digestsign25519"
 * interface:
 *   signature: i32@rax sub_14125f370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412adaf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_14125f370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fc570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f370_32) == 144, "");

struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

struct s_14125f370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f370_33) == 88, "");

// 0x14125f370 sub_14125f370 (196 bytes)
// likely: the result (heuristic)
int32_t sub_14125f370(struct s_1403cd120_0 *a1, struct s_1412adaf0_0 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14125f370_33 *v2;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14125f370_33 *)sub_1411fc570(*(uint64_u *)(sub_1403cd120(a1) + 136));
    if (a2 == NULL) {
        *(uint64_u *)a3 = 64;
        return 1;
    }
    if (*(uint64_u *)a3 > 63) {
        if ((uint32_t)sub_1412ae920(a2, a4, v1, (void *)v2 + 20, v2->f0x50_64, 0, 0) != 0) {
            *(uint64_u *)a3 = 64;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_meth.c", 816, "pkey_ecd_digestsign25519");
        sub_1411f1b40(16, 100, 0) /* likely */;
    }
    return 0;
}
