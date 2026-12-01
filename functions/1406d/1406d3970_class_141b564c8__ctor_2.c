/* class_141b564c8::class_141b564c8 (2) @ 0x1406d3970
 * name: class_141b564c8::class_141b564c8 (2) (vtable); C name class_141b564c8__ctor_2
 * 76 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d398a sub_140324820
 *   0x1406d39b0 sub_140398b30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b564c8 g_141b564c8 addr|stored
 *   0x1423efa18 g_1423efa18 read 8
 * constructor candidate of class_141b564c8 [likely: installs]
 * interface:
 *   signature: void class_141b564c8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b564c8; /* likely: a class, its layout is in types.h */

struct s_140398b30_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d3970 class_141b564c8__ctor_2 (76 bytes)
// likely: that there is no result (heuristic)
void class_141b564c8__ctor_2(struct class_141b564c8 *this)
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
    return;
}
