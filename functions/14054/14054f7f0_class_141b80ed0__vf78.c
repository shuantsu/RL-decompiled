/* class_141b80ed0::vf78 @ 0x14054f7f0
 * name: class_141b80ed0::vf78 (vtable); C name class_141b80ed0__vf78
 * 98 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054f7f4 sub_14039caf0
 *   0x14054f806 sub_140397a90
 *   0x14054f80f sub_14039caf0
 *   0x14054f821 sub_140397a90
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141befd58 u"DEBUGANALYTICS"
 *   0x141befd78 u"TESTANALYTICS"
 *   0x141befd98 u"UNSUPPRESS DevStats"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b80ed0 (slot 78, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 78 of 0x141b80ed0 vtable_141b80ed0 [code]
 *   slot 78 of 0x141b811c8 vtable_141b811c8 [code]
 * interface:
 *   signature: void class_141b80ed0__vf78()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054f7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054f7f0_32) == 104, "");

// 0x14054f7f0 class_141b80ed0__vf78 (98 bytes)
// likely: that there is no result (heuristic)
void class_141b80ed0__vf78(void)
{
    void *v1;

    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"DEBUGANALYTICS", 0) == 0) {
        if ((uint32_t)sub_140397a90(sub_14039caf0(), u"TESTANALYTICS", 0) == 0) {
            return;
        }
    }
    v1 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
    VCALL(v1, 0)(v1, u"UNSUPPRESS DevStats", *(uint64_u *)&g_1422b1420) /* likely */; return;
}
