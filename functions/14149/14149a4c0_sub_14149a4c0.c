/* sub_14149a4c0 @ 0x14149a4c0
 * 244 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a4e5 sub_14149ade0
 *   0x14149a4ef sub_14149ac80
 *   0x14149a553 sub_1413a7950
 *   0x14149a579 sub_14149b0d0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14149a4c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149a4c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14149a4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14149a4c0_32 * */
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a4c0_0) == 72, "");

struct s_14149a4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a4c0_32) == 80, "");

struct s_1413a7260_2; /* likely: accessed elsewhere (types.h) */

// 0x14149a4c0 sub_14149a4c0 (244 bytes)
// likely: the result (heuristic)
int32_t sub_14149a4c0(struct s_14149a4c0_0 *a1, uint8_t a2)
{
    struct s_14149a4c0_32 *v1;
    void *v2;
    struct s_1413a7260_2 *v3;

    if (a1->f0x31_8 != 0) {
        a1->f0x40_64 = 0;
        sub_14149ade0(a1->f0x20_64);
        sub_14149ac80(a1, 0);
        a1->f0x31_8 = 0;
        a1->f0x28_64 = 0;
    }
    while (a1->f0x28_64 < *(uint64_u *)(a1->f0x20_64 + 64)) {
        v1 = (struct s_14149a4c0_32 *)a1->f0x20_64;
        if (v1->f0x40_64 < 3) {
            v2 = (void *)v1 + 72;
        } else {
            v2 = (void *)v1->f0x48_64;
        }
        v3 = *(ptr_u *)(v2 + (a1->f0x28_64 << 3));
        if ((uint32_t)sub_1413a7950(v3, v3, (void *)a1 + 64, a1->f0x8_64 + 32, a1->f0x10_64, a1->f0x18_64, a2) == 1) {
            return 1;
        }
        a1->f0x28_64 = a1->f0x28_64 + 1;
    }
    if (a1->f0x30_8 != 0) {
        sub_14149b0d0(a1->f0x20_64);
        a1->f0x30_8 = 0;
    }
    if (a1->f0x38_64 == 0) {
        return 0;
    }
    a1->f0x31_8 = 1;
    return 1;
}
