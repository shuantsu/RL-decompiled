/* sub_141217a70 @ 0x141217a70
 * 53 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217a75 __chkstk
 * tail calls:
 *   sub_14124b730
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141217a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141217a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14124a010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217a70_0) == 32, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

// 0x141217a70 sub_141217a70 (53 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141217a70(struct s_141217a70_0 *a1, uint64_t a2, void *a3)
{
    struct s_14124a010_0 *v1;

    __chkstk();
    v1 = (struct s_14124a010_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 1;
    }
    return sub_14124b730(v1, a1->f0x4_32, a2, a3) /* likely */;
}
