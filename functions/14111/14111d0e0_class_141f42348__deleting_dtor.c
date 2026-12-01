/* class_141f42348::~class_141f42348 (deleting) @ 0x14111d0e0
 * name: class_141f42348::~class_141f42348 (deleting) (vtable); C name class_141f42348__deleting_dtor
 * 146 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111d11a class_141f424d0::class_141f424d0 (2)
 *   0x14111d12c class_141f424d0::class_141f424d0 (2)
 *   0x14111d138 class_141f424d0::class_141f424d0 (2)
 *   0x14111d155 sub_1417096b8
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d580 g_141f1d580 stored
 *   0x141f42348 g_141f42348 stored
 * class: class_141f42348 (slot 0 * destructor of class_141f42348 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f42348 vtable_141f42348 [code]
 * interface:
 *   signature: i64@rax class_141f42348__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42348; /* likely: a class, its layout is in types.h */

struct class_141f424d0; /* likely: a class, its layout is in types.h */

// 0x14111d0e0 class_141f42348__deleting_dtor (146 bytes)
// likely: the result (heuristic)
struct class_141f42348 *class_141f42348__deleting_dtor(struct class_141f42348 *this, uint8_t a2)
{
    struct class_141f424d0 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141f42348;
    v1 = (void *)this + 4576;
    v2 = 10;
    do {
        v1 = (void *)v1 - 352;
        class_141f424d0__ctor_2(v1);
        v2 = v2 - 1;
    } while (v2 != 0);
    class_141f424d0__ctor_2((struct class_141f424d0 *)((uint64_t)this + 704));
    class_141f424d0__ctor_2((struct class_141f424d0 *)((uint64_t)this + 352));
    this->vt = (void *)&g_141f1d580;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
