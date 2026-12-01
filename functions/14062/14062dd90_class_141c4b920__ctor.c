/* class_141c4b920::class_141c4b920 @ 0x14062dd90
 * name: class_141c4b920::class_141c4b920 (vtable); C name class_141c4b920__ctor
 * 219 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062dde4 (indirect)
 *   0x14062ddfb (indirect)
 *   0x14062de06 sub_14048f030
 *   0x14062de0f class_141a8c518::~class_141a8c518
 *   0x14062de30 sub_140398b30
 *   0x14062de54 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b564c8 g_141b564c8 stored
 *   0x141c070f0 g_141c070f0 addr|stored
 *   0x141c4b920 g_141c4b920 stored
 *   0x141c4b928 g_141c4b928 stored
 *   0x141c4b960 g_141c4b960 stored
 *   0x141c4b970 g_141c4b970 stored
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423efa18 g_1423efa18 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141c4b920 [likely: installs]
 * interface:
 *   signature: i64@rax class_141c4b920__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x40_64 */

struct s_140398b30_0; /* likely: accessed elsewhere (types.h) */

// 0x14062dd90 class_141c4b920__ctor (219 bytes)
// likely: the result (heuristic)
uint64_t class_141c4b920__ctor(struct class_141c4b920 *this)
{
    void *v1, *v3, *v7;
    uint64_t v2, v5, v6;
    struct s_140398b30_0 *v4;

    this->vt = (void *)&g_141c4b920;
    this->f0x8_64 = (uint64_t)&g_141c4b928;
    this->f0x18_64 = (uint64_t)&g_141c4b960;
    this->f0x20_64 = (uint64_t)&g_141c4b970;
    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 12)(v1, this == NULL ? 0 : (uint64_t)&this->f0x20_64) /* likely */;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 225)(v3, v2) /* likely */;
    }
    sub_14048f030((void *)this + 48);
    class_141a8c518__dtor((struct class_141a8c518 *)&this->f0x20_64);
    this->f0x18_64 = (uint64_t)&g_141b564c8;
    v4 = *(ptr_u *)&g_1423efa18;
    if (v4 != NULL) {
        sub_140398b30(v4, (void *)this + 24);
    }
    this->f0x8_64 = (uint64_t)&g_141c070f0;
    v5 = this->f0x10_64;
    if (v5 == 0) {
        v6 = (uint64_t)&g_141c070f0;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        v6 = VCALL(v7, 227)(v7, v5) /* likely */;
    }
    return v6;
}
