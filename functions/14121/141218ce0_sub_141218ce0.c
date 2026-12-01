/* sub_141218ce0 @ 0x141218ce0
 * 64 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218ce7 __chkstk
 *   0x141218cfe sub_1411fc680
 * tail calls:
 *   sub_141217a40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141218ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141218ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141217a40_0 * */
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218ce0_0) == 128, "");

struct s_141217a40_0; /* likely: accessed elsewhere (types.h) */

// 0x141218ce0 sub_141218ce0 (64 bytes)
// likely: the result (heuristic)
int8_t sub_141218ce0(struct s_141218ce0_0 *a1, void *a2)
{
    struct s_141217a40_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141217a40_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        return sub_141217a40(v1, a2);
    }
    v2 = sub_1411fc680(a2);
    return *(uint32_u *)a1->f0x78_64 == (uint32_t)v2;
}
