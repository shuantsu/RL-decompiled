/* class_14200c6a0::class_14200c6a0 @ 0x14137c480
 * name: class_14200c6a0::class_14200c6a0 (vtable); C name class_14200c6a0__ctor
 * 107 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c4c8 sub_14135f680
 *   0x14137c4d8 sub_14137f8f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c638 g_14200c638 stored
 *   0x14200c6a0 g_14200c6a0 stored
 * constructor candidate of class_14200c6a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c6a0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c6a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_64 */

struct s_14137c480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14137f8f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137c480_1) == 112, "");

struct s_14137f8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14137c480 class_14200c6a0__ctor (107 bytes)
// likely: the result (heuristic)
struct class_14200c6a0 *class_14200c6a0__ctor(struct class_14200c6a0 *this, struct s_14137c480_1 *a2, uint32_t a3)
{
    this->f0x10_32 = a3;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200c638;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c6a0;
    this->f0x14_32 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_14137f8f0(a2->f0x68_64, this);
    return this;
}
