/* class_14201a568::class_14201a568 (3) @ 0x1414d7ac0
 * name: class_14201a568::class_14201a568 (3) (vtable); C name class_14201a568__ctor_3
 * 146 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7aea sub_14151f780
 *   0x1414d7af9 sub_1414e77a0
 *   0x1414d7b08 sub_1413c5580
 *   0x1414d7b31 sub_1414d7190
 *   0x1414d7b3a class_14201a6b0::~class_14201a6b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a568 g_14201a568 stored
 *   0x14201abf8 g_14201abf8 stored
 *   0x14201ad38 g_14201ad38 stored
 * constructor candidate of class_14201a568 [likely: installs]
 * interface:
 *   signature: void class_14201a568__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a568; /* likely: a class, its layout is in types.h */

struct s_1414d7ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7ac0_32) == 28, "");

struct s_1414d7ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7ac0_33) == 28, "");

// 0x1414d7ac0 class_14201a568__ctor_3 (146 bytes)
// likely: that there is no result (heuristic)
void class_14201a568__ctor_3(struct class_14201a568 *this)
{
    struct s_1414d7ac0_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6;
    struct s_1414d7ac0_33 *v4;

    v1 = *(ptr_u *)((void *)this + 96);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    v3 = (void *)this + 64;
    if (*(uint8_t *)v3 >= 5) {
        sub_1414e77a0(v3);
    }
    v4 = *(ptr_u *)((void *)this + 56);
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    this->vt = (void *)&g_14201abf8;
    *(ptr_u *)((void *)this + 48) = (void *)&g_14201a568;
    v6 = (void *)this + 8;
    *(ptr_u *)v6 = (void *)&g_14201ad38;
    sub_1414d7190((void *)this + 40);
    class_14201a6b0__dtor((struct class_14201a6b0 *)v6);
    this->vt = (void *)&g_14201a568;
    return;
}
