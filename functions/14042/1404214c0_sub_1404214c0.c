/* sub_1404214c0 @ 0x1404214c0
 * 452 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404214f2 (indirect)
 *   0x1404214fc sub_14041a910
 *   0x14042150d sub_1405778a0
 *   0x14042152b sub_14040f2f0
 *   0x140421548 (indirect)
 *   0x140421616 sub_1405778a0
 *   0x140421664 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f34bc g_1424f34bc read 4
 *   0x1424f36b0 g_1424f36b0 read|write|addr|indexed 8,16
 *   0x1424f36b8 g_1424f36b8 read|addr|indexed 4
 *   0x1424f36c0 g_1424f36c0 write 16
 *   0x1424f36d0 g_1424f36d0 write 16
 *   0x1424f36e0 g_1424f36e0 write 16
 *   0x1424f36f0 g_1424f36f0 write 4
 *   0x1424f36f4 g_1424f36f4 write 4
 *   0x1424f36f8 g_1424f36f8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1404214c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1404214c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[178];
    uint16_t f0x11a_16;
    uint8_t _pad_0x11c[2];
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404214c0_0) == 292, "");

// 0x1404214c0 sub_1404214c0 (452 bytes)
// likely: that there is no result (heuristic)
void sub_1404214c0(struct s_1404214c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v10;
    uint32_t v5, v9;
    uint16_t v8;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x11a_16 != 0) {
        v1 = *(uint64_u *)VCALL(a3, 16)(a3, &shadow_0) /* likely */;
        v2 = sub_14041a910();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        sub_14040f2f0(a1->f0x60_64, (void *)a1 + 280, v2, v1, 0);
        v3 = shadow_0;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 222)(v4, v3) /* likely */;
        }
    }
    if (a1->f0x122_16 == 0 || a2 > 5) {
        return;
    }
    v5 = *(uint32_u *)&g_1424f36f8;
    if (((uint8_t)v5 & 1) == 0) {
        *(uint32_u *)&g_1424f36f8 = v5 | 1;
        *(uint64_u *)g_1424f36b0 = 0x3f800000;
        *(uint64_u *)(g_1424f36b0 + 8) = 0xbf80000000000000;
        *(uint64_u *)&g_1424f36c0 = 0;
        *(uint64_u *)((void *)&g_1424f36c0 + 8) = 0x3f80000000000000;
        *(uint64_u *)&g_1424f36d0 = 0;
        *(uint64_u *)((void *)&g_1424f36d0 + 8) = 0xbf800000;
        *(uint64_u *)&g_1424f36e0 = 0;
        *(uint64_u *)((void *)&g_1424f36e0 + 8) = 0x3f800000;
        *(uint32_u *)&g_1424f36f0 = 0;
        *(uint32_u *)&g_1424f36f4 = 0xbf800000;
    }
    v6 = (int64_t)(int32_t)a2 * 12;
    v7 = *(uint64_u *)(g_1424f36b0 + v6);
    local_28 = v7;
    local_24 = (uint32_t)(v7 >> 32);
    local_20 = *(uint32_u *)(g_1424f36b8 + v6);
    local_1c = *(uint32_u *)&g_1424f34bc;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v8 = a1->f0x122_16;
    v9 = v8 > 15 ? 16 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 134)(v10, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v9, &local_28, 0xffffffff) /* likely */;
    }
    return;
}
