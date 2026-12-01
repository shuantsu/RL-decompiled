/* class_141b8bdc0::class_141b8bdc0 @ 0x140a6f8a0
 * name: class_141b8bdc0::class_141b8bdc0 (vtable); C name class_141b8bdc0__ctor
 * 59 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f8c9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bdc0 g_141b8bdc0 addr|stored
 * constructor candidate of class_141b8bdc0 [likely: installs]
 * interface:
 *   signature: void class_141b8bdc0__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8bdc0; /* likely: a class, its layout is in types.h */

struct s_140a6f8a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f8a0_32) == 12, "");

// 0x140a6f8a0 class_141b8bdc0__ctor (59 bytes)
// likely: that there is no result (heuristic)
void class_141b8bdc0__ctor(struct class_141b8bdc0 *this)
{
    struct s_140a6f8a0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)((void *)this + 24);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    this->vt = (void *)&g_141b8bdc0;
    return;
}
