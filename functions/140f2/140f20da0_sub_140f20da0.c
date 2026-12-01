/* sub_140f20da0 @ 0x140f20da0
 * 714 bytes, 43 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9270, unwind sub_1419f92a0
 * calls:
 *   0x140f20de9 (indirect)
 *   0x140f20e10 wcslen (import)
 *   0x140f20e3a sub_140324c10
 *   0x140f20e56 memcpy (import)
 *   0x140f20e7d sub_1402d2f70
 *   0x140f20e98 sub_1402d7bd0
 *   0x140f20eb6 sub_140324c10
 *   0x140f20f15 (indirect)
 *   0x140f20f3f sub_140324820
 *   0x140f20f52 sub_140324820
 *   0x140f20f97 _wcsicmp (import)
 *   0x140f20fc8 sub_1402d7bd0
 *   0x140f20fe8 sub_140324c10
 *   0x140f2101b sub_140324c10
 *   0x140f21038 memcpy (import)
 *   0x140f2104b sub_140324820
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_140f20da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f20da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f20da0_1) == 16, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140f20da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f20da0_32) == 24, "");

// 0x140f20da0 sub_140f20da0 (714 bytes)
// likely: that there is no result (heuristic)
void sub_140f20da0(void *a1, struct s_140f20da0_1 *a2)
{
    struct class_141b6a350 *v1;
    uint32_t v2, v10, v15, v16, v26;
    uint64_t v3, v4, v6, v7, v8, v14, v18, v19, v21, v22, v23, v29, v30, v33, v35;
    uint8_t v5;
    bool v9;
    int32_t v11, v12, v17, v20, v24, v25, v27, v28, v31, v34;
    void *v13, *v32;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_2 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = *(ptr_u *)&g_1423e7a08;
    if ((uint32_t)v1->vt->vf2(v1, a1, 0, &local_68, 0) /* likely */ != 0) {
        v2 = 0;
        v3 = local_38;
        v4 = local_48;
        v5 = 1;
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
        if (a1 == NULL || *(uint16_u *)a1 == 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(wcslen(a1) /* likely */ + 1);
        }
        local_48 = 0;
        local_40 = v7;
        local_3c = v7;
        if ((int32_t)v7 < 1) {
            v8 = 0;
            v4 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_48 = v8;
            v4 = v8;
        }
        v9 = (uint32_t)v7 == 0;
        if (!v9) {
            memcpy(v8, a1, (int64_t)(int32_t)v7 << 1) /* likely */;
        }
        *(uint32_u *)shadow_2 = 1;
        v10 = (int32_t)-(int32_t)((uint32_t)v7 != 0) + 4;
        sub_1402d2f70(&local_58, &local_48, v10);
        v11 = local_50 + v10;
        local_50 = v11;
        v12 = local_4c;
        if (v11 <= v12) {
            v13 = (void *)local_58;
        } else {
            v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
            local_4c = v14;
            v13 = (void *)local_58;
            if (v13 != NULL || (int32_t)v14 >= 1) {
                v13 = (void *)sub_140324c10(v13, (uint32_t)(v14 << 1), 8) /* likely */;
                local_58 = (uint64_t)v13;
            }
        }
        *(uint64_u *)(v13 + ((int64_t)(int32_t)(v9 ? (uint32_t)v7 : (uint32_t)(v7 - 1)) << 1)) = 0x460053005f;
        v3 = local_58;
        local_38 = v3;
        v15 = local_50;
        local_30 = v15;
        local_2c = local_4c;
        *(uint32_u *)shadow_2 = 7;
        if ((uint32_t)((fn_t)v6)(*(uint64_u *)&g_1423e7a08, v15 != 0 ? v3 : (uint64_t)&g_141a682c0, 0, &local_68, 0) /* likely */ != 0) {
            v2 = 7;
            v5 = 1;
        } else {
            v2 = 7;
            v5 = 0;
        }
    }
    if (((uint8_t)v2 & 2) != 0) {
        v16 = v2 & 0xfffffffd;
        *(uint32_u *)shadow_2 = v16;
        if (v3 == 0) {
            v2 = v16;
        } else {
            sub_140324820(v3) /* likely */;
            v2 = v16;
        }
    }
    if (((uint8_t)v2 & 1) != 0 && v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (v5 != 0) {
        v17 = a2->f0x8_32;
        if (v17 < 1) {
            v18 = (uint32_t)v17;
        } else {
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                v22 = v19 + a2->f0x0_64;
                if (*(uint32_u *)(v22 + 8) == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = *(uint64_u *)v22;
                }
                if ((uint32_t)_wcsicmp(v23, v21) /* likely */ == 0) goto L_b40;
                v24 = v20 + 1;
                v25 = a2->f0x8_32;
                v19 = v19 + 16;
                v20 = v24;
            } while (v20 < v25);
            v18 = (uint32_t)v25;
        }
        v26 = v18 + 1;
        a2->f0x8_32 = v26;
        v27 = a2->f0xc_32;
        if ((int32_t)v26 > v27) {
            v28 = (uint32_t)sub_1402d7bd0(v26, (uint32_t)v27, 16);
            a2->f0xc_32 = v28;
            v29 = a2->f0x0_64;
            if (v29 != 0 || v28 >= 1) {
                a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 4), 8) /* likely */;
            }
        }
        v30 = ((int64_t)(int32_t)v18 << 4) + a2->f0x0_64;
        *(uint64_u *)shadow_2 = v30;
        v31 = *(uint32_u *)local_60;
        *(uint64_u *)v30 = 0;
        v32 = (void *)(v30 + 8);
        *(uint32_u *)v32 = v31;
        *(uint32_u *)(v30 + 12) = v31;
        if (v31 < 1) {
            v33 = 0;
        } else {
            v33 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
            *(uint64_u *)v30 = v33;
        }
        v34 = *(uint32_u *)v32;
        if (v34 != 0) {
            memcpy(v33, local_68, (int64_t)v34 << 1) /* likely */;
        }
    }
L_b40:
    *(uint64_u *)local_60 = 0;
    v35 = local_68;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    return;
}
