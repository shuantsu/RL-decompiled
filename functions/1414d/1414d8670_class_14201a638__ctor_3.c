/* class_14201a638::class_14201a638 (3) @ 0x1414d8670
 * name: class_14201a638::class_14201a638 (3) (vtable); C name class_14201a638__ctor_3
 * 192 bytes, 17 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d869b sub_14151f780
 *   0x1414d86c4 sub_14151f780
 *   0x1414d86eb sub_14151f780
 *   0x1414d8712 sub_14151f780
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a638 g_14201a638 addr|stored
 * constructor candidate of class_14201a638 [likely: installs]
 * interface:
 *   signature: void class_14201a638__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a638; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_8, f0x38_64, f0x40_64, f0x48_8 */

struct s_1414d8670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8670_32) == 28, "");

struct s_1414d8670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8670_33) == 28, "");

struct s_1414d8670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8670_34) == 28, "");

struct s_1414d8670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8670_35) == 28, "");

// 0x1414d8670 class_14201a638__ctor_3 (192 bytes)
// likely: that there is no result (heuristic)
void class_14201a638__ctor_3(struct class_14201a638 *this)
{
    struct s_1414d8670_32 *v1;
    uint32_t v2, v5, v7, v10;
    uint8_t v3, v8;
    struct s_1414d8670_33 *v4;
    struct s_1414d8670_34 *v6;
    struct s_1414d8670_35 *v9;

    if ((this->f0x48_8 & 2) == 0) {
        v1 = (struct s_1414d8670_32 *)this->f0x38_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = this->f0x48_8 & 1;
    this->f0x38_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414d8670_33 *)this->f0x40_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    this->f0x40_64 = 0;
    if ((this->f0x30_8 & 2) == 0) {
        v6 = (struct s_1414d8670_34 *)this->f0x20_64;
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v7 - 1;
                sub_14151f780(v6);
            }
        }
    }
    v8 = this->f0x30_8 & 1;
    this->f0x20_64 = 0;
    if (v8 == 0) {
        v9 = (struct s_1414d8670_35 *)this->f0x28_64;
        if (v9 != NULL) {
            v10 = v9->f0x18_32;
            if ((v10 & 0x3ffffff) != 0) {
                v9->f0x18_32 = v10 - 1;
                sub_14151f780(v9);
            }
        }
    }
    this->f0x28_64 = 0;
    this->vt = (void *)&g_14201a638;
    return;
}
