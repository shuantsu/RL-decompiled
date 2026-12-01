/* sub_1404eb610 @ 0x1404eb610
 * 574 bytes, 16 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eb65b sub_1404d3390
 *   0x1404eb6ab sub_140550340
 *   0x1404eb6b8 atexit
 *   0x1404eb6da (indirect)
 *   0x1404eb721 sub_140550340
 *   0x1404eb72e atexit
 *   0x1404eb753 (indirect)
 *   0x1404eb759 sub_14041a690
 *   0x1404eb76b (indirect)
 *   0x1404eb778 sub_140a8b620
 *   0x1404eb797 sub_1404ece40
 *   0x1404eb7f0 sub_140a74970
 *   0x1404eb7fc sub_140a8f2a0
 *   0x1404eb808 sub_140a8f890
 *   0x1404eb822 (indirect)
 *   0x1404eb836 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b87290 g_141b87290 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   0x1424f3838 g_1424f3838 write 16
 *   0x1424f3848 g_1424f3848 read|write 1,4
 *   0x1424f3850 g_1424f3850 read|write 8
 *   0x1424f3858 g_1424f3858 read|write 4
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   0x1424f4388 g_1424f4388 read|write 1,4
 *   0x1424f4390 g_1424f4390 read|write 8
 *   0x1424f4398 g_1424f4398 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i64@rax sub_1404eb610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404c3830_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404ece40_3; /* likely: accessed elsewhere (types.h) */

struct s_1404eb610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb610_0) == 33, "");

// 0x1404eb610 sub_1404eb610 (574 bytes)
// likely: the result (heuristic)
void *sub_1404eb610(struct s_1404eb610_0 *a1, void *a2, struct s_1404ece40_3 *a3, void *a4)
{
    uint64_t v1, v6, v8;
    uint32_t v2, v4;
    void *v3, *v5, *v7, *v9;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[40];

    local_80 = (uint64_t)a2;
    if ((a1->f0x20_8 & 1) != 0) {
        v1 = sub_1404d3390(a1, local_60, local_78, 5);
        if ((uint32_t)v1 == 0) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v2 = *(uint32_u *)&g_1424f4398;
        if (((uint8_t)v2 & 1) == 0) {
            *(uint32_u *)&g_1424f4398 = v2 | 1;
            *(uint128_u *)&g_1424f4378 = 0;
            *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
            *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
            *(uint64_u *)&g_1424f4390 = 0;
            sub_140550340(&g_1424f4368);
            atexit(sub_141a055d0);
        }
        if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
            for (;;) {
            }
        }
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 149)(v3, *(uint64_u *)&g_1424f4390) /* likely */;
        v4 = *(uint32_u *)&g_1424f3858;
        if (((uint8_t)v4 & 1) == 0) {
            *(uint32_u *)&g_1424f3858 = v4 | 1;
            *(uint128_u *)&g_1424f3838 = 0;
            *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
            *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
            *(uint64_u *)&g_1424f3850 = 0;
            sub_140550340(&g_1424f3828);
            atexit(sub_141a03de0);
        }
        if ((*(uint8_t *)&g_1424f3848 & 1) == 0) {
            for (;;) {
            }
        }
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 91)(v5, *(uint64_u *)&g_1424f3850) /* likely */;
        v6 = sub_14041a690();
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 151)(v7, v6) /* likely */;
        sub_140a8b620(&g_142505eb0);
        sub_1404ece40((uint32_t)v1, local_60, local_78, a3, a4);
        sub_140a74970(0.0f, 0.0f, 256.0f, 16.0f, 0, 0, 0x43800000, 0x41800000, 256, 16, 256, 16, 0);
        sub_140a8f2a0(&g_142505eb0);
    }
    v8 = *(uint64_u *)sub_140a8f890(&g_142505eb0);
    *(uint64_u *)a2 = v8;
    if (v8 == 0) {
        return a2;
    }
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 200)(v9, v8) /* likely */;
    return a2;
}
