/* class_1420a1bd8::class_1420a1bd8 @ 0x1418fec00
 * name: class_1420a1bd8::class_1420a1bd8 (vtable); C name class_1420a1bd8__ctor
 * 196 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a010e0, unwind sub_141a010ec
 * calls:
 *   0x1418fec7d sub_14185f150
 *   0x1418feca3 sub_1418fe9c0
 *   0x1418fecb4 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420a1bd8 g_1420a1bd8 stored
 * constructor candidate of class_1420a1bd8 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420a1bd8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1bd8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_1418fec00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fec00_1) == 80, "");

struct s_1418fec00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418fe9c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fec00_32) == 24, "");

struct s_1418fe9c0_2; /* likely: accessed elsewhere (types.h) */

// 0x1418fec00 class_1420a1bd8__ctor (196 bytes)
// likely: the result (heuristic)
struct class_1420a1bd8 *class_1420a1bd8__ctor(struct class_1420a1bd8 *this, struct s_1418fec00_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    local_48 = 0xfffffffffffffffe;
    local_40 = (uint64_t)this;
    v1 = a2->f0x48_64;
    this->f0x8_32 = 0;
    this->f0xc_32 = 3;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = v1;
    this->vt = (void *)&g_1420a1bd8;
    this->f0x48_32 = a3;
    this->f0x50_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    sub_14185f150(&local_38);
    local_38 = 1;
    local_34 = a4;
    local_30 = (uint64_t)this;
    sub_1418fe9c0(this, &local_38, *(uint64_u *)(this->f0x40_64 + 16));
    return this;
}
