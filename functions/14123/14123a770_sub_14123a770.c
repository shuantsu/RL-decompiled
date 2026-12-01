/* sub_14123a770 @ 0x14123a770
 * 242 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a783 __chkstk
 *   0x14123a7b3 sub_14124d9b0
 *   0x14123a7c7 strchr (import)
 *   0x14123a7fd sub_14124d830
 *   0x14123a81a sub_14120d220
 *   0x14123a83d sub_1412825b0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f87540 g_141f87540 arg
 * interface:
 *   signature: i64@rax sub_14123a770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412825b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14123a770_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a770_2) == 32, "");

struct s_1412825b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d830_0; /* likely: accessed elsewhere (types.h) */

// 0x14123a770 sub_14123a770 (242 bytes)
// likely: the result (heuristic)
uint64_t sub_14123a770(struct s_1412825b0_0 *a1, void *a2, struct s_14123a770_2 *a3)
{
    uint32_t v1, v2, v7;
    struct s_14124d830_0 *v3;
    void *v4;
    uint64_t v5, v6;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a3->f0x8_32;
    shadow_2 = 0;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (a3->f0x10_64 == 0) {
            return 0;
        }
        v3 = (struct s_14124d830_0 *)sub_14124d9b0(a3->f0x0_64);
        v4 = (void *)a3->f0x10_64;
        v5 = strchr(v4, 58) /* likely */;
        if (v5 != 0) {
            v6 = v5 - (uint64_t)v4;
        } else {
            v6 = 0xffffffffffffffff;
            do {
                v6 = v6 + 1;
            } while (*(uint8_t *)(v4 + v6) != 0);
        }
        if (v3 == NULL) {
            return 0;
        }
        v7 = (uint32_t)sub_14124d830(v3, a3->f0x10_64, v6);
        if (v7 == 0) {
            return 0;
        }
        v2 = v7;
    }
    if (a1 == NULL) {
        a1 = (struct s_1412825b0_0 *)sub_14120d220(a3->f0x0_64, (uint32_t)((uint64_t)a1 + 10), &g_141f87540);
        if (a1 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412825b0(a1, v2, a3->f0x18_64, a2, &shadow_2) != 0) {
        return shadow_2;
    }
    return 0;
}
