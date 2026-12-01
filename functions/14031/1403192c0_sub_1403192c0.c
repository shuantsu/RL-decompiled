/* sub_1403192c0 @ 0x1403192c0
 * 231 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403192f6 sub_14031b610
 *   0x140319359 _wcsicmp (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1403192c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403192c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403192c0_0) == 116, "");

struct s_1403192c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403192c0_1) == 12, "");

// 0x1403192c0 sub_1403192c0 (231 bytes)
// likely: the result (heuristic)
void *sub_1403192c0(struct s_1403192c0_0 *a1, struct s_1403192c0_1 *a2)
{
    int32_t v1, v5;
    uint64_t v2, v3, v7, v8, v9, v10;
    uint32_t v4, v11;
    void *v6;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 16);
    }
    v3 = sub_14031b610(a2);
    v4 = *(uint32_u *)(((a1->f0x68_64 == 0 ? (uint64_t)a1 + 96 : 0) | a1->f0x68_64) + (((int32_t)v3 & ((int64_t)v1 - 1)) << 2));
    if (v4 == -1) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 16);
    }
    v5 = v4;
    do {
        v6 = (void *)a1->f0x28_64;
        v7 = (int64_t)v5 * 40;
        if (a2->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a2->f0x0_64;
        }
        v9 = v7 + (uint64_t)v6;
        if (*(uint32_u *)(v9 + 8) == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = *(uint64_u *)v9;
        }
        if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_140319363;
        if (v5 == -1) break;
        v2 = a1->f0x28_64 + v7;
        return (void *)(v2 == 0 ? 0 : v2 + 16);
    continue_140319363:
        v11 = *(uint32_u *)(a1->f0x28_64 + v7 + 32);
        v5 = v11;
    } while (v5 != -1);
    v2 = 0;
    return (void *)(v2 == 0 ? 0 : v2 + 16);
}
