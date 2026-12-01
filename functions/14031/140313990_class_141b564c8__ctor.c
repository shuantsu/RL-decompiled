/* class_141b564c8::class_141b564c8 @ 0x140313990
 * name: class_141b564c8::class_141b564c8 (vtable); C name class_141b564c8__ctor
 * 43 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403139b0 sub_140398b30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b564c8 g_141b564c8 stored
 *   0x1423efa18 g_1423efa18 read 8
 * constructor candidate of class_141b564c8 [likely: installs]
 * interface:
 *   signature: void class_141b564c8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b564c8; /* likely: a class, its layout is in types.h */

struct s_140398b30_0; /* likely: accessed elsewhere (types.h) */

// 0x140313990 class_141b564c8__ctor (43 bytes)
// likely: that there is no result (heuristic)
void class_141b564c8__ctor(struct class_141b564c8 *this)
{
    struct s_140398b30_0 *v1;

    this->vt = (void *)&g_141b564c8;
    v1 = *(ptr_u *)&g_1423efa18;
    if (v1 != NULL) {
        sub_140398b30(v1, this);
    }
    return;
}
