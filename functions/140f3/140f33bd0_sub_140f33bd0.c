/* sub_140f33bd0 @ 0x140f33bd0
 * 512 bytes, 29 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f33c2a sub_140ec57e0
 *   0x140f33c44 qsort (import)
 *   0x140f33cb9 sub_140324c10
 *   0x140f33cd6 memcpy (import)
 *   0x140f33cfa sub_140324c10
 *   0x140f33d10 (indirect)
 *   0x140f33d26 sub_140324820
 *   0x140f33d3b sub_140324820
 *   0x140f33d61 sub_140324c10
 *   0x140f33d80 sub_1402dae00
 *   0x140f33d8f sub_140324820
 *   0x140f33da5 sub_140324820
 *   0x140f33db2 __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140f33bd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5280; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xac_32 */

// 0x140f33bd0 sub_140f33bd0 (512 bytes)
// likely: that there is no result (heuristic)
void sub_140f33bd0(struct class_141ec5280 *a1)
{
    void *v1, *v4;
    int32_t v2, v6, v9;
    uint64_t v3, v8, v10, v11, v12, v13;
    uint32_t v5, v7;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_28;
    uint32_t local_20;

    local_78 = (uint64_t)&local_68;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_140ec57e0(&local_68, &local_88);
    qsort(local_88, *(uint32_u *)local_80, 8, sub_140f21b20) /* likely */;
    v1 = (void *)local_88;
    v2 = *(uint32_u *)local_80;
    if ((uint32_t)v2 == a1->f0xa8_32) {
        if (v2 < 1) goto L_b15;
        v3 = a1->f0xa0_64 - (uint64_t)v1;
        v4 = v1;
        v5 = 0;
        for (;;) {
            if (*(uint64_u *)v4 != *(uint64_u *)(v4 + v3)) break;
            v6 = v5 + 1;
            if (v6 >= v2) goto L_b15;
            v4 = v4 + 8;
            v5 = v6;
        }
    }
    if ((void *)&a1->f0xa0_64 != &local_88) {
        a1->f0xa8_32 = 0;
        v7 = a1->f0xac_32;
        if (v2 < 1) {
            if (v7 != 0) {
                a1->f0xac_32 = 0;
                v8 = a1->f0xa0_64;
                if (v8 != 0) {
                    a1->f0xa0_64 = sub_140324c10(v8, 0, 8) /* likely */;
                }
            }
        } else {
            if (v7 == (uint32_t)v2) {
                v9 = v2;
            } else {
                a1->f0xac_32 = v2;
                a1->f0xa0_64 = sub_140324c10(a1->f0xa0_64, (uint32_t)(v2 << 3), 8) /* likely */;
                v9 = *(uint32_u *)local_80;
                v1 = (void *)local_88;
            }
            memcpy(a1->f0xa0_64, v1, (int64_t)v9 << 3) /* likely */;
            a1->f0xa8_32 = *(uint32_u *)local_80;
        }
    }
    a1->vt->vf58(a1, 1, 0) /* likely */;
    v1 = (void *)local_88;
L_b15:
    *(uint64_u *)local_80 = 0;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
        local_88 = 0;
    }
    local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_28 = 0;
    }
    *(uint32_u *)local_60 = 0;
    if (*(uint32_u *)&local_60[4] != 0) {
        *(uint32_u *)&local_60[4] = 0;
        v11 = local_68;
        if (v11 != 0) {
            local_68 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    local_38 = 0;
    *(uint32_u *)local_40 = 0;
    if (*(uint32_u *)&local_40[4] != 0) {
        *(uint32_u *)&local_40[4] = 0;
        sub_1402dae00(local_58, 0);
    }
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v13 = local_68;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
