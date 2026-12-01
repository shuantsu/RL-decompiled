/* sub_14048aa70 @ 0x14048aa70
 * 426 bytes, 4 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048aa8b sub_14048ad90
 *   0x14048aa93 sub_14048bda0
 *   0x14048aaa5 sub_14046f730
 *   0x14048aab2 sub_14048c670
 *   0x14048aaba sub_14048af40
 * tail calls:
 *   sub_140470e80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_14048aa70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14048aa70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[656];
    uint64_t f0x440_64;
    uint32_t f0x448_32;
    uint32_t f0x44c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048aa70_0) == 1104, "");

struct s_14047d390_1; /* likely: accessed elsewhere (types.h) */

// 0x14048aa70 sub_14048aa70 (426 bytes)
// likely: that there is no result (heuristic)
void sub_14048aa70(struct s_14048aa70_0 *a1)
{
    uint32_t v1, v4, v21;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        sub_14048ad90();
    }
    sub_14048bda0(a1);
    sub_14046f730(a1, &shadow_1, &shadow_0);
    sub_14048c670(a1, shadow_1);
    sub_14048af40(a1);
    v1 = a1->f0x448_32;
    v2 = *(uint128_u *)((void *)a1 + 816);
    v3 = shadow_1;
    v4 = shadow_0;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a1 + 800);
    v5 = *(uint128_u *)((void *)a1 + 832);
    *(uint128_u *)((void *)a1 + 144) = v2;
    v6 = *(uint128_u *)((void *)a1 + 848);
    *(uint128_u *)((void *)a1 + 160) = v5;
    v7 = *(uint128_u *)((void *)a1 + 864);
    *(uint128_u *)((void *)a1 + 176) = v6;
    v8 = *(uint128_u *)((void *)a1 + 880);
    *(uint128_u *)((void *)a1 + 192) = v7;
    v9 = *(uint128_u *)((void *)a1 + 896);
    *(uint128_u *)((void *)a1 + 208) = v8;
    v10 = *(uint128_u *)((void *)a1 + 912);
    *(uint128_u *)((void *)a1 + 224) = v9;
    v11 = *(uint128_u *)((void *)a1 + 928);
    *(uint128_u *)((void *)a1 + 240) = v10;
    v12 = *(uint128_u *)((void *)a1 + 960);
    *(uint128_u *)((void *)a1 + 256) = v11;
    *(uint128_u *)((void *)a1 + 272) = *(uint128_u *)((void *)a1 + 944);
    v13 = *(uint128_u *)((void *)a1 + 976);
    *(uint128_u *)((void *)a1 + 288) = v12;
    v14 = *(uint128_u *)((void *)a1 + 992);
    *(uint128_u *)((void *)a1 + 304) = v13;
    v15 = *(uint128_u *)((void *)a1 + 1008);
    *(uint128_u *)((void *)a1 + 320) = v14;
    v16 = *(uint128_u *)((void *)a1 + 1024);
    *(uint128_u *)((void *)a1 + 336) = v15;
    v17 = *(uint128_u *)((void *)a1 + 1040);
    *(uint128_u *)((void *)a1 + 352) = v16;
    v18 = *(uint128_u *)((void *)a1 + 1056);
    *(uint128_u *)((void *)a1 + 368) = v17;
    v19 = *(uint128_u *)((void *)a1 + 1072);
    *(uint128_u *)((void *)a1 + 384) = v18;
    *(uint128_u *)((void *)a1 + 400) = v19;
    a1->f0x1a0_64 = a1->f0x440_64;
    v20 = *(uint128_u *)((void *)a1 + 1104);
    a1->f0x1a8_32 = v1;
    v21 = a1->f0x44c_32;
    *(uint128_u *)((void *)a1 + 432) = v20;
    a1->f0x1ac_32 = v21;
    *(uint128_u *)((void *)a1 + 448) = *(uint128_u *)((void *)a1 + 1120);
    sub_140470e80(a1, v3, v4, 0); return;
}
