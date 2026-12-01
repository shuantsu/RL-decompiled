/* sub_140fa1f20 @ 0x140fa1f20
 * 50 bytes, 5 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1f3f sub_141009b80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425182c0 g_1425182c0 arg
 * interface:
 *   signature: void sub_140fa1f20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1f20_0) == 25, "");

// 0x140fa1f20 sub_140fa1f20 (50 bytes)
// likely: that there is no result (heuristic)
void sub_140fa1f20(struct s_140fa1f20_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        if (a1->f0x18_8 != 0) {
            sub_141009b80(&g_1425182c0, v1);
        }
        a1->f0x8_64 = 0;
    }
    return;
}
