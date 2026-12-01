/* sub_141269ac0 @ 0x141269ac0
 * source (likely, from 2 reporter calls): crypto\ec\ec_pmeth.c:100-101
 * 116 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269acb __chkstk
 *   0x141269ae5 sub_1412249b0
 *   0x141269aee sub_1412270e0
 *   0x141269b04 sub_1411e1720
 *   0x141269b19 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 * interface:
 *   signature: i64@rax sub_141269ac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141269ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269ac0_0) == 160, "");

struct s_141269ac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412249b0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1412270e0_0 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269ac0_32) == 48, "");

struct s_1412249b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141269ac0 sub_141269ac0 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_141269ac0(struct s_141269ac0_0 *a1)
{
    struct s_141269ac0_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141269ac0_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        v2 = 32;
    } else {
        sub_1412249b0(v1->f0x0_64);
        sub_1412270e0(v1->f0x10_64);
        sub_1411e1720();
        v2 = sub_1411e1720();
        a1->f0x98_64 = 0;
    }
    return v2;
}
