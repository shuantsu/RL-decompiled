/* sub_140b4f400 @ 0x140b4f400
 * 426 bytes, 8 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4f470 (indirect)
 *   0x140b4f49d (indirect)
 *   0x140b4f4cb (indirect)
 *   0x140b4f4ff (indirect)
 *   0x140b4f537 (indirect)
 *   0x140b4f569 (indirect)
 *   0x140b4f594 sub_140a8b760
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_140b4f400(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b4f400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4f400_0) == 180, "");

// 0x140b4f400 sub_140b4f400 (426 bytes)
// likely: that there is no result (heuristic)
void sub_140b4f400(struct s_140b4f400_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v7, *v8, *v9;
    uint64_t v2, v6, v10;
    uint32_t local_68;
    uint128_t local_48;
    uint32_t local_38;
    uint64_t local_30;

    if (a1->f0xb0_32 != 0) {
        return;
    }
    a1->f0xb0_32 = 1;
    v1 = (void *)a1 + 136;
    v2 = 3;
    do {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 153)(v3, *(uint64_u *)v1, 0) /* likely */;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 176)(v4, 1, &g_1422b1540, 0, 0, 0, 0) /* likely */;
        v5 = *(ptr_u *)&g_1424f43b0;
        v6 = *(uint64_u *)v1;
        local_48 = u128(0xffffffffffffffff, 0xffffffff00000000);
        local_38 = 0xffffffff;
        local_30 = 0;
        VCALL(v5, 63)(v5, v6, 0, &local_48) /* likely */;
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 153)(v7, a1->f0xa8_64, 0) /* likely */;
    v8 = *(ptr_u *)&g_1424f43b0;
    local_48 = u128(0x3f8000003f800000, 0x0);
    VCALL(v8, 176)(v8, 1, &local_48, 0, 0, 0, 0) /* likely */;
    v9 = *(ptr_u *)&g_1424f43b0;
    v10 = a1->f0xa8_64;
    local_48 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_38 = 0xffffffff;
    local_30 = 0;
    VCALL(v9, 63)(v9, v10, 0, &local_48) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        local_68 = 0;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    }
    return;
}
