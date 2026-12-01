/* class_141d2d7e0::class_141d2d7e0 @ 0x140a89190
 * name: class_141d2d7e0::class_141d2d7e0 (vtable); C name class_141d2d7e0__ctor
 * 198 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419da360
 * calls:
 *   0x140a891b0 class_141ba3ad8::class_141ba3ad8
 *   0x140a891dd sub_140944700
 *   0x140a891ff sub_140437af0
 *   0x140a89227 sub_1409af180
 *   0x140a89237 sub_140a8be80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141be27f8 g_141be27f8 stored
 *   0x141d2d7e0 g_141d2d7e0 stored
 * constructor candidate of class_141d2d7e0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2d7e0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d7e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x2e8_64, f0x2f0_64, f0x2f8_64 */

struct s_140a89190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a89190_1) == 48, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a89190 class_141d2d7e0__ctor (198 bytes)
// likely: the result (heuristic)
struct class_141d2d7e0 *class_141d2d7e0__ctor(struct class_141d2d7e0 *this, struct s_140a89190_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 0) /* likely */;
    this->vt = (void *)&g_141d2d7e0;
    this->f0x28_64 = (uint64_t)&g_141be27f8;
    v1 = (void *)this + 320;
    sub_140437af0(v1);
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    sub_1409af180(v1, a2->f0x18_64);
    sub_140a8be80((void *)this + 744, a2->f0x18_64);
    return this;
}
