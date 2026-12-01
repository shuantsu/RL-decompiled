/* sub_140f59930 @ 0x140f59930
 * 610 bytes, 36 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59969 (indirect)
 *   0x140f599a8 wcslen (import)
 *   0x140f599d8 sub_140324c10
 *   0x140f599f6 memcpy (import)
 *   0x140f59a04 (indirect)
 *   0x140f59a18 sub_140324820
 *   0x140f59a34 (indirect)
 *   0x140f59a47 (indirect)
 *   0x140f59a58 (indirect)
 *   0x140f59a74 sub_1402d7bd0
 *   0x140f59a95 sub_140324c10
 *   0x140f59aac (indirect)
 *   0x140f59abc (indirect)
 *   0x140f59af0 (indirect)
 *   0x140f59b21 memcpy (import)
 *   0x140f59b35 sub_1402d7bd0
 *   0x140f59b5b sub_140324c10
 *   0x140f59b6c (indirect)
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250ade8 g_14250ade8 read 8
 * interface:
 *   signature: void sub_140f59930(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f59930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59930_0) == 64, "");

// 0x140f59930 sub_140f59930 (610 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140f59930(struct s_140f59930_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v4, *v7, *v15, *v19;
    uint64_t v3, v5, v6, v8, v9, v13, v14, v17, v23, v24, v25;
    int32_t v10, v11, v12, v16, v18, v21, v22, v26;
    uint32_t v20;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    shadow_0 = 0;
    if ((uint32_t)VCALL(v1, 8)(v1, &shadow_0) /* likely */ != 0 && shadow_0 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 88);
        if (a1->f0x30_32 == 0) {
            v4 = (void *)&g_141a682c0;
            v5 = 0;
        } else {
            v4 = (void *)a1->f0x28_64;
            if (v4 == NULL) {
                v5 = 0;
            } else if (*(uint16_u *)v4 == 0) {
                v5 = 0;
            } else {
                v5 = (uint32_t)wcslen(v4) /* likely */ + 1;
            }
        }
        local_38 = 0;
        *(uint32_u *)local_30 = v5;
        *(uint32_u *)&local_30[4] = v5;
        if ((int32_t)v5 < 1) {
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_38 = v6;
            v5 = *(uint32_u *)local_30;
        }
        if ((uint32_t)v5 != 0) {
            memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
        }
        v7 = (void *)((fn_t)v3)(v2, &local_38) /* likely */;
        *(uint64_u *)local_30 = 0;
        v8 = local_38;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_38 = 0;
        }
        if (v7 != NULL) {
            if ((uint32_t)VCALL(v7, 19)(v7, 1) /* likely */ != 0) {
                if ((uint32_t)VCALL(v7, 22)(v7, 1) /* likely */ != 0) {
                    v9 = ((fn_t)a1->f0x38_64)(v7) /* likely */;
                    v10 = a1->f0x8_32;
                    v11 = v10 + 1;
                    a1->f0x8_32 = v11;
                    v12 = a1->f0xc_32;
                    if (v11 > v12) {
                        v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
                        a1->f0xc_32 = v13;
                        v14 = a1->f0x0_64;
                        if (v14 != 0 || (int32_t)v13 >= 1) {
                            a1->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(a1->f0x0_64 + ((int64_t)v10 << 3)) = v9;
                    goto L_b24;
                }
            }
            VCALL(v7, 2)(v7) /* likely */;
            v15 = *(ptr_u *)&g_14250ade8;
            VCALL(v15, 9)(v15, v7) /* likely */;
        }
    }
L_b24:
    v16 = a1->f0x8_32 - 1;
    if (v16 < 0) {
        return;
    }
    v17 = (int64_t)v16 << 3;
    v18 = v16;
    do {
        v19 = *(ptr_u *)(v17 + a1->f0x0_64);
        if ((uint32_t)VCALL(v19, 1)(v19, a2) /* likely */ != 0) goto continue_b34;
        v20 = a1->f0x8_32;
        v21 = v20 - v18 - 1;
        v22 = v21 > 0 ? 1 : v21;
        if (v22 != 0) {
            v23 = a1->f0x0_64;
            memcpy(v23 + v17, v23 + ((int64_t)(int32_t)(v20 - v22) << 3), (int64_t)v22 << 3) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        v24 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
        if ((uint32_t)v24 != a1->f0xc_32) {
            a1->f0xc_32 = v24;
            v25 = a1->f0x0_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                a1->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
            }
        }
        VCALL(v19, 0)(v19, 1) /* likely */;
    continue_b34:
        v26 = v18 - 1;
        v17 = v17 - 8;
        v18 = v26;
    } while (v18 > -1);
    return;
}
