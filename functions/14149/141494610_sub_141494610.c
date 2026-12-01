/* sub_141494610 @ 0x141494610
 * 207 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141494665 (indirect)
 *   0x141494673 sub_141477050
 *   0x1414946ab sub_1414925b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141494610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_64 */

struct s_141494610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494610_32) == 66, "");

struct s_141494610_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494610_33) == 16, "");

// 0x141494610 sub_141494610 (207 bytes)
// likely: that there is no result (heuristic)
void sub_141494610(struct class_142016588 *this, uint64_t a2, uint64_t a3, uint8_t a4)
{
    void *v1;
    struct s_141494610_32 *v2;
    uint64_t v3, v5;
    struct s_141494610_33 *v4;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    this->f0x38_64 = a2;
    this->f0x40_64 = a3;
    if (a4 == 0) {
        return;
    }
    if (this->f0x28_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        shadow_3 = 74;
        v2 = (struct s_141494610_32 *)VCALL(v1, 14)(v1, this, 72, &shadow_3) /* likely */;
        if (v2 != NULL) {
            sub_141477050(v2);
            v2->f0x38_32 = 0xbf800000;
            v2->f0x40_16 = 0;
            v2->f0x3c_32 = 0xbf800000;
        }
        this->f0x28_64 = (uint64_t)v2;
    }
    if (a3 < a2) {
        v3 = a2;
        a2 = a3;
        a3 = v3;
    }
    v4 = (struct s_141494610_33 *)sub_1414925b0(this);
    v5 = a3 - a2;
    if (v4->f0x0_64 != a2 || v4->f0x8_64 != v5) {
        v4->f0x0_64 = a2;
        v4->f0x8_64 = v5;
        *(uint16_u *)(this->f0x28_64 + 48) = 0;
    }
    return;
}
