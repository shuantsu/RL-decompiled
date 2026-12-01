/* class_1420153f0::class_1420153f0 @ 0x141458f00
 * name: class_1420153f0::class_1420153f0 (vtable); C name class_1420153f0__ctor
 * 194 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141458f5a sub_14135f720
 *   0x141458f6b sub_14135f680
 *   0x141458f79 sub_14135f700
 *   0x141458f8a sub_14135f680
 *   0x141458f98 sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420153f0 g_1420153f0 stored
 * constructor candidate of class_1420153f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420153f0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_1420153f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct class_14200d668; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x141458f00 class_1420153f0__ctor (194 bytes)
// likely: the result (heuristic)
struct class_1420153f0 *class_1420153f0__ctor(struct class_1420153f0 *this, struct class_14200d668 *a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4, uint64_t a5)
{
    uint64_t v1;
    struct class_14200d668 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f680_0 *v4;

    v1 = a5;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420153f0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v2 = (struct class_14200d668 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    this->f0x28_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    v3 = (struct s_14135f680_0 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x10_64 = (uint64_t)a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v4 = (struct s_14135f680_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x18_64 = (uint64_t)a4;
    this->f0x20_64 = v1;
    return this;
}
