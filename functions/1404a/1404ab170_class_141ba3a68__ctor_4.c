/* class_141ba3a68::class_141ba3a68 (4) @ 0x1404ab170
 * name: class_141ba3a68::class_141ba3a68 (4) (vtable); C name class_141ba3a68__ctor_4
 * 78 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ab1b0 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bab178 g_141bab178 stored
 *   0x141bab1b0 g_141bab1b0 stored
 * constructor candidate of class_141ba3a68 [likely: installs]
 * interface:
 *   signature: void class_141ba3a68__ctor_4(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a68; /* likely: a class, its layout is in types.h */

struct s_1404ab170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ab170_32) == 8, "");

// 0x1404ab170 class_141ba3a68__ctor_4 (78 bytes)
// likely: that there is no result (heuristic)
void class_141ba3a68__ctor_4(struct class_141ba3a68 *this, uint8_t a2)
{
    struct s_1404ab170_32 *v1;

    v1 = *(ptr_u *)((void *)this - 32);
    *(ptr_u *)((void *)this - 40) = (void *)&g_141bab178;
    *(ptr_u *)((void *)this + (int32_t)v1->f0x4_32 - 32) = (void *)&g_141bab1b0;
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return;
}
