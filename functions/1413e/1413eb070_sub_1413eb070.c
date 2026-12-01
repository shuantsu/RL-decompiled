/* sub_1413eb070 @ 0x1413eb070
 * 37 bytes, 6 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413d2ae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413eb070(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413eb070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb070_0) == 321, "");

// 0x1413eb070 sub_1413eb070 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1413eb070(struct s_1413eb070_0 *a1, uint8_t a2)
{
    uint8_t v1, v3;
    bool v2;

    v1 = a1->f0x140_8;
    v2 = a2 == 0;
    if (v2) {
        v3 = (uint32_t)v1 & 0xffffffef;
    } else {
        v3 = (uint32_t)v1 | 0x10;
    }
    a1->f0x140_8 = v3;
    if (v2) {
        return;
    }
    sub_1413d2ae0(a1, 0); return;
}
