/* class_1420a0bf0::vf11 @ 0x1418ebe40
 * name: class_1420a0bf0::vf11 (vtable); C name class_1420a0bf0__vf11
 * 336 bytes, 6 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00f04
 * calls:
 *   0x1418ebe85 sub_1418ec160
 *   0x1418ebe9d class_1420a1ae0::class_1420a1ae0
 *   0x1418ebecd sub_14177ad10
 *   0x1418ebee2 sub_14177ace0
 *   0x1418ebf04 sub_141771df0
 *   0x1418ebf19 sub_14177ace0
 *   0x1418ebf41 sub_1418f7c40
 *   0x1418ebf57 sub_1418ec2f0
 *   0x1418ebf62 class_1420a1ae0::class_1420a1ae0 (2)
 *   0x1418ebf74 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_1420a0bf0 (slot 11, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 11 of 0x1420a0bf0 vtable_1420a0bf0 [code]
 * interface:
 *   signature: i8@rax class_1420a0bf0__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418ec2f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418ec2f0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ebe40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ebe40_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ebe40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ebe40_33) == 12, "");

struct s_1418f7c40_3; /* likely: accessed elsewhere (types.h) */

// 0x1418ebe40 class_1420a0bf0__vf11 (336 bytes)
// likely: the result (heuristic)
int8_t class_1420a0bf0__vf11(struct class_1420a0bf0 *this, struct s_1418ec2f0_1 *a2, struct s_1418ec2f0_2 *a3, struct s_141771df0_2 *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2;
    struct s_1418ebe40_32 *v3;
    struct s_1418ebe40_33 *v4;
    uint8_t v5;
    uint8_t local_148[32];
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_11c;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint8_t local_d8[8];
    uint32_t local_d0;

    local_110 = 0xfffffffffffffffe;
    if (this->f0x30_64 != 0) {
    } else {
        sub_1418ec160(this);
    }
    if (this->f0x30_64 != 0) {
        class_1420a1ae0__ctor((struct class_1420a1ae0 *)local_d8);
        v1 = local_d0;
        local_d0 = (a5 != 0 ? v1 | 1 : v1 & 0xfffffffe) & 0xfffffffd;
        v2 = (void *)a4 + 12;
        v3 = (struct s_1418ebe40_32 *)sub_14177ace0(sub_14177ad10(v2, local_108, a4), local_fc, 0.5f);
        local_128 = v3->f0x0_64;
        local_120 = v3->f0x8_32;
        v4 = (struct s_1418ebe40_33 *)sub_14177ace0(sub_141771df0(v2, local_f0, a4), local_e4, 0.5f);
        local_11c = v4->f0x0_64;
        local_114 = v4->f0x8_32;
        sub_1418f7c40(local_d8, (void *)a2 + 64, &local_128, this->f0x30_64);
        sub_1418ec2f0(this, a2, a3, a6);
        class_1420a1ae0__ctor_2((struct class_1420a1ae0 *)local_d8);
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}
