/* class_141c94568::class_141c94568 @ 0x14074ff20
 * name: class_141c94568::class_141c94568 (vtable); C name class_141c94568__ctor
 * 142 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074ff80 sub_140750920
 *   0x14074ff8d sub_140750920
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141bab178 g_141bab178 stored
 *   0x141bab1b0 g_141bab1b0 stored
 *   0x141c94568 g_141c94568 stored
 *   0x141c945a8 g_141c945a8 stored
 * constructor candidate of class_141c94568 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141c94568__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c94568; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32 */

struct class_141b842f8; /* likely: a class, its layout is in types.h */

struct s_14074ff20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ff20_32) == 8, "");

// 0x14074ff20 class_141c94568__ctor (142 bytes)
// likely: the result (heuristic)
struct class_141c94568 *class_141c94568__ctor(struct class_141c94568 *this, void *a2, struct class_141b842f8 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_14074ff20_32 *v6;

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = a7;
    this->vt = (void *)&g_141bab178;
    *(ptr_u *)((void *)this + *(int32_u *)(this->f0x8_64 + 4) + 8) = (void *)&g_141bab1b0;
    this->f0x10_64 = (uint64_t)a2;
    v5 = this->f0x20_32;
    this->f0x18_64 = (uint64_t)a3;
    this->vt = (void *)&g_141c94568;
    v6 = (struct s_14074ff20_32 *)this->f0x8_64;
    this->f0x20_32 = (v5 & 0xfffffffc) ^ (v4 & 1);
    *(ptr_u *)((void *)this + (int32_t)v6->f0x4_32 + 8) = (void *)&g_141c945a8;
    this->f0x28_32 = (uint32_t)sub_140750920(a4);
    this->f0x2c_32 = (uint32_t)sub_140750920(v3);
    this->f0x30_32 = v2;
    this->f0x34_32 = v1;
    return this;
}
