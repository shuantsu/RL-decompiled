/* sub_140ab2cc0 @ 0x140ab2cc0
 * 546 bytes, 15 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab2d67 (indirect)
 *   0x140ab2d7a (indirect)
 *   0x140ab2d91 (indirect)
 *   0x140ab2dd8 sub_140550340
 *   0x140ab2de5 atexit
 *   0x140ab2e09 (indirect)
 *   0x140ab2e50 sub_140550340
 *   0x140ab2e5d atexit
 *   0x140ab2e7d (indirect)
 *   0x140ab2e83 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ab2e9c sub_140aaad40
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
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
 * interface:
 *   signature: i32@rax sub_140ab2cc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140ab2cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2cc0_0) == 164, "");

// 0x140ab2cc0 sub_140ab2cc0 (546 bytes)
// likely: the result (heuristic)
int32_t sub_140ab2cc0(struct s_140ab2cc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v6, v7, v8, v12, v14;
    int32_t v4, v16;
    void *v5, *v9, *v10, *v11, *v13, *v15;

    if ((int32_t)a1->f0xa0_32 < 1) {
        return 0;
    }
    v1 = (uint64_t)a2 * 144;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x98_64 + v2);
        if (*(uint32_u *)(v5 + v1 + 1960) == 0) goto continue_b11;
        v6 = *(uint32_u *)(v5 + 132);
        v7 = *(uint32_u *)(v5 + 128);
        v8 = *(uint32_u *)(v5 + 136) + v7;
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 93)(v9, v7, v6, v8, v8, *(uint32_u *)(v5 + 140) + v6, 0x3f800000) /* likely */;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 144)(v10, v5) /* likely */;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 119)(v11, v5 + 4640) /* likely */;
        v12 = *(uint32_u *)&g_1424f3820;
        if (((uint8_t)v12 & 1) == 0) {
            *(uint32_u *)&g_1424f3820 = v12 | 1;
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
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 151)(v13, *(uint64_u *)&g_1424f3818) /* likely */;
        v14 = *(uint32_u *)&g_1424f5750;
        if (((uint8_t)v14 & 1) == 0) {
            *(uint32_u *)&g_1424f5750 = v14 | 1;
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
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 149)(v15, *(uint64_u *)&g_1424f5748) /* likely */;
        if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
            v3 = v3 | (uint32_t)sub_140aaad40(v5 + (v1 + 1888), v5, a2);
        }
    continue_b11:
        v16 = v4 + 1;
        v2 = v2 + 5248;
        v4 = v16;
    } while (v4 < (int32_t)a1->f0xa0_32);
    return v3;
}
