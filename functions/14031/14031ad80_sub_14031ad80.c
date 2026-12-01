/* sub_14031ad80 @ 0x14031ad80
 * 181 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031ade1 _wcsicmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1ff0 g_1424f1ff0 read 8
 *   0x1424f1ff8 g_1424f1ff8 read 4
 * interface:
 *   signature: v128@xmm0 sub_14031ad80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031ad80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ad80_0) == 12, "");

struct s_14031ad80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ad80_32) == 140, "");

// 0x14031ad80 sub_14031ad80 (181 bytes)
// likely: the result (heuristic)
uint128_t sub_14031ad80(struct s_14031ad80_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_14031ad80_32 *v3;
    uint128_t v6;
    int32_t v7;

    if (*(int32_u *)&g_1424f1ff8 < 1) {
        return 0xbf800000;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + *(uint64_u *)&g_1424f1ff0);
        if (a1->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a1->f0x0_64;
        }
        if (v3->f0x10_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v3->f0x8_64;
        }
        if ((uint32_t)_wcsicmp(v5, v4) /* likely */ == 0) {
            v6 = v3->f0x88_32;
            break;
        }
        v7 = v2 + 1;
        if (v7 >= *(int32_u *)&g_1424f1ff8) {
            v6 = 0xbf800000;
            break;
        }
        v1 = v1 + 8;
        v2 = v7;
    }
    return v6;
}
