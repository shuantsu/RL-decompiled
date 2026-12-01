/* sub_1401297b0 @ 0x1401297b0
 * 453 bytes, 7 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140129980, unwind sub_1401299c0, unwind sub_140129a00
 * calls:
 *   0x1401297ee sub_14038f5c0
 *   0x140129800 sub_1400857c0
 *   0x14012984c sub_1400857c0
 *   0x1401298cc sub_1400ca650
 *   0x140129901 (indirect)
 *   0x140129911 sub_14008bcd0
 *   0x140129933 (indirect)
 *   0x140129953 (indirect)
 *   0x14012995b sub_1400d1470
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 stored
 * class: class_141ffffe0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1401297b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40, i32 a8@stack+0x48)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffffe0; /* likely: a class, its layout is in types.h */

struct s_1401297b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401297b0_32) == 48, "");

// 0x1401297b0 sub_1401297b0 (453 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1401297b0(struct class_141ffffe0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    uint8_t v1;
    uint64_t v2, v7, v8;
    struct s_1401297b0_32 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint64_t local_108;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_58 = (uint64_t)this;
    v1 = a8;
    v2 = sub_14038f5c0(48) /* likely */;
    local_50 = v2;
    if (v1 == 0) {
        sub_1400857c0(v2, 0);
        v3 = (struct s_1401297b0_32 *)local_50;
        *(uint64_u *)v3 = 0x141ffef10;
        *(uint64_u *)((void *)v3 + 8) = 0x141ffee60;
        v3->f0x18_64 = a2;
        v3->f0x20_64 = a3;
        v3->f0x28_64 = 0;
        v4 = (void *)v3 + 40;
        v5 = (void *)v3 + 32;
    } else {
        sub_1400857c0(v2, 0);
        v3 = (struct s_1401297b0_32 *)local_50;
        v3->f0x18_64 = a2;
        v3->f0x20_64 = a3;
        v3->f0x28_64 = 0;
        *(uint64_u *)v3 = 0x1420068c0;
        *(uint64_u *)((void *)v3 + 8) = 0x141fffd20;
        v4 = (void *)v3 + 40;
        v5 = (void *)v3 + 32;
    }
    v6 = a9;
    v7 = a6;
    v8 = a5;
    sub_1400ca650(&local_108, local_58, v3, 0, 0xffffffff, &g_14251bc60, &g_14251bc60);
    while (*(uint64_u *)v4 < *(uint64_u *)v5) {
        VCALL(&local_108, 6)(&local_108, a4, v8, 0, 1) /* likely */;
        sub_14008bcd0(&local_108, v6, 1, 1);
        VCALL(&local_108, 6)(&local_108, v7, a7, 0, 1) /* likely */;
        VCALL(&local_108, 6)(&local_108, 0, 0, 0xffffffff, 1) /* likely */;
        v6 = v6 + 1;
    }
    sub_1400d1470(&local_108);
    return;
}
