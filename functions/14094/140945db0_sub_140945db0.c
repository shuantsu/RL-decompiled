/* sub_140945db0 @ 0x140945db0
 * 430 bytes, 34 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140945dd6 wcschr (import)
 *   0x140945de8 wcschr (import)
 *   0x140945df5 wcslen (import)
 *   0x140945e2e _wcsnicmp (import)
 *   0x140945e9b sub_1402d7bd0
 *   0x140945ebb sub_140324c10
 *   0x140945ee8 wcslen (import)
 *   0x140945f0c sub_140324c10
 *   0x140945f2b memcpy (import)
 *   0x140945f40 sub_1402e3790
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140945db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140945db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945db0_0) == 72, "");

// 0x140945db0 sub_140945db0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140945db0(struct s_140945db0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v17, v18, v21;
    int32_t v2, v12, v13, v14, v15, v16, v19, v22;
    bool v8;
    void *v9, *v11, *v20;

    if (wcschr(a2, 61) /* likely */ == 0) {
        v1 = wcslen(a2) /* likely */;
    } else {
        v1 = (int64_t)(wcschr(a2, 61) /* likely */ - (uint64_t)a2) >> 1;
    }
    if ((int32_t)a1->f0x40_32 < 1) {
        v2 = 0;
    } else {
        v3 = (int32_t)v1;
        v4 = 0;
        v2 = 0;
        for (;;) {
            v5 = v4 + a1->f0x38_64;
            if (*(uint32_u *)(v5 + 8) == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = *(uint64_u *)v5;
            }
            if ((uint32_t)_wcsnicmp(v6, a2, v3) /* likely */ != 0) goto continue_b17;
            v7 = a1->f0x38_64 + v4;
            v8 = *(uint32_u *)(v7 + 8) == 0;
            if (v8) {
                v9 = (void *)&g_141a682c0;
            } else {
                v9 = *(ptr_u *)v7;
            }
            v10 = v3 << 1;
            if (*(uint16_u *)(v9 + v10) == 61) break;
            if (v8) {
                v11 = (void *)&g_141a682c0;
            } else {
                v11 = *(ptr_u *)v7;
            }
            if (*(uint16_u *)(v11 + v10) == 0) break;
        continue_b17:
            v12 = v2 + 1;
            if (v12 >= (int32_t)a1->f0x40_32) {
                v2 = v12;
                break;
            }
            v4 = v4 + 16;
            v2 = v12;
        }
    }
    v13 = a1->f0x40_32;
    if (v2 != v13) {
        sub_1402e3790(((int64_t)v2 << 4) + a1->f0x38_64, a2);
    } else {
        v14 = v13 + 1;
        a1->f0x40_32 = v14;
        v15 = a1->f0x44_32;
        if (v14 > v15) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 16);
            a1->f0x44_32 = v16;
            v17 = a1->f0x38_64;
            if (v17 != 0 || v16 >= 1) {
                a1->f0x38_64 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
            }
        }
        v18 = a1->f0x38_64 + ((int64_t)v13 << 4);
        if (v18 == 0) {
            return;
        }
        if (a2 == NULL || *(uint16_u *)a2 == 0) {
            v19 = 0;
        } else {
            v19 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        *(uint64_u *)v18 = 0;
        v20 = (void *)(v18 + 8);
        *(uint32_u *)v20 = v19;
        *(uint32_u *)(v18 + 12) = v19;
        if (v19 < 1) {
            v21 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
            *(uint64_u *)v18 = v21;
        }
        v22 = *(uint32_u *)v20;
        if (v22 != 0) {
            memcpy(v21, a2, (int64_t)v22 << 1) /* likely */;
        }
    }
    return;
}
