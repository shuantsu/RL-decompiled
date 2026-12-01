/* class_141b564c8::~class_141b564c8 (deleting) (2) @ 0x1406d6690
 * name: class_141b564c8::~class_141b564c8 (deleting) (2) (vtable); C name class_141b564c8__deleting_dtor_2
 * 109 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d66b0 sub_140324820
 *   0x1406d66d6 sub_140398b30
 *   0x1406d66ea sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b564c8 g_141b564c8 stored
 *   0x1423efa18 g_1423efa18 read 8
 * destructor of class_141b564c8 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141b564c8__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b564c8; /* likely: a class, its layout is in types.h */

struct s_140398b30_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d6690 class_141b564c8__deleting_dtor_2 (109 bytes)
// likely: the result (heuristic)
struct class_141b564c8 *class_141b564c8__deleting_dtor_2(struct class_141b564c8 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_140398b30_0 *v3;

    *(uint64_u *)((void *)this + 16) = 0;
    v1 = (void *)this + 8;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141b564c8;
    v3 = *(ptr_u *)&g_1423efa18;
    if (v3 != NULL) {
        sub_140398b30(v3, this);
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
