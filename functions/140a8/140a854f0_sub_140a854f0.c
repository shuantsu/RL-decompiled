/* sub_140a854f0 @ 0x140a854f0
 * 422 bytes, 13 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a85552 sub_1405778a0
 *   0x140a855b1 (indirect)
 *   0x140a855c4 sub_1405778a0
 *   0x140a8560f (indirect)
 *   0x140a85626 sub_1405778a0
 *   0x140a85676 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a854f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a854f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a854f0_0) == 298, "");

// 0x140a854f0 sub_140a854f0 (422 bytes)
// likely: the result (heuristic)
uint64_t sub_140a854f0(struct s_140a854f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v7, v10;
    void *v5, *v8, *v12;
    uint16_t v6, v9;
    uint64_t v11;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x20_8 & 1;
    v2 = a5 >> 32;
    local_28 = a5;
    v3 = a6;
    local_24 = v2;
    v4 = a6 >> 32;
    local_20 = v3;
    local_1c = v4;
    if (v1 == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 107)(v5, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, a2, a3, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v6 = a1->f0x122_16;
    v7 = v6 > 191 ? 192 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v7, a4, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v9 = a1->f0x128_16;
    v10 = v9 > 15 ? 16 : (uint32_t)v9;
    if (v10 == 0) {
        v11 = 16;
    } else {
        v12 = *(ptr_u *)&g_1424f43b0;
        v11 = VCALL(v12, 134)(v12, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v10, &local_28, 0xffffffff) /* likely */;
    }
    return v11;
}
