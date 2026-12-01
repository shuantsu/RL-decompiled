/* class_141d471c0::~class_141d471c0 @ 0x140b0f800
 * name: class_141d471c0::~class_141d471c0 (vtable); C name class_141d471c0__dtor
 * 310 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0f82a sub_1417096b8
 *   0x140b0f845 (indirect)
 *   0x140b0f85c (indirect)
 *   0x140b0f86d (indirect)
 *   0x140b0f884 (indirect)
 *   0x140b0f89f void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b0f8b7 sub_140324820
 *   0x140b0f8d6 sub_140324820
 *   0x140b0f8f5 sub_140324820
 *   0x140b0f90f sub_140b16fd0
 *   0x140b0f91c sub_140aa17c0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2e888 g_141d2e888 addr|stored
 *   0x141d2e8d8 g_141d2e8d8 stored
 *   0x141d471c0 g_141d471c0 stored
 * destructor of class_141d471c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d471c0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0x1b8_64, f0x1c0_64, f0x1d0_64, f0x1d8_64, f0x1e8_64 */

struct class_141d50780; /* likely: a class, its layout is in types.h */

struct class_141d47170; /* likely: a class, its layout is in types.h */

struct class_141d470c0; /* likely: a class, its layout is in types.h */

// 0x140b0f800 class_141d471c0__dtor (310 bytes)
// likely: that there is no result (heuristic)
void class_141d471c0__dtor(struct class_141d471c0 *this)
{
    struct class_141d50780 *v1, *v2;
    struct class_141d47170 *v3, *v4;
    uint64_t v5, v6, v7;

    this->vt = (void *)&g_141d471c0;
    if (this->f0x1e8_64 != 0) {
        sub_14038f780();
        this->f0x1e8_64 = 0;
    }
    v1 = (struct class_141d50780 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v1->vt->vf7(v1) /* likely */;
        v2 = (struct class_141d50780 *)this->f0x1d8_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        }
    }
    v3 = (struct class_141d47170 *)this->f0x1d0_64;
    if (v3 != NULL) {
        v3->vt->vf7(v3) /* likely */;
        v4 = (struct class_141d47170 *)this->f0x1d0_64;
        if (v4 != NULL) {
            v4->vt->vf0_deleting_dtor(v4, 1) /* likely */;
        }
    }
    eh_vector_destructor_iterator((void *)this + 496, 16, 2, sub_140b0f680);
    this->f0x1c0_64 = 0;
    v5 = this->f0x1b8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1b8_64 = 0;
    }
    this->f0xe8_64 = 0;
    v6 = this->f0xe0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v7 = this->f0xd0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->vt = (void *)&g_141d2e8d8;
    sub_140b16fd0(this->f0x20_64);
    this->f0x20_64 = 0;
    sub_140aa17c0((void *)this + 40);
    this->vt = (void *)&g_141d2e888;
    return;
}
