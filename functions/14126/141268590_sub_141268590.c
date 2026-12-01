/* sub_141268590 @ 0x141268590
 * source (likely, from 2 reporter calls): crypto\dh\dh_pmeth.c:81
 * 88 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141268597 __chkstk
 *   0x1412685ba sub_1411e1720
 *   0x1412685c3 sub_141236b60
 * tail calls:
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94d80 "crypto\\dh\\dh_pmeth.c"
 * interface:
 *   signature: i64@rax sub_141268590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141268590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141268590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268590_0) == 160, "");

struct s_141268590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141236b60_0 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268590_32) == 72, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x141268590 sub_141268590 (88 bytes)
// likely: the result (heuristic)
uint64_t sub_141268590(struct s_141268590_0 *a1)
{
    struct s_141268590_32 *v1;

    __chkstk();
    v1 = (struct s_141268590_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return 32;
    }
    sub_1411e1720();
    sub_141236b60(v1->f0x30_64);
    return sub_1411e1720();
}
