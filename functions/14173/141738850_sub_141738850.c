/* sub_141738850 @ 0x141738850
 * 192 bytes, 18 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417388ab SwitchToThread (import)
 *   0x1417388ff sub_141738d10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142557460 g_142557460 read|write 1
 * interface:
 *   signature: i64@rax sub_141738850(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141738850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141738850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141738850_32 * */
    uint64_t f0x10_64; /* struct s_141738850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738850_0) == 24, "");

struct s_141738850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[5];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738850_32) == 58, "");

// 0x141738850 sub_141738850 (192 bytes)
// likely: the result (heuristic)
void *sub_141738850(struct s_141738850_0 *a1)
{
    struct s_141738850_32 *v1, *v5;
    uint8_t v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_141738850_32 *)a1->f0x8_64;
    if ((int32_t)v1->f0x30_32 < 2040) {
        return (void *)v1;
    }
    if (a1->f0x10_64 == 0) {
        if ((uint8_t)sub_141738d10(a1) == 0) {
            return NULL;
        }
    } else {
        v2 = *(uint8_t *)&g_142557460;
        *(uint8_t *)&g_142557460 = v2 == 0 ? 1 : v2;
        v3 = 1;
        while ((uint8_t)-v2 != 0) {
            if (v3 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v3 != 0) {
                    v4 = v3;
                    do {
                        pause();
                        v4 = v4 - 1;
                    } while (v4 != 0);
                }
                v3 = v3 << 1;
            }
            v2 = *(uint8_t *)&g_142557460;
            *(uint8_t *)&g_142557460 = v2 == 0 ? 1 : v2;
        }
        if (*(uint32_u *)(a1->f0x8_64 + 48) == 2040) {
            v5 = (struct s_141738850_32 *)a1->f0x10_64;
            if (v5 != NULL) {
                a1->f0x8_64 = (uint64_t)v5;
                a1->f0x10_64 = v5->f0x10_64;
                v5->f0x39_8 = 0;
            }
        }
        *(uint8_t *)&g_142557460 = 0;
    }
    return (void *)a1->f0x8_64;
}
