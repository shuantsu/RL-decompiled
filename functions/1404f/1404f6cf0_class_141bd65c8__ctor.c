/* class_141bd65c8::class_141bd65c8 @ 0x1404f6cf0
 * name: class_141bd65c8::class_141bd65c8 (vtable); C name class_141bd65c8__ctor
 * 259 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3470, unwind sub_1419c3490, unwind sub_1419c34b0, unwind sub_1419c34d0, unwind sub_1419c34f0
 * calls:
 *   0x1404f6d02 class_141bd6178::class_141bd6178
 *   0x1404f6d40 sub_14038f5c0
 *   0x1404f6d5d class_141bd6fd0::class_141bd6fd0
 *   0x1404f6d7b sub_14038f5c0
 *   0x1404f6d99 class_141bd6fd0::class_141bd6fd0
 *   0x1404f6daf sub_14038f5c0
 *   0x1404f6dcd class_141bd6fd0::class_141bd6fd0
 *   0x1404f6ddf class_141bd65c8::vf134
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd65c8 g_141bd65c8 stored
 *   0x141bd6a20 g_141bd6a20 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 * constructor candidate of class_141bd65c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bd65c8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct class_141bd6fd0; /* likely: a class, its layout is in types.h */

// 0x1404f6cf0 class_141bd65c8__ctor (259 bytes)
// likely: the result (heuristic)
struct class_141bd65c8 *class_141bd65c8__ctor(struct class_141bd65c8 *this)
{
    struct class_141bd6fd0 *v1;
    struct class_141bd6fd0 *v2;
    struct class_141bd6fd0 *v3;
    struct class_141bd6fd0 *v4;
    struct class_141bd6fd0 *v5;
    struct class_141bd6fd0 *v6;

    class_141bd6178__ctor((struct class_141bd6178 *)this);
    this->vt = (void *)&g_141bd65c8;
    this->class_141b7b080_base.vt = (void *)&g_141bd6a20;
    if (*(uint32_u *)&g_1423b8e1c != 0 || (this->f0x10_32 >> 9) & 1) {
        return this;
    }
    v1 = (struct class_141bd6fd0 *)sub_14038f5c0(336) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141bd6fd0 *)class_141bd6fd0__ctor(v1, this, 0, 0);
    }
    this->f0x2d0_64 = (uint64_t)v2;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        class_141bd65c8__vf134(this);
        return this;
    }
    v3 = (struct class_141bd6fd0 *)sub_14038f5c0(336) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_141bd6fd0 *)class_141bd6fd0__ctor(v3, this, 1, 0);
    }
    this->f0x2d8_64 = (uint64_t)v4;
    v5 = (struct class_141bd6fd0 *)sub_14038f5c0(336) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_141bd6fd0 *)class_141bd6fd0__ctor(v5, this, 0, 1);
    }
    this->f0x2e0_64 = (uint64_t)v6;
    class_141bd65c8__vf134(this);
    return this;
}
