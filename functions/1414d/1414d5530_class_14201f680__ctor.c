/* class_14201f680::class_14201f680 @ 0x1414d5530
 * name: class_14201f680::class_14201f680 (vtable); C name class_14201f680__ctor
 * 229 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d5553 class_14201a758::class_14201a758 (5)
 *   0x1414d5583 sub_1413742b0
 *   0x1414d5592 sub_1413742b0
 *   0x1414d55f2 sub_14152f950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201f680 g_14201f680 stored
 *   0x14201f6c8 g_14201f6c8 stored
 * constructor candidate of class_14201f680 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201f680__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_14201f680; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x90_64, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_8, f0xaa_16, f0xb0_32, f0xb8_64, f0xc0_64, f0xc8_32 */

struct s_1414d5530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d5530_32) == 56, "");

// 0x1414d5530 class_14201f680__ctor (229 bytes)
// likely: the result (heuristic)
struct class_14201f680 *class_14201f680__ctor(struct class_14201f680 *this, void *a2, struct s_14152f950_2 *a3)
{
    void *v1;
    uint64_t v2;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201f680;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201f6c8;
    v2 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    this->f0x68_32 = 1;
    sub_1413742b0((void *)this + 112, v2);
    sub_1413742b0((void *)this + 128, v2);
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0xff000000;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 0;
    this->f0xaa_16 = 0;
    this->f0xb0_32 = 1;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, a3);
    return this;
}
