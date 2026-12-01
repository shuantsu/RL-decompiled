/* sub_141237ae0 @ 0x141237ae0
 * 86 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237aeb __chkstk
 *   0x141237aff sub_1412376b0
 *   0x141237b26 sub_14121ed80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141237ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237ae0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412376b0_1 * */
    uint64_t f0x8_64; /* struct s_14121ed80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237ae0_1) == 16, "");

struct s_141237ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412376b0_0 * */
    uint64_t f0x8_64; /* struct s_14121ed80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237ae0_0) == 16, "");

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ed80_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ed80_1; /* likely: accessed elsewhere (types.h) */

// 0x141237ae0 sub_141237ae0 (86 bytes)
// likely: the result (heuristic)
uint64_t sub_141237ae0(struct s_141237ae0_0 *a1, struct s_141237ae0_1 *a2)
{
    uint64_t v1;
    struct s_14121ed80_0 *v2;

    __chkstk();
    v1 = sub_1412376b0(a1->f0x0_64, a2->f0x0_64);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_14121ed80_0 *)a1->f0x8_64;
    if (v2 == NULL && a2->f0x8_64 == (uint64_t)v2) {
        return v1;
    }
    v1 = sub_14121ed80(v2, a2->f0x8_64);
    return v1;
}
