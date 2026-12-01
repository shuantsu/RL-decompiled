/* sub_140419c60 @ 0x140419c60
 * 815 bytes, 39 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be970, unwind sub_1419be980, unwind sub_1419be990, unwind sub_1419be9a0
 * calls:
 *   0x140419cd4 TryEnterCriticalSection (import)
 *   0x140419ce5 EnterCriticalSection (import)
 *   0x140419cec sub_140419be0
 *   0x140419d1f (indirect)
 *   0x140419d39 (indirect)
 *   0x140419d56 (indirect)
 *   0x140419d73 (indirect)
 *   0x140419d90 (indirect)
 *   0x140419dad (indirect)
 *   0x140419e3a sub_14041aba0
 *   0x140419ef3 sub_140411bf0
 *   0x140419f00 LeaveCriticalSection (import)
 *   0x140419f1d (indirect)
 *   0x140419f3a (indirect)
 *   0x140419f57 (indirect)
 *   0x140419f69 __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b6128 g_1422b6128 stored
 *   0x1422b6130 g_1422b6130 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140419c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140419c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140419c60_32) == 76, "");

// 0x140419c60 sub_140419c60 (815 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140419c60(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5, v6, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v30, v32, v34;
    void *v2, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v18, *v28, *v31, *v33, *v35;
    struct s_140419c60_32 *v13;
    uint32_t v17, v29;
    int32_t v27;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[8];

    v1 = a5;
    local_b8 = v1;
    local_98 = v1;
    v2 = (void *)a6;
    local_a8 = (uint64_t)v2;
    local_90 = (uint64_t)v2;
    v3 = (void *)a7;
    local_a0 = (uint64_t)v3;
    local_88 = (uint64_t)v3;
    local_80 = (uint64_t)&g_1422b6128;
    if ((uint32_t)TryEnterCriticalSection(&g_1422b6130) /* likely */ == 0) {
        EnterCriticalSection(&g_1422b6130) /* likely */;
    }
    local_b0 = sub_140419be0();
    v4 = *(uint64_u *)v3;
    v5 = *(uint64_u *)v2;
    v6 = *(uint64_u *)local_b8;
    local_78 = (uint64_t)a1;
    if (a1 != NULL) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 211)(v7, a1) /* likely */;
    }
    local_70 = a3;
    if (a3 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 210)(v8, a3) /* likely */;
    }
    local_68 = a4;
    if (a4 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 207)(v9, a4) /* likely */;
    }
    local_60 = v6;
    if (v6 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 209)(v10, v6) /* likely */;
    }
    local_58 = v5;
    if (v5 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 208)(v11, v5) /* likely */;
    }
    local_50 = v4;
    if (v4 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 206)(v12, v4) /* likely */;
    }
    if (a2 != NULL) {
        *(uint8_t *)local_48 = *(uint8_t *)a2;
        *(uint8_t *)&local_48[1] = *(uint8_t *)(a2 + 4);
        *(uint8_t *)&local_48[2] = *(uint8_t *)(a2 + 8);
        *(uint8_t *)&local_48[3] = *(uint8_t *)(a2 + 12);
        *(uint8_t *)&local_48[4] = *(uint8_t *)(a2 + 16);
        *(uint8_t *)&local_48[5] = *(uint8_t *)(a2 + 20);
        *(uint8_t *)&local_48[6] = *(uint8_t *)(a2 + 24);
        *(uint8_t *)&local_48[7] = *(uint8_t *)(a2 + 28);
        *(uint8_t *)local_40 = *(uint8_t *)(a2 + 32);
        *(uint8_t *)&local_40[1] = *(uint8_t *)(a2 + 36);
        *(uint8_t *)&local_40[2] = *(uint8_t *)(a2 + 40);
        *(uint8_t *)&local_40[3] = *(uint8_t *)(a2 + 44);
        *(uint8_t *)&local_40[4] = *(uint8_t *)(a2 + 48);
        *(uint8_t *)&local_40[5] = *(uint8_t *)(a2 + 52);
        *(uint8_t *)&local_40[6] = *(uint8_t *)(a2 + 56);
        *(uint8_t *)&local_40[7] = *(uint8_t *)(a2 + 60);
    }
    v13 = (struct s_140419c60_32 *)local_b0;
    if (v13->f0x48_32 == 0) {
        v14 = NULL;
    } else {
        v15 = sub_14041aba0(&local_78);
        v16 = v13->f0x40_64;
        v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)v13 + 56 : 0) | v16) + ((((int64_t)(int32_t)v13->f0x48_32 - 1) & (int32_t)v15) << 2));
        if (v17 == -1) {
            v14 = NULL;
        } else {
            v18 = (void *)v13->f0x0_64;
            v19 = *(uint64_u *)local_40;
            v20 = *(uint64_u *)local_48;
            v21 = local_50;
            v22 = local_58;
            v23 = local_60;
            v24 = local_68;
            v25 = local_70;
            v26 = local_78;
            v27 = v17;
            for (;;) {
                v28 = v18 + (int64_t)v27 * 80;
                if (*(uint64_u *)v28 == v26 && *(uint64_u *)(v28 + 8) == v25 && *(uint64_u *)(v28 + 16) == v24 && *(uint64_u *)(v28 + 24) == v23 && *(uint64_u *)(v28 + 32) == v22 && *(uint64_u *)(v28 + 40) == v21 && *(uint64_u *)(v28 + 48) == v20 && *(uint64_u *)(v28 + 56) == v19) break;
                v29 = *(uint32_u *)(v28 + 72);
                if (v29 == -1) {
                    v14 = NULL;
                    goto L_b32;
                }
                v27 = v29;
            }
            if (v27 == -1 || v28 == NULL) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)(v28 + 64);
            }
        }
    }
L_b32:
    sub_140411bf0(&local_78);
    LeaveCriticalSection(&g_1422b6130) /* likely */;
    v30 = *(uint64_u *)local_b8;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 235)(v31, v30) /* likely */;
    }
    v32 = *(uint64_u *)local_a8;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 234)(v33, v32) /* likely */;
    }
    v34 = *(uint64_u *)local_a0;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 232)(v35, v34) /* likely */;
    }
    return v14;
}
