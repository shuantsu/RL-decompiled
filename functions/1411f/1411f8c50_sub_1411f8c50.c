/* sub_1411f8c50 @ 0x1411f8c50
 * 49 bytes, 6 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8c5a __chkstk
 *   0x1411f8c77 sub_1411f4870
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411f8c50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f8c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c50_0) == 116, "");

// 0x1411f8c50 sub_1411f8c50 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1411f8c50(struct s_1411f8c50_0 *a1)
{
    int32_t v1;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a1->f0x10_32 == 0) {
        v1 = a1->f0x70_32;
        a1->f0x70_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411f4870(a1);
        }
    }
    return;
}
