/* class_141b941d0::class_141b941d0 @ 0x140a05760
 * name: class_141b941d0::class_141b941d0 (vtable); C name class_141b941d0__ctor
 * 102 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2c40
 * calls:
 *   0x140a0577a class_141ba3ad8::class_141ba3ad8
 *   0x140a0579c sub_140437a00
 *   0x140a057ad sub_1409ae9a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b941d0 g_141b941d0 stored
 *   0x141b94238 g_141b94238 stored
 * constructor candidate of class_141b941d0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b941d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b941d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_140a05760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1409ae9a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05760_1) == 32, "");

struct s_1409ae9a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140a05760 class_141b941d0__ctor (102 bytes)
// likely: the result (heuristic)
struct class_141b941d0 *class_141b941d0__ctor(struct class_141b941d0 *this, struct s_140a05760_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b941d0;
    this->f0x28_64 = (uint64_t)&g_141b94238;
    v1 = (void *)this + 280;
    sub_140437a00(v1);
    sub_1409ae9a0(v1, a2->f0x18_64);
    return this;
}
