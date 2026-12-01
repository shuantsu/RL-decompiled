/* class_141c540e0::class_141c540e0 @ 0x140649bd0
 * name: class_141c540e0::class_141c540e0 (vtable); C name class_141c540e0__ctor
 * 155 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140649c15 sub_140324c10
 *   0x140649c35 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x141c540e0 g_141c540e0 stored
 * constructor candidate of class_141c540e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c540e0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c540e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x20_64, f0x28_64 */

// 0x140649bd0 class_141c540e0__ctor (155 bytes)
// likely: the result (heuristic)
struct class_141c540e0 *class_141c540e0__ctor(struct class_141c540e0 *this, uint64_t a2)
{
    uint64_t v1, v2;
    int32_t v3;

    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = sub_140324c10(v1, 0, 8) /* likely */;
        this->f0x18_64 = v2;
    } else {
        v2 = 0;
    }
    v3 = this->f0x20_32;
    if (v3 != 0) {
        memcpy(v2, &g_141a682c0, (int64_t)v3 << 1) /* likely */;
    }
    this->f0x8_64 = 1;
    this->f0x10_32 = 0;
    this->vt = (void *)&g_141c540e0;
    this->f0x28_64 = a2;
    return this;
}
