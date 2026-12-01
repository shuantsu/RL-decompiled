/* sub_141237bc0 @ 0x141237bc0
 * 157 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237bd5 __chkstk
 *   0x141237bfd sub_1411f0ed0
 *   0x141237c0e sub_141236b60
 *   0x141237c23 sub_1411f0eb0
 *   0x141237c3a sub_14121eee0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141237bc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141237bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141237bc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141236b60_0 * */
    uint64_t f0x8_64; /* struct s_14121eee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237bc0_0) == 16, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

// 0x141237bc0 sub_141237bc0 (157 bytes)
// likely: the result (heuristic)
int32_t sub_141237bc0(struct s_141237bc0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    struct s_14121eee0_0 *v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a3 != -1) {
        if (a1->f0x8_64 == 0) {
            v1 = sub_1411f0ed0();
            a1->f0x8_64 = v1;
            if (v1 == 0) {
                return 0;
            }
        }
    }
    sub_141236b60(a1->f0x0_64);
    a1->f0x0_64 = a2;
    if (a3 != 0) {
        v2 = (struct s_14121eee0_0 *)a1->f0x8_64;
        if (a3 == -1) {
            sub_1411f0eb0(v2);
            a1->f0x8_64 = 0;
            return a3 + 2;
        }
        sub_14121eee0(v2, a3, a4);
    }
    return 1;
}
