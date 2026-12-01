/* sub_141239300 @ 0x141239300
 * 97 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239310 __chkstk
 *   0x14123932a sub_141213f20
 *   0x14123933c sub_141213f20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141239300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141239300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141213f20_0 * */
    uint64_t f0x70_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x78[72];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239300_0) == 200, "");

// 0x141239300 sub_141239300 (97 bytes)
// likely: the result (heuristic)
int32_t sub_141239300(struct s_141239300_0 *a1, struct s_141213f20_0 *a2, struct s_141213f20_0 *a3)
{
    __chkstk();
    if (a2 != NULL) {
        sub_141213f20(a1->f0x68_64);
        a1->f0x68_64 = (uint64_t)a2;
    }
    if (a3 != NULL) {
        sub_141213f20(a1->f0x70_64);
        a1->f0x70_64 = (uint64_t)a3;
    }
    a1->f0xc0_64 = a1->f0xc0_64 + 1;
    return 1;
}
