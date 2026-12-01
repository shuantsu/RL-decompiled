/* sub_1416e5630 @ 0x1416e5630
 * 690 bytes, 4 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e564d (indirect)
 *   0x1416e5663 (indirect)
 *   0x1416e5677 (indirect)
 *   0x1416e568b (indirect)
 *   0x1416e569f (indirect)
 *   0x1416e56b3 (indirect)
 *   0x1416e56c7 (indirect)
 *   0x1416e56db (indirect)
 *   0x1416e56ef (indirect)
 *   0x1416e5703 (indirect)
 *   0x1416e5717 (indirect)
 *   0x1416e572b (indirect)
 *   0x1416e573f (indirect)
 *   0x1416e5753 (indirect)
 *   0x1416e5767 (indirect)
 *   0x1416e577b (indirect)
 *   0x1416e578f (indirect)
 *   0x1416e57a3 (indirect)
 *   0x1416e57b7 (indirect)
 *   0x1416e57cb (indirect)
 *   0x1416e57df (indirect)
 *   0x1416e57f3 (indirect)
 *   0x1416e5807 (indirect)
 *   0x1416e581b (indirect)
 *   0x1416e582f (indirect)
 *   0x1416e5843 (indirect)
 *   0x1416e5857 (indirect)
 *   0x1416e5867 sub_1416e58f0
 *   0x1416e5875 sub_1416ef340
 *   0x1416e5881 (indirect)
 *   0x1416e5895 sub_1416e2730
 *   0x1416e58a1 sub_1416e2730
 *   0x1416e58ad (indirect)
 *   0x1416e58c1 (indirect)
 *   0x1416e58d1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e5630(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e5630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[24];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[32];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[32];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[120];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[288];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[296];
    uint64_t f0x470_64;
    uint64_t f0x478_64;
    uint64_t f0x480_64;
    uint64_t f0x488_64;
    uint64_t f0x490_64;
    uint64_t f0x498_64;
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
    uint64_t f0x4b0_64;
    uint64_t f0x4b8_64;
    uint8_t _pad_0x4c0[712];
    uint64_t f0x788_64;
    uint8_t _pad_0x790[256];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[8];
    uint64_t f0x8a0_64;
    uint8_t _pad_0x8a8[16];
    uint64_t f0x8b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5630_0) == 2240, "");

// 0x1416e5630 sub_1416e5630 (690 bytes)
// likely: that there is no result (heuristic)
void sub_1416e5630(struct s_1416e5630_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;

    if (a1 != NULL) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1f8_64) /* likely */;
        v1 = a1->f0x200_64;
        a1->f0x1f8_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        v2 = a1->f0x210_64;
        a1->f0x200_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        v3 = a1->f0x218_64;
        a1->f0x210_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        v4 = a1->f0x208_64;
        a1->f0x218_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
        v5 = a1->f0x170_64;
        a1->f0x208_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
        v6 = a1->f0x138_64;
        a1->f0x170_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
        v7 = a1->f0x178_64;
        a1->f0x138_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
        v8 = a1->f0x140_64;
        a1->f0x178_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v8) /* likely */;
        v9 = a1->f0x470_64;
        a1->f0x140_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
        v10 = a1->f0x478_64;
        a1->f0x470_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v10) /* likely */;
        v11 = a1->f0x488_64;
        a1->f0x478_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v11) /* likely */;
        v12 = a1->f0x480_64;
        a1->f0x488_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
        v13 = a1->f0x4b8_64;
        a1->f0x480_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v13) /* likely */;
        v14 = a1->f0x490_64;
        a1->f0x4b8_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
        v15 = a1->f0x498_64;
        a1->f0x490_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v15) /* likely */;
        v16 = a1->f0x4a0_64;
        a1->f0x498_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v16) /* likely */;
        v17 = a1->f0x4a8_64;
        a1->f0x4a0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v17) /* likely */;
        v18 = a1->f0x4b0_64;
        a1->f0x4a8_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v18) /* likely */;
        v19 = a1->f0x788_64;
        a1->f0x4b0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v19) /* likely */;
        v20 = a1->f0xc0_64;
        a1->f0x788_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v20) /* likely */;
        v21 = a1->f0xf0_64;
        a1->f0xc0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v21) /* likely */;
        v22 = a1->f0xe0_64;
        a1->f0xf0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v22) /* likely */;
        v23 = a1->f0xe8_64;
        a1->f0xe0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v23) /* likely */;
        v24 = a1->f0x148_64;
        a1->f0xe8_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v24) /* likely */;
        v25 = a1->f0x110_64;
        a1->f0x148_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v25) /* likely */;
        a1->f0x110_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8a0_64) /* likely */;
        a1->f0x8a0_64 = 0;
        sub_1416e58f0(a1);
        sub_1416ef340((void *)a1 + 1312, 0) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x890_64) /* likely */;
        a1->f0x890_64 = 0;
        sub_1416e2730((void *)a1 + 840);
        sub_1416e2730((void *)a1 + 920);
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8b8_64) /* likely */;
        v26 = a1->f0x340_64;
        a1->f0x8b8_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v26) /* likely */;
        a1->f0x340_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
    }
    return;
}
