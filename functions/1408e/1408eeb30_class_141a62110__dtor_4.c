/* class_141a62110::~class_141a62110 (4) @ 0x1408eeb30
 * name: class_141a62110::~class_141a62110 (4) (vtable); C name class_141a62110__dtor_4
 * 106 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408eeb62 (indirect)
 *   0x1408eeb74 (indirect)
 *   0x1408eeb80 sub_1406d31e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 * destructor of class_141a62110 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141a62110__dtor_4(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1408eeb30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eeb30_32) == 16, "");

// 0x1408eeb30 class_141a62110__dtor_4 (106 bytes)
// likely: that there is no result (heuristic)
void class_141a62110__dtor_4(struct class_141a62110 *this)
{
    struct s_1408eeb30_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1408eeb30_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1) /* likely */;
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1) /* likely */;
            }
        }
    }
    sub_1406d31e0((void *)this + 8);
    this->vt = (void *)&g_141a62110;
    return;
}
