/* sub_140c6cb00 @ 0x140c6cb00
 * 175 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6cb4d sub_140cd38e0
 *   0x140c6cb9a sub_140cd85b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c6cb00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6abf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140c6cb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4352];
    uint64_t f0x1100_64;
    uint32_t f0x1108_32;
    uint16_t f0x110c_16;
    uint8_t _pad_0x110e[34];
    uint64_t f0x1130_64; /* struct s_140c6cb00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cb00_0) == 4408, "");

struct s_140c6cb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cb00_32) == 624, "");

struct s_140c6cb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cb00_33) == 40, "");

// 0x140c6cb00 sub_140c6cb00 (175 bytes)
// likely: that there is no result (heuristic)
void sub_140c6cb00(struct s_140c6cb00_0 *a1)
{
    void *v1;
    struct s_140c6cb00_32 *v2;

    v1 = (void *)a1 + 4408;
    a1->f0x1100_64 = 0;
    a1->f0x1108_32 = 0;
    a1->f0x110c_16 = 0;
    *(uint128_u *)((void *)a1 + 4368) = 0;
    *(uint128_u *)((void *)a1 + 4384) = 0;
    v2 = (struct s_140c6cb00_32 *)a1->f0x1130_64;
    if ((uint32_t)sub_140cd38e0(__noarg, v1, 4) != 0) {
        sub_140cd85b0(a1, v1, 4, *(uint64_u *)(*(uint64_u *)(v2->f0x268_64 * 784 + v2->f0x260_64 - 784) + 32) + 88, 1, 0, 0);
    }
    return;
}
