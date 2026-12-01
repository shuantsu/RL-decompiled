/* sub_141239e60 @ 0x141239e60
 * source (likely, from 1 reporter call): crypto\ec\ecx_key.c
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239e67 __chkstk
 *   0x141239e81 sub_1411ee7c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87510 "crypto\\ec\\ecx_key.c"
 * interface:
 *   signature: i64@rax sub_141239e60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, rsi, rdi, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141239e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1411eefd0_16 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239e60_0) == 96, "");

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

// 0x141239e60 sub_141239e60 (48 bytes)
// likely: the result (heuristic)
struct s_1411eefd0_16 *sub_141239e60(struct s_141239e60_0 *a1)
{
    struct s_1411eefd0_16 *v1;

    __chkstk();
    v1 = (struct s_1411eefd0_16 *)sub_1411ee7c0(a1->f0x58_64, "crypto\\ec\\ecx_key.c") /* likely */;
    a1->f0x50_64 = (uint64_t)v1;
    return v1;
}
