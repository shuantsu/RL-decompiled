/* sub_140f37e40 @ 0x140f37e40
 * 586 bytes, 37 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f37e96 (indirect)
 *   0x140f37ede sub_1402d7bd0
 *   0x140f37f02 sub_140324c10
 *   0x140f37f63 sub_140e9d600
 *   0x140f37f93 (indirect)
 *   0x140f38006 memcpy (import)
 *   0x140f3801d sub_1402d7bd0
 *   0x140f38046 sub_140324c10
 *   0x140f38064 sub_140324820
 * structure: 23 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f37e40(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f37e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37e40_1) == 32, "");

struct s_140e9d600_0; /* likely: accessed elsewhere (types.h) */

struct s_140f37e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37e40_32) == 140, "");

// 0x140f37e40 sub_140f37e40 (586 bytes)
// likely: that there is no result (heuristic)
void sub_140f37e40(uint64_t a1, struct s_140f37e40_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v8, *v19, *v21, *v22, *v24;
    int32_t v3, v9, v10, v12, v14, v16, v27, v28, v32;
    uint32_t v5, v26;
    uint64_t v7, v11, v13, v15, v23, v29, v30, v31;
    struct s_140e9d600_0 *v17;
    struct s_140f37e40_32 *v18, *v20;
    uint8_t v25;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x10_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0x18_32 << 3);
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    while (v1 != v2) {
        v6 = *(ptr_u *)v1;
        v7 = VCALL(v6, 78)(v6) /* likely */;
        if (v3 >= 1) {
            v8 = v4;
            v9 = 0;
            do {
                if (*(uint32_u *)v8 == (uint32_t)v7) goto continue_b11;
                v10 = v9 + 1;
                v8 = v8 + 4;
                v9 = v10;
            } while (v9 < v3);
        }
        v11 = v3;
        v12 = v3 + 1;
        *(uint32_u *)local_40 = v12;
        if (v12 <= (int32_t)v5) {
            *(uint32_u *)(v4 + (v11 << 2)) = v7;
            v3 = v12;
        } else {
            v13 = sub_1402d7bd0((uint32_t)v12, v5, 4);
            v5 = v13;
            *(uint32_u *)&local_40[4] = v13;
            if (v4 != NULL || (int32_t)v13 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v13 << 2), 8) /* likely */;
                local_48 = (uint64_t)v4;
                *(uint32_u *)(v4 + (v11 << 2)) = v7;
                v3 = v12;
            } else {
                *(uint32_u *)(v4 + (v11 << 2)) = v7;
                v3 = v12;
            }
        }
    continue_b11:
        v1 = v1 + 8;
    }
    v14 = a2->f0x18_32 - 1;
    if (v14 >= 0) {
        v15 = (int64_t)v14 << 3;
        v16 = v14;
        do {
            v17 = *(ptr_u *)(v15 + a2->f0x10_64);
            if (v17 == NULL) goto continue_b33;
            local_38 = 0;
            local_30 = 0;
            v18 = (struct s_140f37e40_32 *)sub_140e9d600(v17);
            if (v18 != NULL) {
                v19 = (void *)v18->f0x80_64;
                v20 = (struct s_140f37e40_32 *)(uint64_t)(int32_t)v18->f0x88_32;
                v21 = v19 + ((uint64_t)v20 << 3);
                while (v19 != v21) {
                    v22 = *(ptr_u *)v19;
                    if (v22 == NULL) goto continue_b24;
                    v20 = (struct s_140f37e40_32 *)VCALL(v22, 78)(v22) /* likely */;
                    v23 = (uint64_t)v4 + ((int64_t)v3 << 2);
                    if ((uint64_t)v4 >= v23) goto continue_b24;
                    v24 = v4;
                    while (*(uint32_u *)v24 != (uint32_t)(uint64_t)v20) {
                        v24 = v24 + 4;
                        if ((uint64_t)v24 >= v23) goto continue_b24;
                    }
                    if ((uint32_t)(((uint64_t)v24 - (uint64_t)v4) >> 2) != -1) {
                        v25 = 0;
                        goto L_b26;
                    }
                continue_b24:
                    v19 = v19 + 8;
                }
                v25 = 1;
            } else {
                v25 = 0;
            }
        L_b26:
            local_30 = 0;
            if (v25 == 0) goto continue_b33;
            v26 = a2->f0x18_32;
            v27 = v26 - v16 - 1;
            v28 = v27 > 0 ? 1 : v27;
            if (v28 != 0) {
                v29 = a2->f0x10_64;
                memcpy(v29 + v15, v29 + ((int64_t)(int32_t)(v26 - v28) << 3), (int64_t)v28 << 3) /* likely */;
            }
            a2->f0x18_32 = a2->f0x18_32 - 1;
            v30 = sub_1402d7bd0(a2->f0x18_32, a2->f0x1c_32, 8);
            if ((uint32_t)v30 == a2->f0x1c_32) goto continue_b33;
            a2->f0x1c_32 = v30;
            v31 = a2->f0x10_64;
            if (v31 != 0 || (int32_t)v30 >= 1) {
                a2->f0x10_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
            }
        continue_b33:
            v32 = v16 - 1;
            v15 = v15 - 8;
            v16 = v32;
        } while (v16 > -1);
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
