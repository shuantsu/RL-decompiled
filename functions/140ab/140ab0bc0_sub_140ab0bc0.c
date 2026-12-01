/* sub_140ab0bc0 @ 0x140ab0bc0
 * 701 bytes, 23 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab0c5e sub_140a8b6d0
 *   0x140ab0ce7 (indirect)
 *   0x140ab0cfa (indirect)
 *   0x140ab0d11 (indirect)
 *   0x140ab0d58 sub_140550340
 *   0x140ab0d65 atexit
 *   0x140ab0d89 (indirect)
 *   0x140ab0dd0 sub_140550340
 *   0x140ab0ddd atexit
 *   0x140ab0e01 (indirect)
 *   0x140ab0e18 sub_140aaaab0
 *   0x140ab0e6c sub_140a8f360
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b87240 g_141b87240 stored
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5720 g_1424f5720 write|arg 8
 *   0x1424f5730 g_1424f5730 write 16
 *   0x1424f5740 g_1424f5740 read|write 1,4
 *   0x1424f5748 g_1424f5748 read|write 8
 *   0x1424f5750 g_1424f5750 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i32@rax sub_140ab0bc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140ab0bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab0bc0_0) == 164, "");

// 0x140ab0bc0 sub_140ab0bc0 (701 bytes)
// likely: the result (heuristic)
int32_t sub_140ab0bc0(struct s_140ab0bc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v7;
    int32_t v2, v8, v20;
    void *v4, *v9, *v13, *v14, *v15, *v17, *v19;
    int64_t v5;
    uint32_t v6, v10, v11, v12, v16, v18;
    uint128_t local_58;
    uint32_t local_48;
    uint64_t local_40;

    v1 = a2;
    v2 = a1->f0xa0_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = v1 * 144;
    v4 = (void *)(a1->f0x98_64 + 2008 + v3);
    v5 = 0;
    for (;;) {
        if (*(int32_u *)v4 > 0) break;
        v5 = v5 + 1;
        if (v5 >= v2) {
            return 0;
        }
        v4 = v4 + 5248;
    }
    sub_140a8b6d0();
    if ((int32_t)a1->f0xa0_32 < 1) {
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        v8 = 0;
        do {
            v9 = (void *)(a1->f0x98_64 + v7);
            if (*(uint32_u *)(v9 + v3 + 2008) == 0) goto continue_b16;
            v10 = *(uint32_u *)(v9 + 132);
            v11 = *(uint32_u *)(v9 + 128);
            v12 = *(uint32_u *)(v9 + 136) + v11;
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 93)(v13, v11, v10, v12, v12, *(uint32_u *)(v9 + 140) + v10, 0x3f800000) /* likely */;
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 144)(v14, v9) /* likely */;
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 119)(v15, v9 + 4640) /* likely */;
            v16 = *(uint32_u *)&g_1424f3820;
            if (((uint8_t)v16 & 1) == 0) {
                *(uint32_u *)&g_1424f3820 = v16 | 1;
                *(uint128_u *)&g_1424f3800 = 0;
                *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
                *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
                *(uint64_u *)&g_1424f3818 = 0;
                sub_140550340(&g_1424f37f0);
                atexit(sub_141a03d40);
            }
            if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
                for (;;) {
                }
            }
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 151)(v17, *(uint64_u *)&g_1424f3818) /* likely */;
            v18 = *(uint32_u *)&g_1424f5750;
            if (((uint8_t)v18 & 1) == 0) {
                *(uint32_u *)&g_1424f5750 = v18 | 1;
                *(uint128_u *)&g_1424f5730 = 0;
                *(uint32_u *)&g_1424f5740 = *(uint32_u *)&g_1424f5740 & 0xfffffffe;
                *(ptr_u *)&g_1424f5720 = (void *)&g_141bb03b0;
                *(uint64_u *)&g_1424f5748 = 0;
                sub_140550340(&g_1424f5720);
                atexit(sub_141a076b0);
            }
            if ((*(uint8_t *)&g_1424f5740 & 1) == 0) {
                for (;;) {
                }
            }
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 149)(v19, *(uint64_u *)&g_1424f5748) /* likely */;
            v6 = v6 | (uint32_t)sub_140aaaab0(v9 + (v3 + 1888), v9, a2);
        continue_b16:
            v20 = v8 + 1;
            v7 = v7 + 5248;
            v8 = v20;
        } while (v8 < (int32_t)a1->f0xa0_32);
    }
    local_58 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_48 = 0xffffffff;
    local_40 = 0;
    if (a2 != 1 || v6 == 0) {
        v1 = 0;
    }
    sub_140a8f360(&g_142505eb0, (uint32_t)v1, &local_58) /* likely */;
    return v6;
}
