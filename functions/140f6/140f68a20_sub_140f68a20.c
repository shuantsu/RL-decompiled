/* sub_140f68a20 @ 0x140f68a20
 * 106 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f68a2d sub_140f69c00
 *   0x140f68a49 sub_140ebe820
 *   0x140f68a65 sub_1403a9c70
 *   0x140f68a76 (indirect)
 * tail calls:
 *   sub_140edfc50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425174d8 g_1425174d8 read 8
 * interface:
 *   signature: void sub_140f68a20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f68a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[728];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[24];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a20_0) == 776, "");

// 0x140f68a20 sub_140f68a20 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140f68a20(struct s_140f68a20_0 *a1)
{
    uint64_t v1;

    sub_140f69c00(a1);
    if (a1->f0x2e0_64 == 0 && a1->f0x300_64 != 0) {
        sub_140ebe820(a1);
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425174d8, 0), 0, 0) /* likely */;
    sub_140edfc50(a1); return;
}
