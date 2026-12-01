/* sub_141339b00 @ 0x141339b00
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\decode_msblob2key.c
 * 62 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141339b07 __chkstk
 *   0x141339b20 sub_1411e1a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffc210 "providers\\implementations\\encode_decode\\decode_msblob2key.c"
 * globals:
 *   0x141ffc1a0 g_141ffc1a0 stored
 * interface:
 *   signature: void sub_141339b00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141339b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339b00_32) == 16, "");

// 0x141339b00 sub_141339b00 (62 bytes)
// likely: that there is no result (heuristic)
void sub_141339b00(uint64_t a1)
{
    struct s_141339b00_32 *v1;

    __chkstk();
    v1 = (struct s_141339b00_32 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x0_64 = a1;
        v1->f0x8_64 = (uint64_t)&g_141ffc1a0;
    }
    return;
}
