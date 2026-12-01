/* sub_141316d20 @ 0x141316d20
 * 206 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316d3f __chkstk
 *   0x141316d8e sub_141316810
 *   0x141316dca sub_141316810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141316d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141316b60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141316d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141316810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316d20_0) == 256, "");

struct s_141316810_0; /* likely: accessed elsewhere (types.h) */

// 0x141316d20 sub_141316d20 (206 bytes)
// likely: the result (heuristic)
int32_t sub_141316d20(struct s_141316d20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5;
    struct s_141316810_0 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    v4 = (struct s_141316810_0 *)a1->f0xf8_64;
    v5 = sub_141316810(v4, 0, a2, a3, a4, v1, v2, v3);
    if ((uint32_t)v5 == 0) {
        return v5;
    }
    if (a3 != 0 || v1 != 0 || v3 != 0) {
        v5 = sub_141316810(v4, 1, a2, a3, a4, v1, v2, v3);
    } else {
        v5 = (uint32_t)(a3 + 1);
    }
    return v5;
}
