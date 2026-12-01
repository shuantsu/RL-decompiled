/* sub_141494470 @ 0x141494470
 * 176 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414944a6 sub_1414525c0
 *   0x1414944f0 sub_141452de0
 *   0x141494502 sub_141455420
 *   0x141494510 sub_141455670
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141494470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_141494470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494470_32) == 12, "");

struct s_141455420_1; /* likely: accessed elsewhere (types.h) */

struct s_141455670_1; /* likely: accessed elsewhere (types.h) */

// 0x141494470 sub_141494470 (176 bytes)
// likely: that there is no result (heuristic)
void sub_141494470(struct class_142016588 *this, uint64_t a2)
{
    struct s_141494470_32 *v1;
    int64_t v2;
    uint64_t v3;
    struct class_142016550 *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0xffffffffffffffff;
    shadow_0 = 0;
    shadow_2 = 0;
    sub_1414525c0(this->f0x10_64, &local_18, a2, &shadow_3);
    v1 = (struct s_141494470_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    v2 = local_10;
    if (v2 < 0) {
        return;
    }
    if (v2 >= (int32_t)v1->f0x8_32) {
        return;
    }
    v3 = a2 - shadow_3;
    if (v3 == -1) {
        return;
    }
    v4 = (struct class_142016550 *)this->f0x10_64;
    if (v3 != a2) {
        a2 = a2 - 1;
    }
    if ((uint8_t)sub_141452de0(v4, &shadow_2, &shadow_0, a2) != 0) {
        sub_141455420(this->f0x10_64, shadow_0);
        sub_141455670(this->f0x10_64, shadow_2);
    }
    return;
}
