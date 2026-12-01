/* class_141a60bd8::class_141a60bd8 @ 0x14026ff70
 * name: class_141a60bd8::class_141a60bd8 (vtable); C name class_141a60bd8__ctor
 * 224 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6120, unwind sub_1419b6130
 * calls:
 *   0x14026ffd8 (indirect)
 *   0x14026ffe5 (indirect)
 *   0x14027001f (indirect)
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60bb8 g_141a60bb8 stored
 *   0x141a60bd8 g_141a60bd8 stored
 * constructor candidate of class_141a60bd8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a60bd8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60bd8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x14_64, f0x20_64, f0x28_8, f0x30_64, f0x60_64, f0x68_64, f0x70_64, f0x28f8_64 */

struct class_141a61758; /* likely: a class, its layout is in types.h */

// 0x14026ff70 class_141a60bd8__ctor (224 bytes)
// likely: the result (heuristic)
struct class_141a60bd8 *class_141a60bd8__ctor(struct class_141a60bd8 *this, struct class_141a61758 *a2)
{
    uint32_t v1, v3;
    void *v2;
    struct class_141a61758 *v4;
    int32_t v5, v6;

    this->vt = (void *)&g_141a60bd8;
    this->f0x8_32 = 2;
    this->f0x28_8 = 1;
    this->f0x20_64 = 0;
    this->f0x14_64 = 0;
    this->f0x30_64 = (uint64_t)&g_141a60bb8;
    this->f0x28f8_64 = (uint64_t)a2;
    this->f0x60_64 = (uint64_t)sub_140278450;
    this->f0x68_64 = a2->vt->vf2__purecall(a2) /* likely */;
    this->f0x70_64 = a2->vt->vf1__purecall(a2) /* likely */;
    v1 = 0;
    v2 = (void *)this + 120;
    do {
        v3 = 0;
        do {
            v4 = (struct class_141a61758 *)this->f0x28f8_64;
            *(uint64_u *)v2 = v4->vt->vf3__purecall(v4, v1, v3) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while ((int32_t)v3 < 36);
        v6 = v1 + 1;
        v1 = v6;
    } while ((int32_t)v1 < 36);
    return this;
}
