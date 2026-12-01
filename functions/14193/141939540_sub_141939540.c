/* sub_141939540 @ 0x141939540
 * 128 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193959e sub_14194cdb0
 * tail calls:
 *   sub_14194cdb0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141939540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141939540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1264];
    uint64_t f0x4f0_64; /* pointer */
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[160];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939540_0) == 1448, "");

// 0x141939540 sub_141939540 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141939540(struct s_141939540_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4fc_32;
    a1->f0x4fc_32 = v1 + 1;
    if (v1 == -1) {
        if (a1->f0x4f8_32 != 0) {
            v2 = 0;
            do {
                v3 = v2 + 1;
                *(uint32_u *)(a1->f0x4f0_64 + (uint64_t)v2 * 144) = 0;
                v2 = v3;
            } while (v2 < a1->f0x4f8_32);
        }
        a1->f0x4fc_32 = 1;
    }
    sub_14194cdb0((void *)a1 + 1424);
    a1->f0x5a0_64 = 0;
    sub_14194cdb0((void *)a1 + 1448); return;
}
