/* sub_14135c550 @ 0x14135c550
 * 103 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c5a8 sub_141396c50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008250 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14135c550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x160_64 */

struct s_141396c50_0; /* likely: accessed elsewhere (types.h) */

// 0x14135c550 sub_14135c550 (103 bytes)
// likely: that there is no result (heuristic)
void sub_14135c550(struct class_142008250 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5;
    struct s_141396c50_0 *v7;

    v1 = this->f0x8_64;
    v2 = this->f0x10_64;
    v3 = -v1;
    v4 = (a2 - 1 + v1) & v3;
    if (v2 <= 3) {
        v5 = (void *)this + 96 + (v2 << 6);
        v6 = ((a2 + a3) & v3) - v4;
        *(uint64_u *)(v5 + 32) = v4;
        *(uint64_u *)(v5 + 40) = v6;
        *(uint64_u *)(v5 + 48) = 0;
        v7 = (struct s_141396c50_0 *)this->f0x18_64;
        this->f0x160_64 = this->f0x160_64 + v6;
        sub_141396c50(v7, v5);
        this->f0x10_64 = this->f0x10_64 + 1;
    }
    return;
}
