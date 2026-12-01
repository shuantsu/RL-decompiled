/* class_14201d858::vf1 @ 0x1414eec00
 * name: class_14201d858::vf1 (vtable); C name class_14201d858__vf1
 * 79 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414eec28 sub_1413ca3e0
 *   0x1414eec3a (indirect)
 * tail calls:
 *   class_14201a758::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201d858 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201d858 vtable_14201d858 [code]
 * interface:
 *   signature: void class_14201d858__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201d858; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_1414eec00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eec00_32) == 4, "");

// 0x1414eec00 class_14201d858__vf1 (79 bytes)
// likely: that there is no result (heuristic)
void class_14201d858__vf1(struct class_14201d858 *this)
{
    struct s_1414eec00_32 *v1;
    void *v2;

    this->f0x68_64 = 0;
    v1 = (struct s_1414eec00_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 - 1;
        if ((int32_t)v1->f0x0_32 <= 0) {
            sub_1413ca3e0(v1);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
        }
    }
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
