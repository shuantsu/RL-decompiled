/* sub_1406d7030 @ 0x1406d7030
 * 793 bytes, 21 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d705c sub_1402d7bd0
 *   0x1406d707c sub_140324c10
 *   0x1406d71c5 (indirect)
 *   0x1406d71e9 (indirect)
 *   0x1406d720d (indirect)
 *   0x1406d7231 (indirect)
 *   0x1406d7255 (indirect)
 *   0x1406d7279 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b258 g_141b7b258 stored
 *   0x141b8b9a0 g_141b8b9a0 stored
 *   0x141c7a370 g_141c7a370 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1406d7030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d3440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141c7a370; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x238_64, f0x240_64, f0x248_64, f0x250_64, f0x258_64, f0x260_64, f0x318_64 */

struct s_1406d7030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7030_0) == 16, "");

// 0x1406d7030 sub_1406d7030 (793 bytes)
// likely: that there is no result (heuristic)
void sub_1406d7030(struct s_1406d7030_0 *a1, struct class_141c7a370 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6, v10, v14, v16, v17, v19, v21, v23, v25, v27;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v15, *v18, *v20, *v22, *v24, *v26, *v28;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 848);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 848), 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64 + (int64_t)v1 * 848;
    *(ptr_u *)v6 = (void *)&g_141b7b258;
    *(uint128_u *)(v6 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint64_u *)(v6 + 24) = a2->f0x18_64;
    v7 = (void *)(v6 + 32);
    *(uint32_u *)v7 = *(uint32_u *)v7 ^ ((*(uint32_u *)v7 ^ a2->f0x20_32) & 1);
    *(ptr_u *)v6 = (void *)&g_141b8b9a0;
    v8 = (void *)a2 + 40;
    v9 = (void *)(v6 + 40);
    v10 = 2;
    do {
        *(uint128_u *)v9 = *(uint128_u *)v8;
        *(uint128_u *)(v9 + 16) = *(uint128_u *)(v8 + 16);
        *(uint128_u *)(v9 + 32) = *(uint128_u *)(v8 + 32);
        *(uint128_u *)(v9 + 48) = *(uint128_u *)(v8 + 48);
        *(uint128_u *)(v9 + 64) = *(uint128_u *)(v8 + 64);
        *(uint128_u *)(v9 + 80) = *(uint128_u *)(v8 + 80);
        *(uint128_u *)(v9 + 96) = *(uint128_u *)(v8 + 96);
        v11 = v9 + 128;
        *(uint128_u *)(v9 + 112) = *(uint128_u *)(v8 + 112);
        v8 = v8 + 128;
        v9 = v11;
        v10 = v10 - 1;
    } while (v10 != 0);
    *(uint64_u *)v11 = *(uint64_u *)v8;
    v12 = (void *)a2 + 304;
    v13 = (void *)(v6 + 304);
    v14 = 2;
    for (;;) {
        *(uint128_u *)v13 = *(uint128_u *)v12;
        *(uint128_u *)(v13 + 16) = *(uint128_u *)(v12 + 16);
        *(uint128_u *)(v13 + 32) = *(uint128_u *)(v12 + 32);
        *(uint128_u *)(v13 + 48) = *(uint128_u *)(v12 + 48);
        *(uint128_u *)(v13 + 64) = *(uint128_u *)(v12 + 64);
        *(uint128_u *)(v13 + 80) = *(uint128_u *)(v12 + 80);
        *(uint128_u *)(v13 + 96) = *(uint128_u *)(v12 + 96);
        v15 = v13 + 128;
        *(uint128_u *)(v13 + 112) = *(uint128_u *)(v12 + 112);
        v12 = v12 + 128;
        v16 = v14 - 1;
        if (v14 != 1) {
            v13 = v15;
            v14 = v16;
        } else {
            break;
        }
    }
    *(uint64_u *)v15 = *(uint64_u *)v12;
    v17 = a2->f0x238_64;
    *(uint64_u *)(v6 + 568) = v17;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 211)(v18, v17, v16) /* likely */;
    }
    v19 = a2->f0x240_64;
    *(uint64_u *)(v6 + 576) = v19;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 211)(v20, v19) /* likely */;
    }
    v21 = a2->f0x248_64;
    *(uint64_u *)(v6 + 584) = v21;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 211)(v22, v21) /* likely */;
    }
    v23 = a2->f0x250_64;
    *(uint64_u *)(v6 + 592) = v23;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 211)(v24, v23) /* likely */;
    }
    v25 = a2->f0x258_64;
    *(uint64_u *)(v6 + 600) = v25;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 211)(v26, v25) /* likely */;
    }
    v27 = a2->f0x260_64;
    *(uint64_u *)(v6 + 608) = v27;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 211)(v28, v27) /* likely */;
    }
    *(uint128_u *)(v6 + 616) = *(uint128_u *)((void *)a2 + 616);
    *(ptr_u *)v6 = (void *)&g_141c7a370;
    *(uint128_u *)(v6 + 632) = *(uint128_u *)((void *)a2 + 632);
    *(uint128_u *)(v6 + 648) = *(uint128_u *)((void *)a2 + 648);
    *(uint128_u *)(v6 + 664) = *(uint128_u *)((void *)a2 + 664);
    *(uint128_u *)(v6 + 680) = *(uint128_u *)((void *)a2 + 680);
    *(uint128_u *)(v6 + 696) = *(uint128_u *)((void *)a2 + 696);
    *(uint128_u *)(v6 + 712) = *(uint128_u *)((void *)a2 + 712);
    *(uint128_u *)(v6 + 728) = *(uint128_u *)((void *)a2 + 728);
    *(uint128_u *)(v6 + 744) = *(uint128_u *)((void *)a2 + 744);
    *(uint128_u *)(v6 + 760) = *(uint128_u *)((void *)a2 + 760);
    *(uint128_u *)(v6 + 776) = *(uint128_u *)((void *)a2 + 776);
    *(uint64_u *)(v6 + 792) = a2->f0x318_64;
    *(uint128_u *)(v6 + 800) = *(uint128_u *)((void *)a2 + 800);
    *(uint128_u *)(v6 + 816) = *(uint128_u *)((void *)a2 + 816);
    *(uint128_u *)(v6 + 832) = *(uint128_u *)((void *)a2 + 832);
    return;
}
