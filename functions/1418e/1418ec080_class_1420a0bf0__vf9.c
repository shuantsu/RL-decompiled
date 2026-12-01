/* class_1420a0bf0::vf9 @ 0x1418ec080
 * name: class_1420a0bf0::vf9 (vtable); C name class_1420a0bf0__vf9
 * 212 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00f1c
 * calls:
 *   0x1418ec0bc sub_1418ec160
 *   0x1418ec0d1 class_1420a2f08::class_1420a2f08
 *   0x1418ec10e sub_14192aff0
 *   0x1418ec124 sub_1418ec2f0
 *   0x1418ec12f class_1420a2f08::class_1420a2f08 (2)
 *   0x1418ec141 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_1420a0bf0 (slot 9, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 9 of 0x1420a0bf0 vtable_1420a0bf0 [code]
 * interface:
 *   signature: i8@rax class_1420a0bf0__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14192cb80_2; /* likely: accessed elsewhere (types.h) */

struct s_1418ec2f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418ec2f0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14192aff0_3; /* likely: accessed elsewhere (types.h) */

// 0x1418ec080 class_1420a0bf0__vf9 (212 bytes)
// likely: the result (heuristic)
int8_t class_1420a0bf0__vf9(struct class_1420a0bf0 *this, struct s_1418ec2f0_1 *a2, struct s_1418ec2f0_2 *a3, struct s_14192cb80_2 *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_138[32];
    uint64_t local_118;
    uint8_t local_108[8];
    uint32_t local_100;

    local_118 = 0xfffffffffffffffe;
    if (this->f0x30_64 != 0) {
    } else {
        sub_1418ec160(this);
    }
    if (this->f0x30_64 != 0) {
        class_1420a2f08__ctor((struct class_1420a2f08 *)local_108);
        v1 = local_100;
        local_100 = (a5 != 0 ? v1 | 1 : v1 & 0xfffffffe) & 0xfffffffd;
        sub_14192aff0(local_108, (void *)a2 + 192, a4, this->f0x30_64);
        sub_1418ec2f0(this, a2, a3, a6);
        class_1420a2f08__ctor_2((struct class_1420a2f08 *)local_108);
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
