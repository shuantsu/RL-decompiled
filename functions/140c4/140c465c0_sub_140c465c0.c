/* sub_140c465c0 @ 0x140c465c0
 * 220 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c46624 sub_140324c10
 *   0x140c46651 memcpy (import)
 *   0x140c46662 sub_140467610
 *   0x140c46672 sub_140c46840
 *   0x140c4668b sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c465c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c465c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c465c0_1) == 17, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c465c0 sub_140c465c0 (220 bytes)
// likely: that there is no result (heuristic)
void sub_140c465c0(void *a1, struct s_140c465c0_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v5, v7, v8;
    bool v3;
    uint32_t v6;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[8];

    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)local_28 = 0;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)local_28 = a2->f0x10_8 == 2;
    if ((void *)&local_28[8] != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_18[4] = v1;
        *(uint32_u *)local_18 = v1;
        v2 = *(uint64_u *)&local_28[8];
        if (v2 == 0) {
            if (v1 < 1) {
                v3 = v1 == 0;
                v4 = v1;
                v5 = 0;
                goto L_b5;
            }
        }
        v5 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        *(uint64_u *)&local_28[8] = v5;
        v6 = *(uint32_u *)local_18;
        v3 = v6 == 0;
        v4 = v6;
    L_b5:
        if (!v3) {
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
        }
    }
    sub_140c46840(a1, sub_140467610(local_38, a1 + 128), local_28) /* likely */;
    *(uint64_u *)local_18 = 0;
    v8 = *(uint64_u *)&local_28[8];
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
