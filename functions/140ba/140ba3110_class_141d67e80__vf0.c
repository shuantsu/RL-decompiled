/* class_141d67e80::vf0 @ 0x140ba3110
 * name: class_141d67e80::vf0 (vtable); C name class_141d67e80__vf0
 * 765 bytes, 36 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba314f sub_140324c10
 *   0x140ba317e sub_140324c10
 *   0x140ba31ac (indirect)
 *   0x140ba31c6 (indirect)
 *   0x140ba31d6 (indirect)
 *   0x140ba31fb (indirect)
 *   0x140ba324b qsort (import)
 *   0x140ba32af (indirect)
 *   0x140ba32cf (indirect)
 *   0x140ba32ff (indirect)
 *   0x140ba3320 (indirect)
 *   0x140ba334f (indirect)
 *   0x140ba3370 (indirect)
 *   0x140ba33b1 (indirect)
 *   0x140ba33cc (indirect)
 *   0x140ba33df sub_140324820
 *   0x140ba33ed sub_140324820
 * structure: 18 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250a6b8 g_14250a6b8 read|write 8
 *   0x14250a6c0 g_14250a6c0 read|write|arg 4
 *   0x14250a6c3 g_14250a6c3 addr
 * class: class_141d67e80 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d67e80 vtable_141d67e80 [code]
 * interface:
 *   signature: i32@rax class_141d67e80__vf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba3110_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3110_2) == 84, "");

// 0x140ba3110 class_141d67e80__vf0 (765 bytes)
// likely: the result (heuristic)
int32_t class_141d67e80__vf0(uint64_t a1, void *a2, struct s_140ba3110_2 *a3)
{
    uint64_t v1, v3, v7, v17, v20, v23;
    void *v2, *v9, *v13, *v26;
    int32_t v4, v5, v8, v10, v12, v14, v16, v18, v19, v21, v22, v24, v25, v27, v29;
    uint32_t v6, v11, v15, v28;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    local_58 = 0;
    local_50 = 0x40000;
    local_4c = 0x40000;
    v1 = sub_140324c10(0, 0x40000, 8) /* likely */;
    local_58 = v1;
    local_48 = 0;
    local_40 = 0x40001;
    local_3c = 0x40001;
    v2 = (void *)sub_140324c10(0, 0x100004, 8) /* likely */;
    local_48 = (uint64_t)v2;
    *(uint64_u *)&g_14250a6b8 = v1;
    *(uint32_u *)shadow_1 = 0;
    *(uint32_u *)shadow_3 = 0;
    if ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0) {
        do {
            v3 = VCALL(a2, 12)(a2) /* likely */;
            v4 = (uint32_t)v3 - (uint32_t)VCALL(a2, 11)(a2) /* likely */;
            v5 = v4 < 262145 ? v4 : 262144;
            *(uint32_u *)&g_14250a6c0 = v5;
            VCALL(a2, 1)(a2, *(uint64_u *)&g_14250a6b8, (uint32_t)v5) /* likely */;
            v6 = *(uint32_u *)&g_14250a6c0;
            if ((int32_t)(v6 + 1) < 1) {
                v7 = v6;
            } else {
                v8 = 0;
                v9 = v2;
                do {
                    *(uint32_u *)v9 = v8;
                    v10 = v8 + 1;
                    v11 = *(uint32_u *)&g_14250a6c0;
                    v8 = v10;
                    v9 = v9 + 4;
                } while (v8 < (int32_t)(v11 + 1));
                v7 = v11;
            }
            qsort(v2, (uint32_t)(v7 + 1), 4, sub_140b9f030) /* likely */;
            v12 = *(uint32_u *)&g_14250a6c0 + 1;
            if (v12 >= 1) {
                v13 = v2;
                v14 = 0;
                do {
                    v15 = *(uint32_u *)v13;
                    if (v15 != 1) {
                        if (v15 == 0) {
                            *(uint32_u *)shadow_3 = v14;
                        }
                    } else {
                        *(uint32_u *)shadow_1 = v14;
                    }
                    v16 = v14 + 1;
                    v13 = v13 + 4;
                    v14 = v16;
                } while (v14 < v12);
            }
            if (a3->f0x50_32 == 0) {
                VCALL(a3, 1)(a3, &g_14250a6c0, 4) /* likely */;
            } else {
                v17 = (uint64_t)&g_14250a6c3;
                v18 = 3;
                do {
                    VCALL(a3, 1)(a3, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
            if (a3->f0x50_32 == 0) {
                VCALL(a3, 1)(a3, shadow_1, 4) /* likely */;
            } else {
                v20 = (uint64_t)&shadow_1[3];
                v21 = 3;
                do {
                    VCALL(a3, 1)(a3, v20, 1) /* likely */;
                    v22 = v21 - 1;
                    v20 = v20 - 1;
                    v21 = v22;
                } while (v21 > -1);
            }
            if (a3->f0x50_32 == 0) {
                VCALL(a3, 1)(a3, shadow_3, 4) /* likely */;
            } else {
                v23 = (uint64_t)&shadow_3[3];
                v24 = 3;
                do {
                    VCALL(a3, 1)(a3, v23, 1) /* likely */;
                    v25 = v24 - 1;
                    v23 = v23 - 1;
                    v24 = v25;
                } while (v24 > -1);
            }
            if ((int32_t)(*(uint32_u *)&g_14250a6c0 + 1) < 1) continue;
            v26 = v2;
            v27 = 0;
            do {
                v28 = *(uint32_u *)v26;
                VCALL(a3, 1)(a3, (int32_t)(v28 == 0 ? 0 : v28 - 1) + *(uint64_u *)&g_14250a6b8, 1) /* likely */;
                v29 = v27 + 1;
                v26 = v26 + 4;
                v27 = v29;
            } while (v27 < (int32_t)(*(uint32_u *)&g_14250a6c0 + 1));
        } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return 0;
}
