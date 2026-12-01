/* class_14200e928::class_14200e928 @ 0x1413a1210
 * name: class_14200e928::class_14200e928 (vtable); C name class_14200e928__ctor
 * 281 bytes, 5 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1272 sub_1413950a0
 *   0x1413a12e6 (indirect)
 *   0x1413a12ef sub_141377210
 *   0x1413a130b sub_141377ba0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e928 g_14200e928 stored
 *   0x14200e938 g_14200e938 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200e928 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200e928__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e928; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x28_64, f0x30_64, f0x148_64, f0x150_64, f0x180_64, f0x188_64, f0x190_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64 */

struct s_1413a1210_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1210_3) == 32, "");

struct s_141377ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_141377210_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a1210 class_14200e928__ctor (281 bytes)
// likely: the result (heuristic)
struct class_14200e928 *class_14200e928__ctor(struct class_14200e928 *this, struct s_141377ba0_0 *a2, uint64_t a3, struct s_1413a1210_3 *a4)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_141377210_0 *v3;
    struct s_141377ba0_0 *v5;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_14200e928;
    this->f0x148_64 = (uint64_t)a2;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_14200e938;
    this->f0x30_64 = 0;
    this->f0x150_64 = a3;
    sub_1413950a0((void *)this + 344, 0) /* likely */;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    v2 = (uint64_t)this == 0xfffffffffffffe68 ? 0 : (uint64_t)&this->f0x188_64;
    this->f0x198_64 = v2;
    this->f0x1a0_64 = v2;
    this->f0x1a8_64 = a4->f0x0_64;
    this->f0x1b0_64 = a4->f0x8_64;
    this->f0x1b8_64 = a4->f0x10_64;
    this->f0x1c0_64 = a4->f0x18_64;
    if ((uint64_t)this == 0xffffffffffffffc8) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14251f348;
        v3 = (struct s_141377210_0 *)sub_141377210((void *)this + 56, VCALL(v4, 15)(v4, this) /* likely */);
    }
    v5 = (struct s_141377ba0_0 *)this->f0x148_64;
    this->f0x30_64 = (uint64_t)v3;
    if (v5 != NULL) {
        sub_141377ba0(v5, v1);
    }
    return this;
}
