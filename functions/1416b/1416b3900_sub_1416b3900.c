/* sub_1416b3900 @ 0x1416b3900
 * 154 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b3910 sub_14038f780
 *   0x1416b394e sub_1416b3130
 *   0x1416b3960 (indirect)
 *   0x1416b3982 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a400 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1416b3900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x140_64, f0x178_64 */

struct s_1416b3900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b3900_32) == 56, "");

// 0x1416b3900 sub_1416b3900 (154 bytes)
// likely: that there is no result (heuristic)
void sub_1416b3900(struct class_14205a400 *this)
{
    uint64_t v1;
    struct s_1416b3900_32 *v2;
    void *v3, *v4, *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14038f780();
    v1 = this->f0x140_64;
    this->f0x110_64 = v1;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (struct s_1416b3900_32 *)this->f0x110_64;
        v3 = (void *)v2->f0x30_64;
        if (v3 != NULL) {
            shadow_0 = (uint64_t)v2;
            sub_1416b3130(v3 + 8, &shadow_0);
        }
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v2->f0x0_64) /* likely */;
        this->f0x110_64 = *(uint64_u *)(this->f0x110_64 + 40);
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    } while (this->f0x110_64 != 0);
    return;
}
