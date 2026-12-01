/* sub_14163b830 @ 0x14163b830
 * 138 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b893 sub_1413c4fb0
 *   0x14163b8a7 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14163b830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b830_0) == 280, "");

struct s_14163b830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14163b830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b830_32) == 152, "");

struct s_14163b830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b830_33) == 32, "");

struct s_14163b830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b830_34) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14163b830 sub_14163b830 (138 bytes)
// likely: that there is no result (heuristic)
void sub_14163b830(struct s_14163b830_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14163b830_34 *v3, *v4;
    uint32_t v5;

    v1 = a1->f0xf8_64 - 1;
    v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x110_64 + (v1 >> 6 << 3)) + (uint64_t)((uint32_t)v1 & 0x3f) * 136 + 40) + 144) + 24) & 0xfffffffffffffffc;
    v3 = (struct s_14163b830_34 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a2 + 8), v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    *(ptr_u *)a2 = v3;
    return;
}
