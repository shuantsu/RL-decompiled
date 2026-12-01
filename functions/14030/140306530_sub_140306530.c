/* sub_140306530 @ 0x140306530
 * 771 bytes, 33 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030655c wcslen (import)
 *   0x140306588 sub_140324c10
 *   0x1403065a5 memcpy (import)
 *   0x1403065d9 sub_1402d7bd0
 *   0x1403065f9 sub_140324c10
 *   0x14030662d wcslen (import)
 *   0x14030665c sub_1402d7bd0
 *   0x14030667a sub_140324c10
 *   0x14030669b memcpy (import)
 *   0x14030678f (indirect)
 *   0x1403067c3 sub_140324820
 *   0x140306807 sub_140324c10
 *   0x14030682c memcpy (import)
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140306530(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140306530_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306530_3) == 16, "");

// 0x140306530 sub_140306530 (771 bytes)
// likely: the result (heuristic)
int32_t sub_140306530(uint64_t a1, void *a2, void *a3, struct s_140306530_3 *a4, uint32_t a5)
{
    uint64_t v1, v8, v11, v16, v19, v29, v30;
    void *v2, *v3, *v9, *v20, *v21, *v22, *v26, *v27;
    bool v4, v13;
    int32_t v5, v6, v14, v15, v31;
    uint32_t v7, v12, v17, v18, v23, v24, v28;
    int64_t v10;
    uint16_t v25;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v1;
    local_3c = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_48 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = (uint32_t)v1 == 0;
    if (!v4) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v5 = v1 - 1;
    v6 = (int32_t)-(int32_t)((uint32_t)v1 != 0) + 6 + (uint32_t)v1;
    local_40 = v6;
    if (v6 <= (int32_t)v1) {
        v7 = v1;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v1, 2);
        v7 = v8;
        local_3c = v8;
        if (v3 != NULL || (int32_t)v8 >= 1) {
            v3 = (void *)sub_140324c10(v3, (uint32_t)(v8 << 1), 8) /* likely */;
            local_48 = (uint64_t)v3;
        }
    }
    v9 = v3 + ((int64_t)(int32_t)(v4 ? (uint32_t)v1 : (uint32_t)v5) << 1);
    *(uint64_u *)v9 = 0x30003000300030;
    *(uint32_u *)(v9 + 8) = 46;
    if (*(uint16_u *)a3 == 0) {
        v10 = (uint32_t)v6;
    } else {
        v11 = wcslen(a3) /* likely */;
        v12 = v11 + 1;
        *(uint32_u *)shadow_1 = v12;
        v13 = v6 == 0;
        v14 = (v13 ? v12 : (uint32_t)v11) + v6;
        local_40 = v14;
        if (v14 <= (int32_t)v7) {
            v15 = v12;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v14, v7, 2);
            local_3c = v16;
            if (v3 != NULL || (int32_t)v16 >= 1) {
                v3 = (void *)sub_140324c10(v3, (uint32_t)(v16 << 1), 8) /* likely */;
                local_48 = (uint64_t)v3;
            }
            v15 = *(uint32_u *)shadow_1;
        }
        memcpy(v3 + ((int64_t)(v13 ? v6 : v6 - 1) << 1), a3, (int64_t)v15 << 1) /* likely */;
        v10 = (uint32_t)v14;
    }
    v17 = a5 + 1;
    if (v17 > 9999) {
        v18 = 0xffffffff;
    } else {
        v19 = v4 ? 0 : v5;
        v20 = v3 + (v19 << 1);
        v21 = v3 + ((v19 + 2) << 1);
        *(ptr_u *)shadow_1 = v21;
        v22 = v3 + ((v19 + 3) << 1);
        shadow_2 = (uint64_t)v22;
        v18 = v17;
        for (;;) {
            v23 = v18 / 1000;
            *(uint16_u *)v20 = (uint16_t)v23 + 48;
            v24 = v18 / 100;
            *(uint16_u *)(v20 + 2) = (uint16_t)(v24 - v23 * 10) + 48;
            v25 = v18 / 10;
            *(uint16_u *)v21 = v25 - (uint16_t)v24 * 10 + 48;
            *(uint16_u *)v22 = (uint16_t)v18 - v25 * 10 + 48;
            v26 = *(ptr_u *)&g_1423b8e88;
            v27 = (uint32_t)v10 != 0 ? v3 : (void *)&g_141a682c0;
            if (VCALL(v26, 24)(v26, v27, (uint16_t)(v25 << 2), v21) /* likely */ == -1) break;
            v28 = v18 + 1;
            if (v28 >= 0x2710) {
                v18 = 0xffffffff;
                goto L_b24;
            }
            v18 = v28;
            v21 = *(ptr_u *)shadow_1;
            v22 = (void *)shadow_2;
        }
        if ((void *)a4 != &local_48) {
            a4->f0xc_32 = v10;
            a4->f0x8_32 = v10;
            v29 = a4->f0x0_64;
            if (v29 != 0 || (int32_t)v10 >= 1) {
                v30 = sub_140324c10(v29, (uint32_t)(v10 << 1), 8) /* likely */;
                a4->f0x0_64 = v30;
            } else {
                v30 = 0;
            }
            v31 = a4->f0x8_32;
            if (v31 != 0) {
                memcpy(v30, v27, (int64_t)v31 << 1) /* likely */;
            }
        }
    }
L_b24:
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v18;
}
