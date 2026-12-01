/* class_14201e418::vf1 @ 0x1414ee6d0
 * name: class_14201e418::vf1 (vtable); C name class_14201e418__vf1
 * 189 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee719 sub_1414e77a0
 *   0x1414ee730 (indirect)
 *   0x1414ee74e (indirect)
 *   0x1414ee77d (indirect)
 * tail calls:
 *   class_14201a758::vf1
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201e418 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201e418 vtable_14201e418 [code]
 * interface:
 *   signature: void class_14201e418__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x88_64 */

struct s_1414ee6d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ee6d0_32) == 1, "");

// 0x1414ee6d0 class_14201e418__vf1 (189 bytes)
// likely: that there is no result (heuristic)
void class_14201e418__vf1(struct class_14201e418 *this)
{
    uint64_t v1, v2, v3;
    struct s_1414ee6d0_32 *v4;
    uint8_t v5;
    void *v6, *v7, *v8, *v9, *v11;
    uint32_t v10;

    v1 = this->f0x78_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(this->f0x70_64 + v3);
            if (v4 == NULL) goto continue_b6;
            v5 = v4->f0x0_8;
            if (v5 > 9 || !(((uint32_t)863 >> ((uint32_t)v5 & 0x1f)) & 1)) {
                sub_1414e77a0(v4);
            }
        continue_b6:
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, *(uint64_u *)(this->f0x70_64 + v3)) /* likely */;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, this->f0x70_64) /* likely */;
    v8 = (void *)(this->f0x88_64 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
