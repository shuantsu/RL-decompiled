/* class_141d60e78::vf1 @ 0x140b95140
 * name: class_141d60e78::vf1 (vtable); C name class_141d60e78__vf1
 * 173 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b95172 (indirect)
 *   0x140b951df __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141d60e78 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141d60e78 vtable_141d60e78 [code]
 * interface:
 *   signature: i64@rax class_141d60e78__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e78; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

// 0x140b95140 class_141d60e78__vf1 (173 bytes)
// likely: the result (heuristic)
void *class_141d60e78__vf1(struct class_141d60e78 *this, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_c8;
    uint32_t local_a8;
    uint8_t local_88[112];

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        local_f8 = u128(0x3f80000000000000, 0x0);
        local_e8 = u128(0x3f80000000000000, 0x0);
        local_c8 = u128(0x3f80000000000000, 0x0);
        local_a8 = 0;
        v2 = (uint64_t)&local_f8;
    } else {
        v2 = VCALL(v1, 5)(v1, local_88) /* likely */;
    }
    *(uint128_u *)a2 = *(uint128_u *)v2;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)(v2 + 16);
    *(uint128_u *)(a2 + 32) = *(uint128_u *)(v2 + 32);
    *(uint128_u *)(a2 + 48) = *(uint128_u *)(v2 + 48);
    *(uint128_u *)(a2 + 64) = *(uint128_u *)(v2 + 64);
    *(uint128_u *)(a2 + 80) = *(uint128_u *)(v2 + 80);
    *(uint128_u *)(a2 + 96) = *(uint128_u *)(v2 + 96);
    return a2;
}
