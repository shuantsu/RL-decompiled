/* class_14201c9c8::vf22_off48 @ 0x1414fee60
 * name: class_14201c9c8::vf22_off48 (vtable); C name class_14201c9c8__vf22_off48
 * 73 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fee71 class_141a62750::vf24
 *   0x1414fee7f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c9c8 (slot 22 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 22 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: i64@rax class_14201c9c8__vf22_off48(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h */

struct s_1414fee60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fee60_32) == 88, "");

// 0x1414fee60 class_14201c9c8__vf22_off48 (73 bytes)
// likely: the result (heuristic)
uint64_t class_14201c9c8__vf22_off48(void *a1)
{
    struct s_1414fee60_32 *v1;

    v1 = (struct s_1414fee60_32 *)class_141a62750__vf24((struct class_141a62750 *)*(uint64_u *)(a1 - 16));
    if ((uint8_t)VCALL(a1, 23)(a1) /* likely */ == 0) {
        return 0;
    }
    return v1->f0x50_64 + 104;
}
