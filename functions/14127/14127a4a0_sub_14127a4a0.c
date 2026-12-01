/* sub_14127a4a0 @ 0x14127a4a0
 * source (likely, from 1 reporter call): crypto\ec\ec_asn1.c:1206
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127a4ab __chkstk
 *   0x14127a4b9 sub_141213f20
 *   0x14127a4c2 sub_141213f20
 *   0x14127a4d7 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 * interface:
 *   signature: void sub_14127a4a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14127a4a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14127a4a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213f20_0 * */
    uint64_t f0x8_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a4a0_0) == 16, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14127a4a0 sub_14127a4a0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14127a4a0(struct s_14127a4a0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141213f20(a1->f0x0_64);
        sub_141213f20(a1->f0x8_64);
        sub_1411e1720();
    }
    return;
}
