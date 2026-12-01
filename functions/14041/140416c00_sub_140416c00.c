/* sub_140416c00 @ 0x140416c00
 * 234 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140416c4f sub_1402d7bd0
 *   0x140416c76 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b87058 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140416c00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b87058; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_32, f0x164_32 */

// 0x140416c00 sub_140416c00 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140416c00(struct class_141b87058 *this, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = a5;
    if (a2 == 0) {
        return;
    }
    v2 = this->f0x160_32;
    v3 = this->f0x164_32;
    v4 = v2 + 1;
    this->f0x160_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 96);
        this->f0x164_32 = v5;
        v6 = this->f0x158_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0x158_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 5, 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 * 96 + this->f0x158_64;
    if (v7 != 0) {
        *(uint64_u *)v7 = a2;
        *(uint32_u *)(v7 + 8) = a3;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)a4;
        *(uint128_u *)(v7 + 32) = *(uint128_u *)(a4 + 16);
        *(uint128_u *)(v7 + 48) = *(uint128_u *)(a4 + 32);
        *(uint128_u *)(v7 + 64) = *(uint128_u *)(a4 + 48);
        *(uint32_u *)(v7 + 80) = v1;
        *(uint64_u *)(v7 + 88) = 0;
    }
    return;
}
