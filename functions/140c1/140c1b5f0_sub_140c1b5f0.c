/* sub_140c1b5f0 @ 0x140c1b5f0
 * 527 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1b609 sub_140c11f20
 *   0x140c1b635 TryEnterCriticalSection (import)
 *   0x140c1b642 EnterCriticalSection (import)
 *   0x140c1b668 QueryPerformanceCounter (import)
 *   0x140c1b6be memmove (import)
 *   0x140c1b6d2 sub_1402d7bd0
 *   0x140c1b6f9 sub_140324c10
 *   0x140c1b711 (indirect)
 *   0x140c1b71e (indirect)
 *   0x140c1b727 (indirect)
 *   0x140c1b72c (indirect)
 *   0x140c1b751 sub_1402d7bd0
 *   0x140c1b775 sub_140324c10
 *   0x140c1b78c (indirect)
 *   0x140c1b79e (indirect)
 *   0x140c1b7a4 LeaveCriticalSection (import)
 *   0x140c1b7cb sub_140c0c040
 *   0x140c1b7e2 sub_140324820
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: void sub_140c1b5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x98_32 */

struct s_140c1b5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b5f0_32) == 16, "");

struct s_140c0c040_1; /* likely: accessed elsewhere (types.h) */

// 0x140c1b5f0 sub_140c1b5f0 (527 bytes)
// likely: that there is no result (heuristic)
void sub_140c1b5f0(struct class_141e19490 *a1)
{
    void *v1, *v4, *v6, *v11, *v14;
    uint32_t v2, v3, v7;
    struct s_140c1b5f0_32 *v5;
    uint64_t v8, v9, v10, v13, v15;
    int32_t v12;
    struct s_140c0c040_1 *v16;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140c11f20(a1);
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    shadow_1 = (uint64_t)a1 + 88;
    v1 = (void *)a1 + 96;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    do {
        if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
            EnterCriticalSection(v1) /* likely */;
        }
        if ((int32_t)a1->f0x20_32 < 1) {
            v5 = NULL;
            goto continue_b25;
        }
        v6 = (void *)a1->f0x18_64;
        v5 = *(ptr_u *)v6;
        if (a1->f0x98_32 != 0) {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            if ((uint32_t)f64_to_i64_trunc((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v5->f0x8_f64) * 1000 < a1->f0x98_32) {
                v5 = NULL;
                goto continue_b25;
            }
            v6 = (void *)a1->f0x18_64;
        }
        v7 = a1->f0x20_32;
        if (v7 != 1) {
            memmove(v6, v6 + 8, (int64_t)(int32_t)(v7 - 1) << 3) /* likely */;
        }
        a1->f0x20_32 = a1->f0x20_32 - 1;
        v8 = sub_1402d7bd0(a1->f0x20_32, a1->f0x24_32, 8);
        if ((uint32_t)v8 != a1->f0x24_32) {
            a1->f0x24_32 = v8;
            v9 = a1->f0x18_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x18_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        if (v5 == NULL) goto continue_b25;
        v10 = VCALL(v5, 2)(v5) /* likely */;
        v11 = (void *)v5->f0x0_64;
        if ((uint32_t)v10 == 0) {
            if ((uint32_t)VTCALL(v11, 4)(v5) /* likely */ != 0) {
                v12 = v2 + 1;
                *(uint32_u *)local_30 = v12;
                if (v12 > (int32_t)v3) {
                    v13 = sub_1402d7bd0((uint32_t)v12, v3, 8);
                    v3 = v13;
                    *(uint32_u *)&local_30[4] = v13;
                    if (v4 != NULL || (int32_t)v13 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v13 << 3), 8) /* likely */;
                        local_38 = (uint64_t)v4;
                    }
                }
                *(ptr_u *)(v4 + ((int64_t)(int32_t)v2 << 3)) = v5;
                v2 = v12;
            }
        } else {
            VTCALL(v11, 6)(v5) /* likely */;
            VCALL(v5, 7)(v5) /* likely */;
        }
        if ((uint32_t)VCALL(v5, 3)(v5) /* likely */ != 0) {
            VCALL(v5, 0)(v5, 1) /* likely */;
        }
    continue_b25:
        LeaveCriticalSection(v1) /* likely */;
    } while (v5 != NULL);
    if ((int32_t)v2 >= 1) {
        v14 = v4;
        v15 = v2;
        do {
            v16 = *(ptr_u *)v14;
            if (v16 != NULL) {
                sub_140c0c040(a1, v16);
            }
            v14 = v14 + 8;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
