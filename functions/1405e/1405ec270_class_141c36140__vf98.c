/* class_141c36140::vf98 @ 0x1405ec270
 * name: class_141c36140::vf98 (vtable); C name class_141c36140__vf98
 * 254 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ec2c0 sub_1405ce470
 *   0x1405ec2d1 sub_1405ce3e0
 *   0x1405ec2e1 sub_1405d12a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa150 g_1424fa150 read 16
 * class: class_141c36140 (slot 98, overrides sub_1405ec140; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141c36140 vtable_141c36140 [code]
 *   slot 98 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 98 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 98 of 0x141e79150 vtable_141e79150 [code]
 *   slot 98 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: i32@rax class_141c36140__vf98(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c36140::vf97 at 0x1405e7ea1, through class_141c36140::vf98
 * virtual caller (likely): class_141c3a550::vf97 at 0x1405e7f9c, through class_141c3a550::vf98
 * virtual caller (likely): class_141e79150::vf97 at 0x140e35926, through class_141e79150::vf98
 */
struct s_1405ec270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec270_1) == 12, "");

struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_8, f0xa4_32, f0xd0_32, f0xd8_8, f0x100_32 */

struct s_1405d12a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ec270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec270_32) == 1236, "");

// 0x1405ec270 class_141c36140__vf98 (254 bytes)
// likely: the result (heuristic)
int32_t class_141c36140__vf98(struct class_141c36140 *this, struct s_1405ec270_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint8_t local_18[16];

    if ((this->f0x90_8 & 0x10) != 0 || this->f0xd8_8 != a6) {
        return 0;
    }
    if (this->f0xd0_32 == a2->f0x8_32) {
        sub_1405ce470(a2, (void *)this + 200);
        sub_1405ce3e0(local_18, (void *)this + 264);
        sub_1405d12a0(a5, local_18);
        if (this->f0xa4_32 != *(uint32_u *)(this->f0x88_64 + 1232)) {
            *(uint128_u *)a3 = *(uint128_u *)&g_1424fa150;
            *(uint128_u *)(a3 + 16) = *(uint128_u *)&g_1424fa150;
            *(uint32_u *)a4 = 0;
            return 1;
        }
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 224);
        *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)this + 240);
        *(uint32_u *)a4 = this->f0x100_32;
        return 1;
    }
    return 0;
}
