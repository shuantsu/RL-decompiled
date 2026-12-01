/* sub_1405729e0 @ 0x1405729e0
 * 145 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572a3a _wcsnicmp (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2a50 g_1422c2a50 addr
 * interface:
 *   signature: i64@rax sub_1405729e0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405729e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405729e0_1) == 12, "");

struct s_1405729e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405729e0_32) == 16, "");

// 0x1405729e0 sub_1405729e0 (145 bytes)
// likely: the result (heuristic)
void *sub_1405729e0(uint64_t a1, struct s_1405729e0_1 *a2, uint32_t a3)
{
    struct s_1405729e0_32 *v1;
    uint32_t v2, v3, v6;
    bool v4;
    uint64_t v5;

    v1 = (struct s_1405729e0_32 *)&g_1422c2a50;
    v2 = 0;
    for (;;) {
        if (a3 != 6 && a3 != v1->f0x0_32) goto continue_b7;
        v3 = a2->f0x8_32;
        v4 = v3 == 0;
        if (v4) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        if ((uint32_t)_wcsnicmp(v1->f0x8_64, v5, (int64_t)(int32_t)(v4 ? 0 : v3 - 1)) /* likely */ == 0) break;
    continue_b7:
        v6 = v2 + 1;
        if (v6 >= 105) {
            v1 = NULL;
            break;
        }
        v1 = (void *)v1 + 48;
        v2 = v6;
    }
    return (void *)v1;
}
