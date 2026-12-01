/* class_14201a638::class_14201a638 @ 0x1414d8130
 * name: class_14201a638::class_14201a638 (vtable); C name class_14201a638__ctor
 * 102 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d814c sub_1414e77a0
 *   0x1414d815b sub_1414e77a0
 *   0x1414d8178 sub_14151f780
 *   0x1414d8181 sub_1414d7030
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a638 g_14201a638 addr|stored
 *   0x14201abb8 g_14201abb8 stored
 * constructor candidate of class_14201a638 [likely: installs]
 * interface:
 *   signature: void class_14201a638__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a638; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_8, f0x68_8 */

struct s_1414d8130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8130_32) == 28, "");

// 0x1414d8130 class_14201a638__ctor (102 bytes)
// likely: that there is no result (heuristic)
void class_14201a638__ctor(struct class_14201a638 *this)
{
    struct s_1414d8130_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_14201abb8;
    if (this->f0x68_8 >= 5) {
        sub_1414e77a0((void *)this + 104);
    }
    if (this->f0x48_8 >= 5) {
        sub_1414e77a0((void *)this + 72);
    }
    v1 = (struct s_1414d8130_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    sub_1414d7030((void *)this + 32);
    this->vt = (void *)&g_14201a638;
    return;
}
