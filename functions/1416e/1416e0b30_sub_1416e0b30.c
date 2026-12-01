/* sub_1416e0b30 @ 0x1416e0b30
 * 96 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0b61 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416e0b30(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e0b30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0b30_3) == 160, "");

// 0x1416e0b30 sub_1416e0b30 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1416e0b30(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1416e0b30_3 *a4)
{
    uint64_t v1, v2, v3;

    v1 = a4->f0x98_64;
    v2 = a4->f0x78_64 - v1;
    v3 = v2 > a3 ? a3 : v2;
    if (v3 == 0) {
        a4->f0x98_64 = a4->f0x98_64 + v3;
        return;
    }
    memcpy(a1, a4->f0x20_64 + v1, v3) /* likely */;
    a4->f0x98_64 = a4->f0x98_64 + v3;
    return;
}
