/* class_141f21eb0::class_141f21eb0 @ 0x14108e940
 * name: class_141f21eb0::class_141f21eb0 (vtable); C name class_141f21eb0__ctor
 * 230 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e992 class_142070658::class_142070658
 *   0x14108e9b7 sub_140f9a400
 *   0x14108e9f4 sub_14100bb30
 *   0x14108ea0e sub_140fa66f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21eb0 g_141f21eb0 stored
 *   0x142517c38 g_142517c38 read 8
 * constructor candidate of class_141f21eb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f21eb0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h */

struct class_141f21eb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x2c_32, f0x30_64, f0x38_8, f0x48_64, f0x50_32, f0x54_32, f0x58_16 */

struct s_14108e940_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e940_3) == 101, "");

struct s_14108e940_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108e940_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e940_2) == 24, "");

struct s_14108e940_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e940_32) == 4, "");

struct s_140fa66f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108e940 class_141f21eb0__ctor (230 bytes)
// likely: the result (heuristic)
struct class_141f21eb0 *class_141f21eb0__ctor(struct class_141f21eb0 *this, struct class_141f21da8 *a2, struct s_14108e940_2 *a3, struct s_14108e940_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14108e940_32 *v2, *v3;
    uint32_t v4, v5;

    v1 = a5;
    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_141f21eb0;
    this->f0x28_64 = 0;
    this->f0x20_64 = 0;
    this->f0x18_64 = 0;
    this->f0x30_64 = 0;
    this->f0x48_64 = 0;
    this->f0x54_32 = 0x3f800000;
    this->f0x8_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_16 = 0;
    class_142070658__ctor((struct class_142070658 *)((uint64_t)this + 96));
    v2 = (struct s_14108e940_32 *)this->f0x18_64;
    this->f0x2c_32 = a3->f0x14_32;
    this->f0x20_64 = a3->f0x8_64;
    this->f0x28_32 = a3->f0x10_32;
    v3 = (struct s_14108e940_32 *)a3->f0x0_64;
    if (v2 != NULL) {
        sub_140f9a400(v2);
    }
    if (v3 != NULL) {
        v3->f0x0_32 = v3->f0x0_32 + 1;
    }
    this->f0x18_64 = (uint64_t)v3;
    this->f0x38_8 = v1;
    this->f0x30_64 = (uint64_t)a4;
    v4 = a4->f0x60_32;
    if (v4 <= 1) {
        if (a4->f0x64_8 != 0) {
            v5 = v4 + 1;
            a4->f0x60_32 = v5;
            if (v5 > 1 || a4->f0x64_8 == 0) {
                sub_14100bb30(a4);
            }
            sub_140fa66f0(*(uint64_u *)&g_142517c38, this, this->f0x30_64);
            return this;
        }
    }
    a4->f0x60_32 = v4 + 1;
    sub_140fa66f0(*(uint64_u *)&g_142517c38, this, this->f0x30_64);
    return this;
}
