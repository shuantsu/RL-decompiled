/* class_141a681c8::~class_141a681c8 (deleting) (2) @ 0x14032dcd0
 * name: class_141a681c8::~class_141a681c8 (deleting) (2) (vtable); C name class_141a681c8__deleting_dtor_2
 * 118 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032dcfa sub_140324820
 *   0x14032dd11 sub_1402d3ad0
 *   0x14032dd2e sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 * destructor of class_141a681c8 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141a681c8__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x14032dcd0 class_141a681c8__deleting_dtor_2 (118 bytes)
// likely: the result (heuristic)
struct class_141a681c8 *class_141a681c8__deleting_dtor_2(struct class_141a681c8 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    *(uint32_u *)((void *)this + 224) = 0;
    v1 = (void *)this + 216;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    sub_1402d3ad0((void *)this + 152);
    this->vt = (void *)&g_141a681c8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
