/* sub_1402dc650 @ 0x1402dc650
 * 313 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dc6ce sub_140324c10
 *   0x1402dc70b sub_14039d0f0
 *   0x1402dc746 sub_140324c10
 *   0x1402dc75b memcpy (import)
 *   0x1402dc76b sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402dc650(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dc650_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc650_2) == 16, "");

struct s_1402dc650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140001410_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc650_1) == 12, "");

struct s_140001410_1; /* likely: accessed elsewhere (types.h) */

// 0x1402dc650 sub_1402dc650 (313 bytes)
// likely: the result (heuristic)
int32_t sub_1402dc650(uint64_t a1, struct s_1402dc650_1 *a2, struct s_1402dc650_2 *a3)
{
    int32_t v1, v4, v6, v8, v10;
    void *v2, *v3, *v9;
    uint64_t v5, v7;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_1c = 0;
    v1 = a2->f0x8_32;
    local_20 = v1;
    if (v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        if (v1 > 4) {
            v4 = v1 * 3 / 8;
            if (v4 > 2147483647 - v1) {
                v5 = 0x7fffffff;
            } else {
                v6 = v1 + v4;
                if (v6 < 1 || 2147483647 - v6 >= 16) {
                    v5 = (uint32_t)(v6 + 16);
                } else {
                    v5 = 0x7fffffff;
                }
            }
            local_1c = v5;
            if ((int32_t)v5 < 1) {
                v2 = NULL;
                v3 = NULL;
                goto L_b9;
            }
        } else {
            local_1c = 4;
            v5 = 4;
        }
        v2 = (void *)sub_140324c10(0, v5, 8) /* likely */;
        local_28 = (uint64_t)v2;
        v3 = v2;
    }
L_b9:
    shadow_1 = v1;
    sub_14039d0f0(1, v2, &shadow_1, a2->f0x0_64, a2->f0x8_32, 0, 0, /*out rax*/ &v7);
    if ((uint32_t)v7 != 0) {
        v8 = shadow_1;
        if (v8 >= 1) {
            v9 = (void *)a3->f0x0_64;
            if (v3 != v9) {
                v10 = a3->f0x8_32 + v8;
                if (v10 > (int32_t)a3->f0xc_32) {
                    a3->f0xc_32 = v10;
                    if (v9 != NULL || v10 >= 1) {
                        v9 = (void *)sub_140324c10(v9, (uint32_t)v10, 8) /* likely */;
                        a3->f0x0_64 = (uint64_t)v9;
                    }
                }
                memcpy(v9 + (int32_t)a3->f0x8_32, v3, (int64_t)v8) /* likely */;
                a3->f0x8_32 = a3->f0x8_32 + v8;
            }
        }
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v7;
}
