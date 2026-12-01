/* sub_140448260 @ 0x140448260
 * 273 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140448352 sub_140a74c00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140448260(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140448260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140448260_1) == 144, "");

// 0x140448260 sub_140448260 (273 bytes)
// likely: that there is no result (heuristic)
void sub_140448260(uint64_t a1, struct s_140448260_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;
    uint32_t v4, v5, v6;
    struct s_140448260_1 *v7;
    uint8_t local_28[16];

    v1 = a2->f0x80_32;
    v2 = *(uint64_u *)&g_142506988;
    v3 = a2->f0x84_32;
    v4 = *(uint32_u *)&g_142505fec;
    v5 = *(uint32_u *)&g_142505ff0;
    *(uint32_u *)&local_28[4] = v3;
    v6 = a2->f0x88_32;
    *(uint32_u *)local_28 = v1;
    v7 = *(uint32_u *)&g_1424f69d4 != 0 ? NULL : a2;
    *(uint32_u *)&local_28[8] = v6 + v1;
    *(uint32_u *)&local_28[12] = a2->f0x8c_32 + v3;
    *(uint128_u *)local_28 = *(uint128_u *)local_28;
    sub_140a74c00(v2 + 912, v2 + 896, v2 + 192, ((uint64_t)(uint32_t)((v3 - (v3 >> 31)) >> 1) << 32) | (uint32_t)((v1 - (v1 >> 31)) >> 1), local_28, ((uint64_t)(v5 >> 1) << 32) | (v4 >> 1), ((uint64_t)v5 << 32) | v4, v7, 2, 0, 0);
    return;
}
