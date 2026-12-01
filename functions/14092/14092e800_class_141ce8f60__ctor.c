/* class_141ce8f60::class_141ce8f60 @ 0x14092e800
 * name: class_141ce8f60::class_141ce8f60 (vtable); C name class_141ce8f60__ctor
 * 208 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0b90
 * calls:
 *   0x14092e893 class_141c94568::class_141c94568
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141ce8f60 g_141ce8f60 stored
 *   0x141ce8fa0 g_141ce8fa0 stored
 *   0x141ce8fa8 g_141ce8fa8 stored
 * constructor candidate of class_141ce8f60 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ce8f60__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40 (unused), i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_32, f0x48_64, f0x50_32 */

struct class_141bad7a0; /* likely: a class, its layout is in types.h */

struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32 */

struct s_14092e800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e800_32) == 8, "");

// 0x14092e800 class_141ce8f60__ctor (208 bytes)
// likely: the result (heuristic)
struct class_141ce8f60 *class_141ce8f60__ctor(struct class_141ce8f60 *this, struct class_141bace08 *a2, uint32_t a3, struct class_141bad7a0 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a9 != 0) {
        this->f0x8_64 = (uint64_t)&g_141ce8fa8;
        this->f0x48_64 = (uint64_t)&g_141ba3a68;
        this->f0x50_32 = 0;
    }
    class_141c94568__ctor((struct class_141c94568 *)this, a4, a2, v1, v2, v3, (a2->f0x18c_32 >> 20) & 1, 1, 0) /* likely */;
    this->vt = (void *)&g_141ce8f60;
    *(ptr_u *)((void *)this + *(int32_u *)(this->f0x8_64 + 4) + 8) = (void *)&g_141ce8fa0;
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_32 = a3;
    return this;
}
