/* sub_14187e880 @ 0x14187e880
 * 64 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187e8a8 sub_14187f4c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14187e880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_1418feb20_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fe9c0_2; /* likely: accessed elsewhere (types.h) */

// 0x14187e880 sub_14187e880 (64 bytes)
// likely: the result (heuristic)
uint64_t sub_14187e880(void *a1, struct class_14207d4d0 *a2, struct s_1418feb20_1 *a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_14187f4c0(a1 + 152, a2->f0x5d0_64, a3, a1 + (a4 != 0 ? (uint32_t)96 : 92));
    if (v1 == 0) {
        return v1;
    }
    return v1 + 40;
}
