/* class_14201e298::vf1 @ 0x1414ee430
 * name: class_14201e298::vf1 (vtable); C name class_14201e298__vf1
 * 85 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee452 (indirect)
 *   0x1414ee466 (indirect)
 *   0x1414ee473 sub_1413c5580
 * tail calls:
 *   class_14201a758::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201e298 (slot 1, overrides class_14201e1a8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201e298 vtable_14201e298 [code]
 * interface:
 *   signature: void class_14201e298__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e298; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xa8_64 */

struct s_1414ee430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ee430_32) == 28, "");

// 0x1414ee430 class_14201e298__vf1 (85 bytes)
// likely: that there is no result (heuristic)
void class_14201e298__vf1(struct class_14201e298 *this)
{
    void *v1, *v2, *v3;
    struct s_1414ee430_32 *v4;
    uint32_t v5;

    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, this->f0xa8_64) /* likely */;
    }
    v4 = (struct s_1414ee430_32 *)this->f0x68_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
