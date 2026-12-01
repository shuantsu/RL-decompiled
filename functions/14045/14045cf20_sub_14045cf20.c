/* sub_14045cf20 @ 0x14045cf20
 * 581 bytes, 13 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045cf56 sub_1405778a0
 *   0x14045cfb6 (indirect)
 *   0x14045cfc8 sub_140a8f7d0
 *   0x14045cfd0 sub_14041a810
 *   0x14045d022 (indirect)
 *   0x14045d031 sub_140a8f7d0
 *   0x14045d039 sub_14041a810
 *   0x14045d082 (indirect)
 *   0x14045d091 sub_140a8f7d0
 *   0x14045d099 sub_14041a810
 *   0x14045d0e2 (indirect)
 *   0x14045d0f1 sub_140a8fd90
 *   0x14045d0f9 sub_14041a910
 *   0x14045d13b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_14045cf20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14045cf20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cf20_1) == 104, "");

struct s_14045cf20_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cf20_0) == 30, "");

// 0x14045cf20 sub_14045cf20 (581 bytes)
// likely: that there is no result (heuristic)
void sub_14045cf20(struct s_14045cf20_0 *a1, struct s_14045cf20_1 *a2, float a3, float a4)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v8, v9, v11, v12, v14, v15;
    uint32_t v3;
    void *v4, *v7, *v10, *v13, *v16;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a1->f0x1c_16;
    v2 = a2->f0x60_64;
    local_38 = as_u32(a3);
    v3 = v1 > 15 ? 16 : (uint32_t)v1;
    local_34 = as_u32(a4);
    local_30 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 134)(v4, v2, a1->f0x18_16, a1->f0x1a_16, v3, &local_38, 0xffffffff) /* likely */;
    }
    v5 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, 1);
    v6 = sub_14041a810();
    if (a1->f0x2_16 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 107)(v7, v2, a1->f0x0_16, a1->f0x4_16, v6, v5, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v8 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, 2);
    v9 = sub_14041a810();
    if (a1->f0x8_16 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 107)(v10, v2, a1->f0x6_16, a1->f0xa_16, v9, v8, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v11 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, 3);
    v12 = sub_14041a810();
    if (a1->f0xe_16 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 107)(v13, v2, a1->f0xc_16, a1->f0x10_16, v12, v11, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v14 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 51);
    v15 = sub_14041a910();
    if (a1->f0x14_16 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 107)(v16, v2, a1->f0x12_16, a1->f0x16_16, v15, v14, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
