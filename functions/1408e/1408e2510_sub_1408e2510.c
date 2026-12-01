/* sub_1408e2510 @ 0x1408e2510
 * 264 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e25a9 sub_140324c10
 *   0x1408e25d3 sub_140398300
 *   0x1408e25f2 sub_1403963c0
 *   0x1408e2607 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cdf1b0 u"USkeletalMeshComponent: ToggleInstanceVertexWeights FAILED %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1408e2510(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e2510_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408e2510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1240];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[36];
    uint64_t f0x500_64;
    uint32_t f0x508_32;
    uint32_t f0x50c_32;
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2510_0) == 1308, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e2510 sub_1408e2510 (264 bytes)
// likely: that there is no result (heuristic)
void sub_1408e2510(struct s_1408e2510_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((int32_t)a3 < 0 || (int32_t)a3 >= (int32_t)a1->f0x518_32) {
        sub_140398300(&local_18, u"USkeletalMeshComponent: ToggleInstanceVertexWeights FAILED %d/%d", a3, a1->f0x518_32) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v1 = local_18;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    } else {
        v2 = ((int64_t)(int32_t)a3 << 5) + a1->f0x510_64;
        v3 = (void *)(v2 + 16);
        v4 = *(uint32_u *)v3;
        if (((v4 >> 1) & 1) == a2) {
            return;
        }
        *(uint32_u *)v3 = v4 | 1;
        if (*(uint8_t *)(v2 + 20) == 1) {
            a1->f0x4d8_32 = 0;
        }
        *(uint32_u *)v3 = *(uint32_u *)v3 ^ (((a2 << 1) ^ *(uint32_u *)v3) & 2);
        if (a2 == 0) {
            a1->f0x508_32 = 0;
            if (a1->f0x50c_32 != 0) {
                a1->f0x50c_32 = 0;
                v5 = a1->f0x500_64;
                if (v5 != 0) {
                    a1->f0x500_64 = sub_140324c10(v5, 0, 8) /* likely */;
                    return;
                }
            }
        }
    }
    return;
}
