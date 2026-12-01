/* sub_1411bd0a0 @ 0x1411bd0a0
 * 84 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd0b0 __chkstk
 *   0x1411bd0c4 sub_1411f9a40
 *   0x1411bd0df sub_141229250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411bd0a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ab680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411bd0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141229250_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd0a0_0) == 16, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_141229250_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd0a0 sub_1411bd0a0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_1411bd0a0(struct s_1411bd0a0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_140279080_0 *v1;

    __chkstk();
    v1 = (struct s_140279080_0 *)sub_1411f9a40(a4);
    return sub_141229250(a1->f0x8_64, a2, a3, v1, 0);
}
