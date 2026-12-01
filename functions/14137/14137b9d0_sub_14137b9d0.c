/* sub_14137b9d0 @ 0x14137b9d0
 * 175 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137ba1a sub_14135d470
 *   0x14137ba4f sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137b9d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137b9d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14137b9d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b9d0_0) == 16, "");

struct s_14137b9d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_14137b9d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b9d0_16) == 40, "");

// 0x14137b9d0 sub_14137b9d0 (175 bytes)
// likely: the result (heuristic)
struct s_14137b9d0_16 *sub_14137b9d0(struct s_14137b9d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14137b9d0_16 *v3, *v5;

    v1 = a1->f0x0_32;
    if (v1 == 1) {
        v2 = a1->f0x8_64 + 8;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        return (struct s_14137b9d0_16 *)a1->f0x8_64;
    }
    if (v1 == 4) {
        return NULL;
    }
    v3 = (struct s_14137b9d0_16 *)a1->f0x8_64;
    sub_14135d470((void *)v3 + 64, 0xffffffff);
    if (v3->f0x20_64 != 0) {
        v4 = v3->f0x20_64 + 8;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    v5 = (struct s_14137b9d0_16 *)v3->f0x20_64;
    if (v5 == NULL) {
        a1->f0x0_32 = 4;
        return NULL;
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = (uint64_t)v5;
    v5->f0x8_32 = v5->f0x8_32 + 1;
    sub_14135f700(v3);
    return v5;
}
