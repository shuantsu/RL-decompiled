/* sub_140461040 @ 0x140461040
 * 537 bytes, 19 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046106a sub_14041a910
 *   0x14046107b sub_1405778a0
 *   0x1404610e2 (indirect)
 *   0x1404610f1 sub_14041a810
 *   0x140461102 sub_1405778a0
 *   0x14046115a (indirect)
 *   0x140461162 sub_14041a910
 *   0x140461176 sub_1405778a0
 *   0x1404611ca (indirect)
 *   0x1404611fb sub_1405778a0
 *   0x140461243 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e54 g_1422c3e54 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140461040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140461040_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140461040_0) == 298, "");

// 0x140461040 sub_140461040 (537 bytes)
// likely: the result (heuristic)
uint64_t sub_140461040(struct s_140461040_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v9;
    void *v2, *v4, *v6, *v10;
    uint16_t v7;
    uint32_t v8;

    v1 = sub_14041a910();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 107)(v2, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v1, a2, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (*(uint32_u *)&g_1422c3e54 == 0) {
        v3 = sub_14041a910();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        if (a1->f0x120_16 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 107)(v4, a1->f0x60_64, a1->f0x11e_16, a1->f0x122_16, v3, a3, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    } else {
        v5 = sub_14041a810();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        if (a1->f0x120_16 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 107)(v6, a1->f0x60_64, a1->f0x11e_16, a1->f0x122_16, v5, a3, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v7 = a1->f0x128_16;
    v8 = v7 > 15 ? 16 : (uint32_t)v7;
    if (v8 == 0) {
        v9 = 16;
    } else {
        v10 = *(ptr_u *)&g_1424f43b0;
        v9 = VCALL(v10, 134)(v10, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v8, a4, 0xffffffff) /* likely */;
    }
    return v9;
}
