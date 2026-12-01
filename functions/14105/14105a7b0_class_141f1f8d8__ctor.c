/* class_141f1f8d8::class_141f1f8d8 @ 0x14105a7b0
 * name: class_141f1f8d8::class_141f1f8d8 (vtable); C name class_141f1f8d8__ctor
 * 167 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a83b sub_14100bb30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f8d8 g_141f1f8d8 stored
 * constructor candidate of class_141f1f8d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1f8d8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f8d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x38_32, f0x40_64, f0x48_8, f0x4c_32, f0x50_8 */

struct s_14105a7b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a7b0_3) == 24, "");

struct s_14105a7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a7b0_32) == 101, "");

// 0x14105a7b0 class_141f1f8d8__ctor (167 bytes)
// likely: the result (heuristic)
struct class_141f1f8d8 *class_141f1f8d8__ctor(struct class_141f1f8d8 *this, uint64_t a2, void *a3, struct s_14105a7b0_3 *a4, uint32_t a5)
{
    uint32_t v1, v5, v6;
    void *v2;
    uint64_t v3;
    struct s_14105a7b0_32 *v4;

    v1 = a5;
    this->vt = (void *)&g_141f1f8d8;
    this->f0x10_64 = a2;
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x2c_32 = a4->f0x14_32;
    this->f0x20_64 = a4->f0x8_64;
    this->f0x28_32 = a4->f0x10_32;
    v2 = (void *)a4->f0x0_64;
    if (v2 != NULL) {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    this->f0x18_64 = (uint64_t)v2;
    v3 = *(uint64_u *)a3;
    this->f0x40_64 = 0;
    this->f0x48_8 = 0;
    this->f0x50_8 = 0;
    v4 = (struct s_14105a7b0_32 *)this->f0x10_64;
    this->f0x30_64 = v3;
    this->f0x38_32 = v1;
    this->f0x4c_32 = 1;
    if (v4 == NULL) {
        return this;
    }
    v5 = v4->f0x60_32;
    if (v5 > 1) {
        v4->f0x60_32 = v5 + 1;
        return this;
    }
    if (v4->f0x64_8 != 0) {
        v6 = v5 + 1;
        v4->f0x60_32 = v6;
        if (v6 > 1 || v4->f0x64_8 == 0) {
            sub_14100bb30(v4);
            return this;
        }
        return this;
    }
    v4->f0x60_32 = v5 + 1;
    return this;
}
