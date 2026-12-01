/* sub_1411f6b30 @ 0x1411f6b30
 * source (likely, from 2 reporter calls): crypto\evp\evp_enc.c:1637-1640
 * 87 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f6b37 __chkstk
 *   0x1411f6b53 sub_1411e1720
 *   0x1411f6b5c sub_141249be0
 *   0x1411f6b68 sub_1411ecb70
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 * interface:
 *   signature: void sub_1411f6b30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f6b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_141249be0_0 * */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6b30_0) == 136, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f6b30 sub_1411f6b30 (87 bytes)
// likely: that there is no result (heuristic)
void sub_1411f6b30(struct s_1411f6b30_0 *a1)
{
    __chkstk();
    sub_1411e1720();
    sub_141249be0(a1->f0x70_64);
    sub_1411ecb70(a1->f0x80_64);
    sub_1411e1720(); return;
}
