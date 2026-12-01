/* class_141a609d0::vf6 @ 0x140271870
 * name: class_141a609d0::vf6 (vtable); C name class_141a609d0__vf6
 * 84 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402718a2 sub_14026e7c0
 *   0x1402718b9 sub_14026e7c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: void class_141a609d0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64 */

struct class_141a629e8; /* likely: a class, its layout is in types.h */

// 0x140271870 class_141a609d0__vf6 (84 bytes)
// likely: that there is no result (heuristic)
void class_141a609d0__vf6(struct class_141a609d0 *this, void *a2, void *a3, struct class_141a629e8 *a4)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)a3;
    shadow_0 = (uint64_t)a4;
    local_28 = v1;
    local_18 = v2;
    sub_14026e7c0(__noarg, this->f0x8_64, &local_28, &shadow_0);
    sub_14026e7c0(__noarg, this->f0x68_64, &local_28, &shadow_0);
    return;
}
