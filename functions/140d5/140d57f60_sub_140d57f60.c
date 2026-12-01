/* sub_140d57f60 @ 0x140d57f60
 * 516 bytes, 27 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d57f9e (indirect)
 *   0x140d57fd2 (indirect)
 *   0x140d57fee (indirect)
 *   0x140d5802f (indirect)
 *   0x140d58048 sub_140d6fe00
 *   0x140d580c6 sub_140d7da70
 *   0x140d580eb sub_140d660c0
 *   0x140d5810c sub_1403963c0
 *   0x140d58128 sub_1409c8230
 *   0x140d58149 sub_140324820
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e28e80 u"GetBlockList() failed for LocalUserNum (%d). This user is no..."
 *   0x141e28f50 u"GetBlockList() failed for LocalUserNum (%d). This players bl..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250fc00 g_14250fc00 read 8
 *   0x14250fc38 g_14250fc38 addr|arg
 *   0x14250fc40 g_14250fc40 read 8
 *   0x14250fc48 g_14250fc48 read 8
 *   0x14250fd80 g_14250fd80 read 8
 * interface:
 *   signature: void sub_140d57f60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d57f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d57f60_1) == 48, "");

struct s_140d14880_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d57f60 sub_140d57f60 (516 bytes)
// likely: that there is no result (heuristic)
void sub_140d57f60(uint64_t a1, struct s_140d57f60_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v16, *v20, *v21;
    uint64_t v2, v4, v6, v7, v11, v12, v14, v18, v19, v25, v26, v27;
    uint8_t v10;
    int32_t v13, v17, v24;
    uint32_t v15, v23;
    struct s_140d14880_1 *v22;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_18;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = shadow_1;
    if (v10 > 3) {
        v11 = (uint64_t)u"GetBlockList() failed for LocalUserNum (%d). This user is not logged in. This call will be ignored.";
        sub_1403963c0(*(uint64_u *)&g_1422b1420, v11, v10) /* likely */;
    } else {
        if ((uint8_t)sub_140d6fe00(*(uint64_u *)&g_14250fd80, v10) == 0) {
            v12 = (uint64_t)u"GetBlockList() failed for LocalUserNum (%d). This user is not logged in. This call will be ignored.";
        } else {
            v13 = *(uint64_u *)&g_14250fc48;
            if (v13 != 0) {
                v14 = *(uint64_u *)&g_14250fc40;
                v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)&g_14250fc38 : 0) | v14) + ((((int64_t)v13 - 1) & (uint64_t)v10) << 2));
                v16 = *(ptr_u *)&g_14250fc00;
                v17 = v15;
                while (v17 != -1) {
                    v18 = ((int64_t)v17 << 5) + (uint64_t)v16;
                    if (*(uint32_u *)v18 != v10) goto continue_140d580a0;
                    v19 = v18 == 0 ? 0 : v18 + 8;
                    if (v19 == 0) break;
                    sub_140d7da70(v7, 0);
                    v20 = *(ptr_u *)v19;
                    v21 = v20 + ((int64_t)*(int32_u *)(v19 + 8) << 3);
                    if (v20 == v21) goto L_b21;
                    do {
                        v22 = *(ptr_u *)v20;
                        if (v22 != NULL) {
                            sub_140d660c0(v7, v22);
                        }
                        v20 = v20 + 8;
                    } while (v20 != v21);
                    goto L_b21;
                continue_140d580a0:
                    v23 = *(uint32_u *)(v18 + 24);
                    v17 = v23;
                }
            }
            v12 = (uint64_t)u"GetBlockList() failed for LocalUserNum (%d). This players blocklist failed to load.";
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, v12, v10) /* likely */;
    }
L_b21:
    v24 = *(uint32_u *)local_10;
    if (v24 >= 1) {
        v25 = 0;
        v26 = (uint32_t)v24;
        do {
            sub_1409c8230(local_18 + v25);
            v25 = v25 + 280;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v27 = local_18;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    return;
}
