/* sub_14101c130 @ 0x14101c130
 * 181 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c16f sub_140fb0960
 *   0x14101c1af sub_140fb0960
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14101c130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101c130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c130_0) == 12, "");

struct s_141010320_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb0960_0; /* likely: accessed elsewhere (types.h) */

// 0x14101c130 sub_14101c130 (181 bytes)
// likely: that there is no result (heuristic)
void sub_14101c130(struct s_14101c130_0 *a1, struct s_141010320_2 *a2)
{
    int32_t v1, v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        do {
            v4 = a1->f0x0_64 + (v3 << 3);
            if (((*(uint8_t *)(v4 + 4) - 2) & 0xfd) == 0) {
                sub_140fb0960(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)v4, a2);
            }
            v5 = a1->f0x8_32;
            v6 = (uint32_t)v3 + 1;
            v3 = (uint32_t)v6;
        } while (v6 < v5);
        v2 = v5;
    }
    if (v2 < 1) {
        a1->f0x8_32 = 0;
        return;
    }
    v7 = 0;
    do {
        v8 = a1->f0x0_64 + (v7 << 3);
        if (((*(uint8_t *)(v8 + 4) - 2) & 0xfd) != 0) {
            sub_140fb0960(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)v8, a2);
        }
        v9 = (uint32_t)v7 + 1;
        v7 = (uint32_t)v9;
    } while (v9 < (int32_t)a1->f0x8_32);
    a1->f0x8_32 = 0;
    return;
}
