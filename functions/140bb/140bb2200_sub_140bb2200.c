/* sub_140bb2200 @ 0x140bb2200
 * 160 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb2217 sub_14052ca10
 *   0x140bb2276 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bb2200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb2200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[32];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[16];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t _pad_0x182[3766];
    uint32_t f0x1038_32;
    uint8_t _pad_0x103c[124];
    uint64_t f0x10b8_64; /* struct s_140bb2200_1 * */
    uint32_t f0x10c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2200_0) == 4292, "");

struct s_140bb2200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2200_1) == 162, "");

// 0x140bb2200 sub_140bb2200 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140bb2200(struct s_140bb2200_0 *a1, struct s_140bb2200_1 *a2)
{
    struct s_140bb2200_1 *v1;

    a1->f0x10b8_64 = (uint64_t)a2;
    sub_14052ca10(a2);
    v1 = (struct s_140bb2200_1 *)a1->f0x10b8_64;
    a1->f0x10c0_32 = a1->f0x10c0_32 + 384;
    a1->f0x1038_32 = 1;
    a1->f0x140_64 = v1->f0x60_64;
    *(uint128_u *)((void *)a1 + 328) = *(uint128_u *)((void *)v1 + 104);
    *(uint128_u *)((void *)a1 + 344) = *(uint128_u *)((void *)v1 + 120);
    a1->f0x168_64 = v1->f0x88_64;
    sub_1402d3fe0((void *)a1 + 368, (void *)v1 + 144);
    a1->f0x180_8 = v1->f0xa0_8;
    a1->f0x181_8 = v1->f0xa1_8;
    return;
}
