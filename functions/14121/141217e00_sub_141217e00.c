/* sub_141217e00 @ 0x141217e00
 * 55 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217e07 __chkstk
 *   0x141217e16 sub_14071e180
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141217e00(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141217e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217e00_0) == 56, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x141217e00 sub_141217e00 (55 bytes)
// likely: the result (heuristic)
uint64_t sub_141217e00(struct s_141217e00_0 *a1)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = sub_14071e180(a1->f0x18_64);
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        return ((fn_t)v2)(v1) /* likely */;
    }
    return 0;
}
