/* sub_14035bf90 @ 0x14035bf90
 * 257 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035bfde (indirect)
 *   0x14035c022 (indirect)
 *   0x14035c04e sub_140396550
 *   0x14035c06c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5faf0 u"Result given to DynArrayResult method"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14035bf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035bf90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035bf90_1) == 48, "");

struct s_14035bf90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035bf90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035bf90_32) == 88, "");

struct s_14035bf90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035bf90_33) == 492, "");

// 0x14035bf90 sub_14035bf90 (257 bytes)
// likely: that there is no result (heuristic)
void sub_14035bf90(uint64_t a1, struct s_14035bf90_1 *a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    struct s_14035bf90_32 *v3;

    *(uint64_u *)&g_1423b0da0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x200000) == 0) {
        v3 = NULL;
    }
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, v5) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = v5;
    *(ptr_u *)&g_1423b0da0 = v3;
    *(uint64_u *)&g_1423b0dd8 = 0;
    if (a3 != 0) {
        sub_140396550(a2, 789, u"Result given to DynArrayResult method") /* likely */;
        VCALL(v3, 94)(v3, a3, v5, 0, 0, 0) /* likely */;
    }
    return;
}
