/* class_141be7b78::class_141be7b78 @ 0x140530910
 * name: class_141be7b78::class_141be7b78 (vtable); C name class_141be7b78__ctor
 * 91 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4880
 * calls:
 *   0x14053095c sub_140434b30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be7b78 g_141be7b78 stored
 * constructor candidate of class_141be7b78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141be7b78__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7b78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140530910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140530910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140530910_1) == 24, "");

struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct s_140530910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140530910_32) == 12, "");

// 0x140530910 class_141be7b78__ctor (91 bytes)
// likely: the result (heuristic)
struct class_141be7b78 *class_141be7b78__ctor(struct class_141be7b78 *this, struct s_140530910_1 *a2, struct s_140434b30_1 *a3)
{
    struct s_140530910_32 *v1;

    this->vt = (void *)&g_141be7b78;
    this->f0x8_64 = a2->f0x0_64;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    v1 = (struct s_140530910_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    this->f0x10_64 = a2->f0x8_64;
    this->f0x18_64 = a2->f0x10_64;
    sub_140434b30((void *)this + 32, a3);
    return this;
}
