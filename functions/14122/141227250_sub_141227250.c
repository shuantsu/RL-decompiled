/* sub_141227250 @ 0x141227250
 * 66 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227255 __chkstk
 *   0x141227281 sub_141272dd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141227250(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141227250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141227250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141272ed0_0 * */
    uint64_t f0x20_64; /* struct s_141272ed0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227250_0) == 40, "");

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x141227250 sub_141227250 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_141227250(struct s_141227250_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_141272ed0_1 *v1;
    struct s_141272ed0_0 *v2;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141272ed0_1 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = (struct s_141272ed0_0 *)a1->f0x18_64;
            if (v2 != NULL) {
                return sub_141272dd0(v2, v1, a2, a3, a4);
            }
        }
    }
    return 0;
}
