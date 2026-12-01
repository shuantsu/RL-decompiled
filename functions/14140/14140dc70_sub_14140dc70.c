/* sub_14140dc70 @ 0x14140dc70
 * 147 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140dcd4 sub_1413b47a0
 *   0x14140dcf0 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_142013bf0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14140dc70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013bf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

// 0x14140dc70 sub_14140dc70 (147 bytes)
// likely: the result (heuristic)
int8_t sub_14140dc70(struct class_142013bf0 *this, uint64_t a2)
{
    bool v1;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_58 = (uint64_t)this + 9;
    local_38 = 0x3f800000;
    local_28 = 0x3f80000000000000;
    local_50 = 0xffffffffffffffff;
    local_40 = 0;
    local_48 = 4;
    sub_1413b47a0(&local_58, &local_38);
    v1 = local_48 < a2 - 1;
    this->f0x8_8 = v1;
    return v1;
}
