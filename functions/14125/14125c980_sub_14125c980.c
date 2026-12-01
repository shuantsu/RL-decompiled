/* sub_14125c980 @ 0x14125c980
 * source (likely, from 1 reporter call): crypto\dsa\dsa_ameth.c:359
 * contains code of (likely; no name: none is this function's alone): old_dsa_priv_decode (crypto\dsa\dsa_ameth.c:359)
 * 118 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c987 __chkstk
 *   0x14125c994 sub_141284200
 *   0x14125c99e sub_1411f1920
 *   0x14125c9b6 sub_1411f1a40
 *   0x14125c9c7 sub_1411f1b40
 *   0x14125c9e6 sub_1411f9cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f6b8 "crypto\\dsa\\dsa_ameth.c"
 *   0x141f8f748 "old_dsa_priv_decode"
 * interface:
 *   signature: i32@rax sub_14125c980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125c980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c980_32) == 192, "");

// 0x14125c980 sub_14125c980 (118 bytes)
// likely: the result (heuristic)
int32_t sub_14125c980(struct s_1411f9cb0_0 *a1, void *a2, int64_t a3)
{
    struct s_14125c980_32 *v1;

    __chkstk();
    v1 = (struct s_14125c980_32 *)sub_141284200(0, a2, a3);
    if (v1 != NULL) {
        v1->f0xb8_64 = v1->f0xb8_64 + 1;
        sub_1411f9cb0(a1, 116, v1);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_ameth.c", 359, "old_dsa_priv_decode");
    sub_1411f1b40(10, 0x8000a, 0) /* likely */;
    return 0;
}
