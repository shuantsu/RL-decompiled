/* class_142094950::class_142094950 @ 0x14187fac0
 * name: class_142094950::class_142094950 (vtable); C name class_142094950__ctor
 * 285 bytes, 4 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffd80
 * calls:
 *   0x14187faff class_1420931d0::class_1420931d0
 *   0x14187fb35 sub_1418f5670
 *   0x14187fb67 sub_1418f5690
 *   0x14187fb81 sub_14186f860
 *   0x14187fba8 sub_1418f5690
 *   0x14187fbcd __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142094950 g_142094950 stored
 *   0x142094db8 g_142094db8 stored
 * constructor candidate of class_142094950 [likely: installs]
 * interface:
 *   signature: i64@rax class_142094950__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_14187fac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187fac0_1) == 132, "");

struct class_142094950; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xec_32, f0xf0_32, f0x198_32, f0x1d8_32 */

struct class_142099990; /* likely: a class, its layout is in types.h */

struct s_14187fac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187fac0_32) == 340, "");

// 0x14187fac0 class_142094950__ctor (285 bytes)
// likely: the result (heuristic)
struct class_142094950 *class_142094950__ctor(struct class_142094950 *this, struct s_14187fac0_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_78[20];
    uint32_t local_64;

    local_d8 = 0xfffffffffffffffe;
    local_d0 = (uint64_t)this;
    class_1420931d0__ctor((struct class_1420931d0 *)this, a2, a3, a4, a5);
    this->vt = (void *)&g_142094950;
    this->f0x8_64 = (uint64_t)&g_142094db8;
    this->f0x1d8_32 = a2->f0x80_32;
    this->f0x198_32 = 1;
    sub_1418f5670(&local_c8) /* likely */;
    local_c8 = 1;
    local_b8 = a2->f0x80_32;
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
