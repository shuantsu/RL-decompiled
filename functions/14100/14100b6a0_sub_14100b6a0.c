/* sub_14100b6a0 @ 0x14100b6a0
 * 337 bytes, 26 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b6be sub_14100b5d0
 *   0x14100b6f7 sub_140faf660
 *   0x14100b740 memmove (import)
 *   0x14100b773 sub_140faf660
 *   0x14100b7d1 sub_140fafb50
 *   0x14100b7e2 sub_14100b910
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14100b6a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100b6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b6a0_0) == 72, "");

// 0x14100b6a0 sub_14100b6a0 (337 bytes)
// likely: that there is no result (heuristic)
void sub_14100b6a0(struct s_14100b6a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v3, v5, v7;
    void *v9;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = sub_14100b5d0((void *)a1 + 56, a2, &shadow_0);
    if (shadow_0 != 0) {
        if (v1 == 0) {
            return;
        }
    } else {
        v2 = a1->f0x44_32;
        v3 = a1->f0x40_32;
        if (v1 == 0) {
            if (v3 >= v2) {
                if ((uint8_t)sub_140faf660((void *)a1 + 56) == 0) {
                    v4 = 0;
                    goto L_b17;
                }
            }
            if (v3 >= a1->f0x44_32) {
                v4 = 0;
            } else {
                v5 = a1->f0x40_32;
                v4 = a1->f0x38_64 + ((uint64_t)v5 << 3);
                a1->f0x40_32 = v5 + 1;
                if (v4 != 0) {
                    *(uint8_t *)(v4 + 4) = 8;
                    *(uint32_u *)v4 = 0;
                }
            }
        } else {
            v6 = v1 - a1->f0x38_64;
            if (v3 >= v2) {
                if ((uint8_t)sub_140faf660((void *)a1 + 56) == 0) {
                    v4 = 0;
                    goto L_b17;
                }
            }
            if (v3 >= a1->f0x44_32) {
                v4 = 0;
            } else {
                v7 = a1->f0x40_32;
                v8 = (uint64_t)(uint32_t)(v6 >> 3) << 3;
                v9 = (void *)(a1->f0x38_64 + v8);
                if ((uint32_t)(v6 >> 3) < v7) {
                    memmove(v9 + 8, v9, (v7 - (uint32_t)(v6 >> 3)) << 3) /* likely */;
                }
                if (v9 != NULL) {
                    *(uint8_t *)(v9 + 4) = 8;
                    *(uint32_u *)v9 = 0;
                }
                a1->f0x40_32 = a1->f0x40_32 + 1;
                v4 = a1->f0x38_64 + v8;
            }
        }
    L_b17:
        if (v4 == 0) {
            return;
        }
        *(uint64_u *)v4 = a2;
    }
    if (shadow_0 != 0) {
        return;
    }
    if ((uint32_t)sub_140fafb50(*(uint64_u *)&g_pGameSyncMgr, a2, a1) == 1) {
        return;
    }
    sub_14100b910((void *)a1 + 56, a2);
    return;
}
