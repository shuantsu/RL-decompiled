/* class_142051bb8::class_142051bb8 @ 0x1416156b0
 * name: class_142051bb8::class_142051bb8 (vtable); C name class_142051bb8__ctor
 * 336 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416157d7 sub_141622400
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051bb8 g_142051bb8 stored
 * constructor candidate of class_142051bb8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051bb8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416156b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416156b0_1) == 64, "");

struct class_142051bb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_64, f0x78_32, f0x80_64, f0x88_64, f0x90_64, … (22 in all) */

struct s_1416156b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416156b0_2) == 124, "");

// 0x1416156b0 class_142051bb8__ctor (336 bytes)
// likely: the result (heuristic)
struct class_142051bb8 *class_142051bb8__ctor(struct class_142051bb8 *this, struct s_1416156b0_1 *a2, struct s_1416156b0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v5;
    bool v2, v7;
    uint32_t v3;
    uint64_t v4, v8;
    struct s_1416156b0_2 *v6;

    v1 = a5;
    this->f0x8_64 = a2->f0x18_64;
    this->f0x20_32 = 1;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->vt = (void *)&g_142051bb8;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v2 = a3 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = a3->f0x78_32;
    }
    this->f0x78_32 = v3;
    this->f0x80_64 = (uint64_t)a2;
    this->f0x88_64 = 0;
    this->f0x90_64 = (uint64_t)a3;
    if (!v2) {
        a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->f0x98_64 = 0;
    this->f0xa0_8 = 1;
    v4 = a2->f0x38_64;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = v4;
    if (v2) {
        v5 = 0;
    } else {
        v5 = a3->f0x70_8 & 1;
    }
    this->f0x70_64 = this->f0x70_64 & 0xffffffffffffffbc;
    this->f0x20_32 = this->f0x20_32 | 0x8000000;
    v6 = (struct s_1416156b0_2 *)this->f0x90_64;
    this->f0x70_64 = this->f0x70_64 | (((uint32_t)-(uint64_t)v5 & 1) | (uint64_t)((uint32_t)-(uint64_t)v1 & 0x40) | ((uint32_t)-(uint64_t)a4 & 2));
    v7 = v6 == NULL;
    if (!v7) {
        v8 = v7 ? 0 : (uint64_t)v6 + 40;
        this->f0x30_64 = v8;
        this->f0x28_64 = *(uint64_u *)(v8 + 24) + *(uint64_u *)v8;
        sub_141622400((void *)this + 80, (void *)this + 80, v8 + 40);
        this->f0x58_64 = this->f0x40_64 + this->f0x28_64;
        this->f0x60_64 = *(uint64_u *)(this->f0x90_64 + 96);
    }
    return this;
}
