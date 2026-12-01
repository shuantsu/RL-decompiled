/* sub_14135f690 @ 0x14135f690
 * 97 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f6c0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14135f690(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f690_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f690_0) == 24, "");

struct s_14135f690_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f690_16) == 16, "");

// 0x14135f690 sub_14135f690 (97 bytes)
// likely: the result (heuristic)
struct s_14135f690_16 *sub_14135f690(struct s_14135f690_0 *a1)
{
    struct s_14135f690_16 *v1, *v3;
    void *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x10_64 != 0) {
        v1 = (struct s_14135f690_16 *)a1->f0x10_64;
        v1->f0x0_32 = v1->f0x0_32 + 1;
        return (struct s_14135f690_16 *)a1->f0x10_64;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v3 = (struct s_14135f690_16 *)VCALL(v2, 14)(v2, a1, 16, &shadow_0) /* likely */;
    if (v3 != NULL) {
        v3->f0x0_32 = 1;
        v3->f0x8_64 = (uint64_t)a1;
    }
    a1->f0x10_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return v3;
    }
    v1 = (struct s_14135f690_16 *)a1->f0x10_64;
    v1->f0x0_32 = v1->f0x0_32 + 1;
    return (struct s_14135f690_16 *)a1->f0x10_64;
}
