/* class_14201a638::class_14201a638 (2) @ 0x1414d8370
 * name: class_14201a638::class_14201a638 (2) (vtable); C name class_14201a638__ctor_2
 * 196 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d83a3 sub_1414d6ee0
 *   0x1414d83b5 (indirect)
 *   0x1414d83d6 sub_14151f780
 *   0x1414d83ff sub_14151f780
 *   0x1414d840c sub_1414d7030
 *   0x1414d8415 class_14201a6b0::~class_14201a6b0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a638 g_14201a638 addr|stored
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a638 [likely: installs]
 * interface:
 *   signature: void class_14201a638__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a638; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64 */

struct s_1414d8370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8370_32) == 28, "");

struct s_1414d8370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8370_33) == 28, "");

// 0x1414d8370 class_14201a638__ctor_2 (196 bytes)
// likely: that there is no result (heuristic)
void class_14201a638__ctor_2(struct class_14201a638 *this)
{
    void *v1, *v2;
    struct s_1414d8370_32 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_1414d8370_33 *v6;

    v1 = (void *)this->f0x58_64;
    this->vt = (void *)&g_14201a758;
    this->f0x20_64 = (uint64_t)&g_14201a7a0;
    if (v1 != NULL) {
        sub_1414d6ee0(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    if ((this->f0x50_8 & 2) == 0) {
        v3 = (struct s_1414d8370_32 *)this->f0x40_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if ((v4 & 0x3ffffff) != 0) {
                v3->f0x18_32 = v4 - 1;
                sub_14151f780(v3);
            }
        }
    }
    v5 = this->f0x50_8 & 1;
    this->f0x40_64 = 0;
    if (v5 == 0) {
        v6 = (struct s_1414d8370_33 *)this->f0x48_64;
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v7 - 1;
                sub_14151f780(v6);
            }
        }
    }
    this->f0x48_64 = 0;
    sub_1414d7030((void *)this + 56);
    class_14201a6b0__dtor((struct class_14201a6b0 *)&this->f0x20_64);
    this->vt = (void *)&g_14201a638;
    return;
}
