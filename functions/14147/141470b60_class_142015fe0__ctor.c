/* class_142015fe0::class_142015fe0 @ 0x141470b60
 * name: class_142015fe0::class_142015fe0 (vtable); C name class_142015fe0__ctor
 * 115 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470ba6 sub_14135f680
 *   0x141470bb9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015fe0 g_142015fe0 stored
 * constructor candidate of class_142015fe0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015fe0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015fe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64 */

struct s_141470b60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470b60_1) == 8, "");

// 0x141470b60 class_142015fe0__ctor (115 bytes)
// likely: the result (heuristic)
struct class_142015fe0 *class_142015fe0__ctor(struct class_142015fe0 *this, struct s_141470b60_1 *a2, uint32_t a3, uint64_t a4)
{
    this->f0x10_32 = a3;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142015fe0;
    this->f0x8_32 = 1;
    this->f0x1c_32 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x20_64 = (uint64_t)a2;
    this->f0x30_64 = a4;
    this->f0x28_64 = VCALL(a2, 5)(a2) /* likely */;
    return this;
}
