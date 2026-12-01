/* sub_14125bad0 @ 0x14125bad0
 * source (likely, from 1 reporter call): crypto\dh\dh_ameth.c:423
 * contains code of (likely; no name: none is this function's alone): dh_pkey_public_check (crypto\dh\dh_ameth.c:423)
 * 86 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125bad5 __chkstk
 *   0x14125baea sub_1411f1920
 *   0x14125bb02 sub_1411f1a40
 *   0x14125bb11 sub_1411f1b40
 * tail calls:
 *   DH_check_pub_key_ex
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8ef48 "crypto\\dh\\dh_ameth.c"
 *   0x141f8f018 "dh_pkey_public_check"
 * interface:
 *   signature: i32@rax sub_14125bad0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125bad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125bad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125bad0_0) == 40, "");

struct s_14125bad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125bad0_32) == 112, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125bad0 sub_14125bad0 (86 bytes)
// likely: the result (heuristic)
int32_t sub_14125bad0(struct s_14125bad0_0 *a1)
{
    struct s_14125bad0_32 *v1;
    struct s_141213fa0_0 *v2;

    __chkstk();
    v1 = (struct s_14125bad0_32 *)a1->f0x20_64;
    v2 = (struct s_141213fa0_0 *)v1->f0x68_64;
    if (v2 != NULL) {
        return DH_check_pub_key_ex(v1, v2);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_ameth.c", 423, "dh_pkey_public_check");
    sub_1411f1b40(5, 125, 0) /* likely */;
    return 0;
}
