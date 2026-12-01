/* class_141b83ce8::~class_141b83ce8 (deleting) (2) @ 0x140761980
 * name: class_141b83ce8::~class_141b83ce8 (deleting) (2) (vtable); C name class_141b83ce8__deleting_dtor_2
 * 122 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407619a0 sub_140324820
 *   0x1407619ca (indirect)
 *   0x1407619d4 class_141b7b258::~class_141b7b258
 *   0x1407619e7 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141b83ce8 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141b83ce8__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b83ce8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140761980 class_141b83ce8__deleting_dtor_2 (122 bytes)
// likely: the result (heuristic)
struct class_141b83ce8 *class_141b83ce8__deleting_dtor_2(struct class_141b83ce8 *this, uint8_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3;

    *(uint64_u *)((void *)this + 64) = 0;
    v1 = (void *)this + 56;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141b83ce8;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 228)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
