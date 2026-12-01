/* class_14200c548::class_14200c548 @ 0x14137a750
 * name: class_14200c548::class_14200c548 (vtable); C name class_14200c548__ctor
 * 74 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a779 sub_141373e20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c548 g_14200c548 stored
 * constructor candidate of class_14200c548 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c548__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c548; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64 */

struct s_14137a750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a750_1) == 32, "");

// 0x14137a750 class_14200c548__ctor (74 bytes)
// likely: the result (heuristic)
struct class_14200c548 *class_14200c548__ctor(struct class_14200c548 *this, struct s_14137a750_1 *a2)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c548;
    sub_141373e20((void *)this + 32, (void *)a2 + 32);
    this->f0x10_32 = a2->f0x10_32;
    this->f0x18_64 = a2->f0x18_64;
    return this;
}
