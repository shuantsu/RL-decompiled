/* class_14201a848::class_14201a848 (3) @ 0x1414d81a0
 * name: class_14201a848::class_14201a848 (3) (vtable); C name class_14201a848__ctor_3
 * 187 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d81cd sub_14151f780
 *   0x1414d8201 sub_14151f780
 *   0x1414d8229 sub_14151f780
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a848 g_14201a848 stored
 *   0x14201a8d0 g_14201a8d0 stored
 *   0x14201c0b0 g_14201c0b0 stored
 * constructor candidate of class_14201a848 [likely: installs]
 * interface:
 *   signature: void class_14201a848__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a848; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x90_64, f0x98_64, f0xa0_8 */

struct s_1414d81a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d81a0_32) == 28, "");

struct s_1414d81a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d81a0_33) == 28, "");

struct s_1414d81a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d81a0_34) == 28, "");

// 0x1414d81a0 class_14201a848__ctor_3 (187 bytes)
// likely: that there is no result (heuristic)
void class_14201a848__ctor_3(struct class_14201a848 *this)
{
    struct s_1414d81a0_32 *v1;
    uint32_t v2, v5, v7;
    uint8_t v3;
    struct s_1414d81a0_33 *v4;
    struct s_1414d81a0_34 *v6;

    if ((this->f0xa0_8 & 2) == 0) {
        v1 = (struct s_1414d81a0_32 *)this->f0x90_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = this->f0xa0_8 & 1;
    this->f0x90_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414d81a0_33 *)this->f0x98_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    this->f0x98_64 = 0;
    v6 = (struct s_1414d81a0_34 *)this->f0x78_64;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
        }
    }
    this->f0x70_64 = (uint64_t)&g_14201c0b0;
    this->vt = (void *)&g_14201a848;
    this->class_14201a6b0_base.vt = (void *)&g_14201a8d0;
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
