/* class_141b9c288::vf13 @ 0x140486920
 * name: class_141b9c288::vf13 (vtable); C name class_141b9c288__vf13
 * 118 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140486935 sub_1403b6a50
 *   0x14048695d (indirect)
 *   0x14048696b sub_14046a2e0
 *   0x140486980 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9c288 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 13 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140486920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486920_1) == 32, "");

struct class_141b9c288; /* likely: a class, its layout is in types.h */

// 0x140486920 class_141b9c288__vf13 (118 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf13(struct class_141b9c288 *this, struct s_140486920_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t local_10;

    sub_1403b6a50(this, a2);
    if (a2->f0x1c_32 == 0 && a2->f0x18_32 == 0) {
        local_18 = 0;
        local_10 = 0;
        this->vt->vf66_DumpTempAllocsToFile(this, &local_18) /* likely */;
        sub_14046a2e0(a2, &local_18);
        local_10 = 0;
        v1 = local_18;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    }
    return;
}
