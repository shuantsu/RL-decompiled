/* sub_1417a1b00 @ 0x1417a1b00
 * 424 bytes, 8 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a1c55 sub_14170a484
 *   0x1417a1c86 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417a1c92 atexit
 *   0x1417a1c9e sub_14170a418
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 *   0x14255aad0 g_14255aad0 write|addr|arg|indexed 8
 *   0x14255aad8 g_14255aad8 write 4
 *   0x14255aadc g_14255aadc write 8
 *   0x14255aae4 g_14255aae4 write 4
 *   0x14255aae8 g_14255aae8 write 8
 *   0x14255aaf0 g_14255aaf0 write 4
 *   0x14255aaf4 g_14255aaf4 write 8
 *   0x14255aafc g_14255aafc write 4
 *   0x14255ab00 g_14255ab00 write 8
 *   0x14255ab08 g_14255ab08 write 4
 *   0x14255ab0c g_14255ab0c write 8
 *   0x14255ab14 g_14255ab14 write 4
 *   0x14255ab18 g_14255ab18 read|arg 4
 *   0x14255ab1c g_14255ab1c read|write 1
 * interface:
 *   signature: i64@rax sub_1417a1b00(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a1b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1b00_32) == 96, "");

struct s_1417a1b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1b00_33) == 100, "");

// 0x1417a1b00 sub_1417a1b00 (424 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a1b00(uint32_t a1)
{
    struct s_1417a1b00_32 *gs_base; // = gs_base at entry
    uint64_t local_28;

    if (*(int32_u *)&g_14255ab18 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14255ab18);
        if (*(uint32_u *)&g_14255ab18 == -1) {
            local_28 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(g_14255aad0, 12, 6, sub_1402d4060);
            atexit(sub_141a4aca0);
            sub_14170a418(&g_14255ab18);
        }
    }
    if (*(uint8_t *)&g_14255ab1c == 0) {
        *(uint64_u *)g_14255aad0 = 0x3f80000000000000;
        *(uint64_u *)&g_14255aadc = 0xbf80000000000000;
        *(uint64_u *)&g_14255aae8 = 0;
        *(uint64_u *)&g_14255aaf4 = 0;
        *(uint32_u *)&g_14255aad8 = 0;
        *(uint32_u *)&g_14255aae4 = 0;
        *(uint32_u *)&g_14255aaf0 = 0x3f800000;
        *(uint64_u *)&g_14255ab00 = 0x3f800000;
        *(uint32_u *)&g_14255aafc = 0xbf800000;
        *(uint32_u *)&g_14255ab08 = 0;
        *(uint64_u *)&g_14255ab0c = 0xbf800000;
        *(uint32_u *)&g_14255ab14 = 0;
        *(uint8_t *)&g_14255ab1c = 1;
    }
    if (a1 > 5) {
        return 0;
    }
    return (int64_t)(int32_t)a1 * 12 + (uint64_t)g_14255aad0;
}
