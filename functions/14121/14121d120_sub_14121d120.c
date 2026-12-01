/* sub_14121d120 @ 0x14121d120
 * 139 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121d12b __chkstk
 *   0x14121d143 sub_141214250
 *   0x14121d17f sub_141218370
 *   0x14121d194 sub_141214310
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14121d120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121d120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d120_0) == 40, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

// 0x14121d120 sub_14121d120 (139 bytes)
// likely: the result (heuristic)
uint64_t sub_14121d120(struct s_14121d120_0 *a1, struct s_141214250_0 *a2)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x20_64 == 0) {
        a2 = (struct s_141214250_0 *)sub_141214250(a2);
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
    }
    v1 = sub_141218370(a1, 6, 4, 4100, 0, a2);
    if (a1->f0x20_64 == 0 && (int32_t)v1 <= 0) {
        sub_141214310(a2);
    }
    return (uint32_t)v1;
}
