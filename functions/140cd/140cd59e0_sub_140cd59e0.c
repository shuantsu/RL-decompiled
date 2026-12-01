/* sub_140cd59e0 @ 0x140cd59e0
 * 364 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd59ff sub_14136a490
 *   0x140cd5a4b sub_14135fd60
 *   0x140cd5a75 (indirect)
 *   0x140cd5abb sub_14135fd60
 *   0x140cd5ae5 (indirect)
 *   0x140cd5b38 (indirect)
 * tail calls:
 *   sub_14136ab40
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140cd59e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd59e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint64_t f0x148_64;
    uint8_t _pad_0x150[40];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[8];
    uint64_t f0x188_64; /* pointer */
    uint64_t f0x190_64;
    uint8_t _pad_0x198[40];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[24];
    uint64_t f0x1e0_64; /* pointer */
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd59e0_0) == 504, "");

struct s_140cd59e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd59e0_32) == 56, "");

struct s_140cd59e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd59e0_33) == 56, "");

// 0x140cd59e0 sub_140cd59e0 (364 bytes)
// likely: that there is no result (heuristic)
void sub_140cd59e0(struct s_140cd59e0_0 *a1)
{
    uint64_t v1, v3, v5, v6;
    struct s_140cd59e0_32 *v2;
    struct s_140cd59e0_33 *v4;
    void *v7;

    sub_14136a490((void *)a1 + 160);
    if (a1->f0x148_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x140_64 + (v1 << 3));
            if (v2 != NULL) {
                sub_14135fd60((void *)a1 + 344, v2->f0x30_64 << 24, (v2->f0x20_64 + 15) >> 4);
                a1->f0x178_64 = a1->f0x178_64 - v2->f0x20_64;
                *(uint64_u *)(a1->f0x140_64 + (v2->f0x30_64 << 3)) = 0;
                VCALL(v2, 0)(v2, 1) /* likely */;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x148_64);
    }
    if (a1->f0x190_64 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x188_64 + (v3 << 3));
            if (v4 != NULL) {
                sub_14135fd60((void *)a1 + 416, v4->f0x30_64 << 24, (v4->f0x20_64 + 15) >> 4);
                a1->f0x1c0_64 = a1->f0x1c0_64 - v4->f0x20_64;
                *(uint64_u *)(a1->f0x188_64 + (v4->f0x30_64 << 3)) = 0;
                VCALL(v4, 0)(v4, 1) /* likely */;
            }
            v3 = v3 + 1;
        } while (v3 < a1->f0x190_64);
    }
    v5 = (uint64_t)a1 == 0xfffffffffffffe20 ? 0 : (uint64_t)a1 + 472;
    a1->f0x1e0_64 = v5;
    a1->f0x1e8_64 = v5;
    v6 = a1->f0x1f0_64;
    a1->f0x1f0_64 = 0;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v6) /* likely */;
    }
    sub_14136ab40((void *)a1 + 104); return;
}
