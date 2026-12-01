/* sub_14068fcf0 @ 0x14068fcf0
 * 187 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068fd33 (indirect)
 *   0x14068fd5e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14068fcf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068fcf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068fcf0_1) == 48, "");

struct s_14068fcf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint32_t f0x930_32;
    uint32_t f0x934_32;
    uint32_t f0x938_32;
    uint32_t f0x93c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068fcf0_0) == 2368, "");

// 0x14068fcf0 sub_14068fcf0 (187 bytes)
// likely: that there is no result (heuristic)
void sub_14068fcf0(struct s_14068fcf0_0 *a1, struct s_14068fcf0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3, v7;
    uint32_t v8;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    if (v7 == 2) {
        v8 = a1->f0x934_32;
    } else if (v7 == 4) {
        v8 = a1->f0x938_32;
    } else if (v7 == 7) {
        v8 = a1->f0x93c_32;
    } else {
        v8 = a1->f0x930_32;
    }
    *(uint32_u *)a3 = v8;
    return;
}
