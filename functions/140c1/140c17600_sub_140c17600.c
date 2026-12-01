/* sub_140c17600 @ 0x140c17600
 * 568 bytes, 34 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17641 sub_140324820
 *   0x140c17675 sub_140324c10
 *   0x140c1767d sub_14039f4d0
 *   0x140c17690 sub_140398300
 *   0x140c1769d sub_1402d5820
 *   0x140c176b0 sub_140324820
 *   0x140c176c7 wcslen (import)
 *   0x140c176ed sub_140324c10
 *   0x140c1770d memcpy (import)
 *   0x140c1771b sub_140393630
 *   0x140c17727 sub_1402d5820
 *   0x140c1773a sub_140324820
 *   0x140c17744 sub_1403e3320
 *   0x140c1776a sub_140398300
 *   0x140c17777 sub_1402d5820
 *   0x140c1778a sub_140324820
 *   0x140c177a0 sub_140324820
 *   0x140c177aa sub_1403e3320
 *   0x140c177b9 sub_14039f4d0
 *   0x140c177cf sub_140398300
 *   0x140c177dc sub_1402d5820
 *   0x140c177ef sub_140324820
 *   0x140c17805 sub_140324820
 *   0x140c17818 sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d83450 u"%sPlaylist.ini"
 *   0x141d83470 u"Engine.%s"
 *   0x141d83488 u"%sGame.%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423bc700 g_1423bc700 read|arg 2
 * interface:
 *   signature: void sub_140c17600(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c17600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c17600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17600_0) == 136, "");

struct s_1402d5820_1; /* likely: accessed elsewhere (types.h) */

struct s_140c17600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17600_32) == 12, "");

struct s_140c17600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17600_33) == 12, "");

// 0x140c17600 sub_140c17600 (568 bytes)
// likely: that there is no result (heuristic)
void sub_140c17600(struct s_140c17600_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18;
    struct s_140c17600_32 *v10;
    struct s_140c17600_33 *v14;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x80_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x78_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x80_32 = 0;
    if (a1->f0x84_32 != 4) {
        a1->f0x84_32 = 4;
        a1->f0x78_64 = sub_140324c10(a1->f0x78_64, 64, 8) /* likely */;
    }
    sub_140398300(&local_38, u"%sPlaylist.ini", sub_14039f4d0()) /* likely */;
    sub_1402d5820((void *)a1 + 120, &local_38);
    local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (*(uint16_u *)&g_1423bc700 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)wcslen(&g_1423bc700) /* likely */ + 1;
    }
    local_48 = 0;
    *(uint32_u *)local_40 = v7;
    *(uint32_u *)&local_40[4] = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_48 = v8;
        v7 = *(uint32_u *)local_40;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, &g_1423bc700, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    sub_1402d5820((void *)a1 + 120, sub_140393630(&local_48, &local_38));
    local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    v10 = (struct s_140c17600_32 *)sub_1403e3320(&local_28);
    if (v10->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = v10->f0x0_64;
    }
    sub_140398300(&local_38, u"Engine.%s", v11) /* likely */;
    sub_1402d5820((void *)a1 + 120, &local_38);
    local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    v14 = (struct s_140c17600_33 *)sub_1403e3320(&local_28);
    if (v14->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v14->f0x0_64;
    }
    sub_140398300(&local_38, u"%sGame.%s", sub_14039f4d0(), v15) /* likely */;
    sub_1402d5820((void *)a1 + 120, &local_38);
    local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v17 = local_28;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
