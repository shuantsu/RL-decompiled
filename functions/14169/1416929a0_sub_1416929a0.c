/* sub_1416929a0 @ 0x1416929a0
 * 180 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416929d9 (indirect)
 *   0x141692a24 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416929a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416929a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[104];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[436];
    uint64_t f0x230_64; /* struct s_1416929a0_32 * */
    uint8_t _pad_0x238[48];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416929a0_0) == 624, "");

struct s_1416929a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416929a0_32) == 44, "");

// 0x1416929a0 sub_1416929a0 (180 bytes)
// likely: that there is no result (heuristic)
void sub_1416929a0(struct s_1416929a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11;
    struct s_1416929a0_32 *v4;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = (struct s_1416929a0_32 *)a1->f0x230_64;
    if (v4->f0x28_32 == 0) {
        v4->f0x18_64 = VCALL(&a1->f0x8_64, 7)(a1, v4->f0x10_64, v4->f0x24_32, v4->f0x20_32, 0) /* likely */;
    }
    v5 = v4->f0x20_32 - v4->f0x28_32;
    v6 = *(uint32_u *)v2;
    v7 = v3 - v6;
    v8 = v5 <= v7 ? v5 : v7;
    v9 = a1->f0x78_32 - v4->f0x24_32;
    v10 = v8 <= v9 ? v8 : v9;
    VCALL(&a1->f0x268_64, 1)(a1, v4->f0x18_64 + ((uint64_t)v4->f0x28_32 << 3), v1 + ((uint64_t)v6 << 3), v10) /* likely */;
    *(uint32_u *)v2 = *(uint32_u *)v2 + v10;
    v4->f0x28_32 = v4->f0x28_32 + v10;
    v11 = v4->f0x20_32;
    if (v4->f0x28_32 >= v11) {
        v4->f0x24_32 = v4->f0x24_32 + v11;
        v4->f0x28_32 = 0;
    }
    return;
}
