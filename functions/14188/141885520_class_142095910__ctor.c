/* class_142095910::class_142095910 @ 0x141885520
 * name: class_142095910::class_142095910 (vtable); C name class_142095910__ctor
 * 359 bytes, 4 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffdc0
 * calls:
 *   0x14188555f class_1420931d0::class_1420931d0
 *   0x1418855b9 sub_1418869c0
 *   0x1418855c3 sub_1418f5670
 *   0x141885611 sub_1418f5690
 *   0x14188562b sub_14186f860
 *   0x141885652 sub_1418f5690
 *   0x141885677 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142095910 g_142095910 stored
 *   0x142095d98 g_142095d98 stored
 *   0x142095db0 g_142095db0 stored
 * constructor candidate of class_142095910 [likely: installs]
 * interface:
 *   signature: i64@rax class_142095910__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_141885520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885520_1) == 140, "");

struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xec_32, f0xf0_32, f0x198_32, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct class_142099990; /* likely: a class, its layout is in types.h */

struct s_141885520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885520_32) == 340, "");

// 0x141885520 class_142095910__ctor (359 bytes)
// likely: the result (heuristic)
struct class_142095910 *class_142095910__ctor(struct class_142095910 *this, struct s_141885520_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_78[20];
    uint32_t local_64;

    local_d8 = 0xfffffffffffffffe;
    local_d0 = (uint64_t)this;
    class_1420931d0__ctor((struct class_1420931d0 *)this, a2, a3, a4, a5);
    this->vt = (void *)&g_142095910;
    this->f0x8_64 = (uint64_t)&g_142095d98;
    this->f0x1d8_64 = (uint64_t)&g_142095db0;
    this->f0x198_32 = 2;
    this->f0x1e0_32 = a2->f0x80_32;
    this->f0x1e4_32 = a2->f0x84_32;
    this->f0x1e8_32 = a2->f0x88_32;
    sub_1418869c0(this);
    sub_1418f5670(&local_c8) /* likely */;
    local_c8 = 5;
    local_b8 = a2->f0x80_32;
    local_b4 = a2->f0x84_32;
    local_b0 = a2->f0x88_32;
    local_c0 = (uint64_t)this;
    v1 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), &local_c8, __noarg, __noarg);
    this->f0xec_32 = v1;
    if (v1 == 0) {
        this->f0xf0_32 = 0;
    } else {
        sub_14186f860(this, local_78);
        local_64 = this->f0xec_32;
        this->f0xf0_32 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), local_78, __noarg, __noarg);
    }
    return this;
}
