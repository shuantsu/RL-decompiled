/* sub_141370a10 @ 0x141370a10
 * 158 bytes, 5 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141370a10(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141370a10_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141370a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370a10_32) == 40, "");

struct s_141370a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141370a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370a10_33) == 48, "");

// 0x141370a10 sub_141370a10 (158 bytes)
// likely: that there is no result (heuristic)
void sub_141370a10(void *a1)
{
    struct s_141370a10_32 *v1;
    struct s_141370a10_33 *v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_141370a10_32 *)((uint64_t)a1 & 0xfffffffffffff800);
    if (v1->f0x18_64 == 0) {
        *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
        *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
        v2 = (struct s_141370a10_33 *)v1->f0x20_64;
        v1->f0x0_64 = 0xffffffffffffffff;
        v1->f0x8_64 = 0xffffffffffffffff;
        v1->f0x8_64 = v2->f0x28_64;
        v1->f0x0_64 = (uint64_t)v2 + 32;
        *(ptr_u *)v2->f0x28_64 = v1;
        v2->f0x28_64 = (uint64_t)v1;
    }
    *(uint64_u *)a1 = v1->f0x18_64;
    v3 = v1->f0x10_32;
    v1->f0x10_32 = v3 - 1;
    v1->f0x18_64 = (uint64_t)a1;
    if (v3 != 1) {
        return;
    }
    *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
    *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
    v1->f0x0_64 = 0xffffffffffffffff;
    v1->f0x8_64 = 0xffffffffffffffff;
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v1, v1, a1) /* likely */; return;
}
