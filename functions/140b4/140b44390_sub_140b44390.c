/* sub_140b44390 @ 0x140b44390
 * 580 bytes, 41 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b443a8 sub_1403b2ec0
 *   0x140b443bd sub_1403b2ec0
 *   0x140b443d5 sub_1403b2ec0
 *   0x140b443ed sub_1403b2ec0
 *   0x140b44405 sub_1403b2ec0
 *   0x140b4441d sub_1403b2ec0
 *   0x140b44435 sub_1403b2ec0
 *   0x140b4444d sub_1403b2ec0
 *   0x140b44465 sub_1403b2ec0
 *   0x140b4447d sub_1403b2ec0
 *   0x140b4449c sub_140324820
 *   0x140b444bb sub_140324820
 *   0x140b444da sub_140324820
 *   0x140b444f9 sub_140324820
 *   0x140b44518 sub_140324820
 *   0x140b44537 sub_140324820
 *   0x140b44556 sub_140324820
 *   0x140b44575 sub_140324820
 *   0x140b4458e sub_140324820
 *   0x140b445a4 sub_140324820
 *   0x140b445c3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b44390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b44390_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b44390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0x178[8];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64; /* struct s_1403b2ec0_0 * */
    uint8_t _pad_0x1a0[8];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[8];
    uint64_t f0x1c0_64; /* struct s_1403b2ec0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44390_0) == 456, "");

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b44390 sub_140b44390 (580 bytes)
// likely: that there is no result (heuristic)
void sub_140b44390(struct s_140b44390_0 *a1)
{
    struct s_1403b2ec0_0 *v1;
    struct s_1403b2ec0_0 *v2;
    struct s_1403b2ec0_0 *v3;
    struct s_1403b2ec0_0 *v4;
    struct s_1403b2ec0_0 *v5;
    struct s_1403b2ec0_0 *v6;
    struct s_1403b2ec0_0 *v7;
    struct s_1403b2ec0_0 *v8;
    struct s_1403b2ec0_0 *v9;
    struct s_1403b2ec0_0 *v10;
    uint64_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = (struct s_1403b2ec0_0 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_1403b2ec0(v1);
        a1->f0x58_64 = 0;
    }
    v2 = (struct s_1403b2ec0_0 *)a1->f0x80_64;
    if (v2 != NULL) {
        sub_1403b2ec0(v2);
        a1->f0x80_64 = 0;
    }
    v3 = (struct s_1403b2ec0_0 *)a1->f0xa8_64;
    if (v3 != NULL) {
        sub_1403b2ec0(v3);
        a1->f0xa8_64 = 0;
    }
    v4 = (struct s_1403b2ec0_0 *)a1->f0xd0_64;
    if (v4 != NULL) {
        sub_1403b2ec0(v4);
        a1->f0xd0_64 = 0;
    }
    v5 = (struct s_1403b2ec0_0 *)a1->f0xf8_64;
    if (v5 != NULL) {
        sub_1403b2ec0(v5);
        a1->f0xf8_64 = 0;
    }
    v6 = (struct s_1403b2ec0_0 *)a1->f0x120_64;
    if (v6 != NULL) {
        sub_1403b2ec0(v6);
        a1->f0x120_64 = 0;
    }
    v7 = (struct s_1403b2ec0_0 *)a1->f0x148_64;
    if (v7 != NULL) {
        sub_1403b2ec0(v7);
        a1->f0x148_64 = 0;
    }
    v8 = (struct s_1403b2ec0_0 *)a1->f0x170_64;
    if (v8 != NULL) {
        sub_1403b2ec0(v8);
        a1->f0x170_64 = 0;
    }
    v9 = (struct s_1403b2ec0_0 *)a1->f0x198_64;
    if (v9 != NULL) {
        sub_1403b2ec0(v9);
        a1->f0x198_64 = 0;
    }
    v10 = (struct s_1403b2ec0_0 *)a1->f0x1c0_64;
    if (v10 != NULL) {
        sub_1403b2ec0(v10);
        a1->f0x1c0_64 = 0;
    }
    a1->f0x1b0_64 = 0;
    v11 = a1->f0x1a8_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x1a8_64 = 0;
    }
    a1->f0x188_64 = 0;
    v12 = a1->f0x180_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x180_64 = 0;
    }
    a1->f0x160_64 = 0;
    v13 = a1->f0x158_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x158_64 = 0;
    }
    a1->f0x138_64 = 0;
    v14 = a1->f0x130_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a1->f0x130_64 = 0;
    }
    a1->f0x110_64 = 0;
    v15 = a1->f0x108_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0x108_64 = 0;
    }
    a1->f0xe8_64 = 0;
    v16 = a1->f0xe0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0xe0_64 = 0;
    }
    a1->f0xc0_64 = 0;
    v17 = a1->f0xb8_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a1->f0xb8_64 = 0;
    }
    a1->f0x98_64 = 0;
    v18 = a1->f0x90_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        a1->f0x90_64 = 0;
    }
    a1->f0x70_64 = 0;
    v19 = a1->f0x68_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        a1->f0x68_64 = 0;
    }
    a1->f0x48_64 = 0;
    v20 = a1->f0x40_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        a1->f0x40_64 = 0;
    }
    eh_vector_destructor_iterator((void *)a1 + 24, 16, 2, sub_1402d3310);
    return;
}
