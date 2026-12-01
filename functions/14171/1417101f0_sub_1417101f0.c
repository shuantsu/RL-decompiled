/* sub_1417101f0 @ 0x1417101f0
 * 119 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141710219 sub_141716d90
 *   0x141710238 sub_141716d90
 * tail calls:
 *   sub_141716d90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417101f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417101f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint16_t f0x3a8_16;
    uint8_t _pad_0x3aa[6];
    uint64_t f0x3b0_64;
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417101f0_0) == 968, "");

// 0x1417101f0 sub_1417101f0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1417101f0(struct s_1417101f0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x3b0_64;
    a1->f0x3a8_16 = 1;
    if (v1 != 0) {
        a1->f0x3b0_64 = 0;
        sub_141716d90(a1, v1);
    }
    v2 = a1->f0x3b8_64;
    if (v2 != 0) {
        a1->f0x3b8_64 = 0;
        sub_141716d90(a1, v2);
    }
    v3 = a1->f0x3c0_64;
    if (v3 == 0) {
        return;
    }
    a1->f0x3c0_64 = 0;
    sub_141716d90(a1, v3); return;
}
