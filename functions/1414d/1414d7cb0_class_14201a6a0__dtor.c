/* class_14201a6a0::~class_14201a6a0 @ 0x1414d7cb0
 * name: class_14201a6a0::~class_14201a6a0 (vtable); C name class_14201a6a0__dtor
 * 121 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7ce1 sub_14151f780
 *   0x1414d7d0c sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 addr|stored
 *   0x14201a6a0 g_14201a6a0 stored
 * destructor of class_14201a6a0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14201a6a0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_8 */

struct s_1414d7cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7cb0_32) == 28, "");

struct s_1414d7cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7cb0_33) == 28, "");

// 0x1414d7cb0 class_14201a6a0__dtor (121 bytes)
// likely: that there is no result (heuristic)
void class_14201a6a0__dtor(struct class_14201a6a0 *this)
{
    struct s_1414d7cb0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1414d7cb0_33 *v4;

    this->vt = (void *)&g_14201a6a0;
    if ((this->f0x28_8 & 2) == 0) {
        v1 = (struct s_1414d7cb0_32 *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
    }
    v3 = this->f0x28_8 & 1;
    this->f0x18_64 = 0;
    if (v3 == 0) {
        v4 = (struct s_1414d7cb0_33 *)this->f0x20_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            if ((v5 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v5 - 1;
                sub_14151f780(v4);
            }
        }
    }
    this->f0x20_64 = 0;
    this->vt = (void *)&g_14200c650;
    return;
}
