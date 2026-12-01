/* sub_14042aab0 @ 0x14042aab0
 * 146 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042aae1 sub_14076a7b0
 *   0x14042aae9 sub_140765680
 *   0x14042ab12 sub_1404288a0
 *   0x14042ab1f sub_140429ae0
 *   0x14042ab27 sub_140428b00
 * tail calls:
 *   sub_14098d4f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14042aab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x278_64, f0x280_64 */

struct s_14042aab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042aab0_32) == 24, "");

struct s_14098d4f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14042aab0 sub_14042aab0 (146 bytes)
// likely: that there is no result (heuristic)
void sub_14042aab0(struct class_141bab1c8 *a1)
{
    struct s_14042aab0_32 *v1;

    v1 = (struct s_14042aab0_32 *)a1->f0x278_64;
    a1->f0x10_64 = a1->f0x10_64 & 0xffcfffffffffffff;
    v1->f0x10_64 = v1->f0x10_64 & 0xffcfffffffffffff;
    sub_14076a7b0(v1, 1, 0);
    sub_140765680(v1);
    sub_1404288a0(v1, 1, 15, 70, 1, 0) /* likely */;
    sub_140429ae0(v1, 1);
    sub_140428b00(v1);
    sub_14098d4f0(a1->f0x280_64); return;
}
