/* sub_141884e50 @ 0x141884e50
 * 65 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141884e63 sub_1418604e0
 *   0x141884e7c sub_1418604e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141884e50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141884e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[984];
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884e50_0) == 992, "");

// 0x141884e50 sub_141884e50 (65 bytes)
// likely: that there is no result (heuristic)
void sub_141884e50(struct s_141884e50_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x3d8_32;
    if (v1 != 0) {
        sub_1418604e0(v1);
        a1->f0x3d8_32 = 0;
    }
    v2 = a1->f0x3dc_32;
    if (v2 != 0) {
        sub_1418604e0(v2);
        a1->f0x3dc_32 = 0;
    }
    return;
}
