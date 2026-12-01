/* sub_1410c8ba0 @ 0x1410c8ba0
 * 199 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8be5 sub_1410cba30
 *   0x1410c8c43 sub_1410384f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410c8ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x134_8, f0x148_64, f0x158_64 */

struct s_1410cba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1410c8ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[24];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c8ba0_32) == 153, "");

// 0x1410c8ba0 sub_1410c8ba0 (199 bytes)
// likely: that there is no result (heuristic)
void sub_1410c8ba0(struct class_141f3e6c0 *this, struct s_1410cba30_0 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    struct s_1410c8ba0_32 *v1;
    uint8_t v2, v4;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410c8ba0_32 *)this->f0x158_64;
    sub_1410cba30(a2, a4, a5, a3, v1->f0x78_32, v1->f0x7c_32);
    if (*(uint8_t *)(this->f0x158_64 + 152) == 0) {
        return;
    }
    if (this->f0x134_8 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)((uint64_t)v2 * 160 + this->f0x148_64);
        if (*(uint32_u *)(v3 + 144) == 3) {
            shadow_0 = (uint64_t)a3;
            sub_1410384f0(&shadow_0, a4, 0, v3 + 16, v3);
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < this->f0x134_8);
    return;
}
