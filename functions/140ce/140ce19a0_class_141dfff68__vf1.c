/* class_141dfff68::vf1 @ 0x140ce19a0
 * name: class_141dfff68::vf1 (vtable); C name class_141dfff68__vf1
 * 85 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce19b6 (indirect)
 *   0x140ce19c7 (indirect)
 *   0x140ce19da strcmp (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfff78 "stopMovie"
 * class: class_141dfff68 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dfff68 vtable_141dfff68 [code]
 * interface:
 *   signature: void class_141dfff68__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce19a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce19a0_32) == 124, "");

// 0x140ce19a0 class_141dfff68__vf1 (85 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141dfff68__vf1(uint64_t a1, void *a2, uint64_t a3)
{
    struct s_140ce19a0_32 *v1;

    if (VCALL(a2, 40)(a2) /* likely */ != 0) {
        v1 = (struct s_140ce19a0_32 *)VCALL(a2, 40)(a2) /* likely */;
        if ((uint32_t)strcmp(a3, "stopMovie") /* likely */ == 0) {
            v1->f0x78_32 = 1;
        }
    }
    return;
}
