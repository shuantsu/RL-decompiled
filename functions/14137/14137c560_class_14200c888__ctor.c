/* class_14200c888::class_14200c888 @ 0x14137c560
 * name: class_14200c888::class_14200c888 (vtable); C name class_14200c888__ctor
 * 229 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c5c6 sub_14135f680
 *   0x14137c5d6 sub_14137f8f0
 *   0x14137c5ed sub_14135f680
 *   0x14137c5fe sub_14135f680
 *   0x14137c60f sub_14135f680
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c638 g_14200c638 stored
 *   0x14200c6a0 g_14200c6a0 stored
 *   0x14200c888 g_14200c888 stored
 * constructor candidate of class_14200c888 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c888__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c888; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137f8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137c560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14137f8f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137c560_32) == 112, "");

// 0x14137c560 class_14200c888__ctor (229 bytes)
// likely: the result (heuristic)
struct class_14200c888 *class_14200c888__ctor(struct class_14200c888 *this, struct s_14135f680_0 *a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_14137c560_32 *v2;

    v1 = a5;
    v2 = (struct s_14137c560_32 *)a6;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200c638;
    this->f0x8_32 = 1;
    this->f0x10_32 = 0x20002;
    this->vt = (void *)&g_14200c6a0;
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    this->f0x18_64 = (uint64_t)v2;
    sub_14137f8f0(v2->f0x68_64, this);
    this->vt = (void *)&g_14200c888;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x20_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x28_64 = (uint64_t)a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    this->f0x30_64 = (uint64_t)a4;
    this->f0x38_32 = v1;
    this->f0x40_64 = 0;
    return this;
}
