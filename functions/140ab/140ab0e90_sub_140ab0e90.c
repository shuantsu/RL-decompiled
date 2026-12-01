/* sub_140ab0e90 @ 0x140ab0e90
 * 511 bytes, 15 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab0f3a (indirect)
 *   0x140ab0f4d (indirect)
 *   0x140ab0f64 (indirect)
 *   0x140ab0faf sub_140550340
 *   0x140ab0fbc atexit
 *   0x140ab0fe0 (indirect)
 *   0x140ab100e (indirect)
 *   0x140ab102a sub_140aab280
 *   0x140ab1065 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b94530 g_141b94530 stored
 *   0x1422f609c g_1422f609c read 4
 *   0x1424f42b8 g_1424f42b8 write|arg 8
 *   0x1424f42c8 g_1424f42c8 write 16
 *   0x1424f42d8 g_1424f42d8 read|write 1,4
 *   0x1424f42e0 g_1424f42e0 read|write 8
 *   0x1424f42e8 g_1424f42e8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140ab0e90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140ab0e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab0e90_0) == 164, "");

// 0x140ab0e90 sub_140ab0e90 (511 bytes)
// likely: the result (heuristic)
int32_t sub_140ab0e90(struct s_140ab0e90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7;
    int32_t v3, v5, v18;
    uint32_t v4, v8, v9, v10, v14, v16;
    void *v6, *v11, *v12, *v13, *v15, *v17, *v19;

    if ((int32_t)a1->f0xa0_32 < 1) {
        return 0;
    }
    v1 = (uint64_t)a2 * 144;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)(a1->f0x98_64 + v2);
        v7 = (uint64_t)v6 + v1 + 2024;
        if (*(uint32_u *)v7 == 0) goto continue_b10;
        v8 = *(uint32_u *)(v6 + 132);
        v9 = *(uint32_u *)(v6 + 128);
        v10 = *(uint32_u *)(v6 + 136) + v9;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 93)(v11, v9, v8, v10, v10, *(uint32_u *)(v6 + 140) + v8, 0x3f800000) /* likely */;
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 144)(v12, v6) /* likely */;
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 119)(v13, v6 + 4640) /* likely */;
        v14 = *(uint32_u *)&g_1424f42e8;
        if (((uint8_t)v14 & 1) == 0) {
            *(uint32_u *)&g_1424f42e8 = v14 | 1;
            *(uint128_u *)&g_1424f42c8 = 0;
            *(uint32_u *)&g_1424f42d8 = *(uint32_u *)&g_1424f42d8 & 0xfffffffe;
            *(ptr_u *)&g_1424f42b8 = (void *)&g_141b94530;
            *(uint64_u *)&g_1424f42e0 = 0;
            sub_140550340(&g_1424f42b8);
            atexit(sub_141a05580);
        }
        if ((*(uint8_t *)&g_1424f42d8 & 1) == 0) {
            for (;;) {
            }
        }
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 149)(v15, *(uint64_u *)&g_1424f42e0) /* likely */;
        if (v3 == 0 && *(int32_u *)v7 > v3) {
            v16 = *(uint32_u *)&g_1422f609c;
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 147)(v17, 128 - v16, v16) /* likely */;
            v3 = 1;
        }
        v4 = v4 | (uint32_t)sub_140aab280(v6 + (v1 + 1888), v6, a2);
    continue_b10:
        v18 = v5 + 1;
        v2 = v2 + 5248;
        v5 = v18;
    } while (v5 < (int32_t)a1->f0xa0_32);
    if (v3 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 147)(v19, 64, 64) /* likely */;
    }
    return v4;
}
