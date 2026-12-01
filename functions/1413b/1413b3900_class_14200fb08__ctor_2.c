/* class_14200fb08::class_14200fb08 (2) @ 0x1413b3900
 * name: class_14200fb08::class_14200fb08 (2) (vtable); C name class_14200fb08__ctor_2
 * 203 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b393b sub_1413742b0
 *   0x1413b395b sub_14135f700
 *   0x1413b398f sub_141375160
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fb08 g_14200fb08 stored
 * constructor candidate of class_14200fb08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fb08__ctor_2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fb08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_64, f0x28_16, f0x40_32, f0x44_64, f0x4c_32, f0x50_32, f0x54_32, f0x58_8, f0x60_64, f0x68_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b3900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3900_32) == 28, "");

// 0x1413b3900 class_14200fb08__ctor_2 (203 bytes)
// likely: the result (heuristic)
struct class_14200fb08 *class_14200fb08__ctor_2(struct class_14200fb08 *this, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1413b3900_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_14135f700_0 *v4;
    uint32_t v5, v6;

    v1 = (struct s_1413b3900_32 *)a6;
    v2 = a5;
    this->vt = (void *)&g_14200fb08;
    this->f0x20_64 = 0;
    v3 = (void *)this + 48;
    sub_1413742b0(v3, a4);
    this->f0x60_64 = (uint64_t)a2;
    if (a2 == NULL) {
        this->f0x68_32 = 0;
    } else {
        this->f0x68_32 = a3;
    }
    v4 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x20_64 = 0;
    this->f0x8_64 = v2;
    this->f0x10_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v5 = 0;
    } else {
        v5 = v1->f0x18_32;
    }
    this->f0x18_32 = v5;
    this->f0x28_16 = 0;
    sub_141375160(v3);
    this->f0x44_64 = 0;
    this->f0x40_32 = 0;
    v6 = this->f0x68_32;
    this->f0x50_32 = v6;
    this->f0x54_32 = v6;
    this->f0x4c_32 = 0;
    this->f0x58_8 = 0;
    return this;
}
