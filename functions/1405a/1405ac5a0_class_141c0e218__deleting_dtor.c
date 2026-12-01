/* class_141c0e218::~class_141c0e218 (deleting) @ 0x1405ac5a0
 * name: class_141c0e218::~class_141c0e218 (deleting) (vtable); C name class_141c0e218__deleting_dtor
 * 117 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ac5c8 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1405ac5e4 (indirect)
 *   0x1405ac5ee class_141b7b2c0::~class_141b7b2c0 (2)
 *   0x1405ac602 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c0e218 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141c0e218 vtable_141c0e218 [code]
 * interface:
 *   signature: i64@rax class_141c0e218__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0e218; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x1405ac5a0 class_141c0e218__deleting_dtor (117 bytes)
// likely: the result (heuristic)
struct class_141c0e218 *class_141c0e218__deleting_dtor(struct class_141c0e218 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    eh_vector_destructor_iterator((void *)this + 176, 8, 6, sub_1402d3820);
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 222)(v2, v1) /* likely */;
    }
    class_141b7b2c0__dtor_2((struct class_141b7b2c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
