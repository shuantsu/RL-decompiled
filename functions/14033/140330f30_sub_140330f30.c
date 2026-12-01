/* sub_140330f30 @ 0x140330f30
 * 699 bytes, 25 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140330f74 sub_1403963c0
 *   0x140330fa2 (indirect)
 *   0x140330fba sub_1403963c0
 *   0x140330fea wcslen (import)
 *   0x140331016 sub_140324c10
 *   0x14033102e memcpy (import)
 *   0x140331066 sub_14032fae0
 *   0x140331075 sub_1417096b8
 *   0x140331087 sub_140324820
 *   0x1403310aa sub_1417096b8
 *   0x1403310b4 sub_14038f5c0
 *   0x1403310da (indirect)
 *   0x1403310f6 (indirect)
 *   0x14033110b sub_140324960
 *   0x14033119b (indirect)
 *   0x1403311ae (indirect)
 *   0x1403311bf sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5bd80 u"Failed to preload %s because Preloading is disabled."
 *   0x141b5bee0 u"Failed to find file for package %s for async preloading."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1423de410 g_1423de410 read 4
 *   0x1423de430 g_1423de430 read|arg 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_140330f30(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x140330f30 sub_140330f30 (699 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140330f30(uint64_t a1)
{
    struct class_141b6a350 *v1;
    void *v2, *v8, *v10, *v11, *v14;
    uint64_t v3, v4, v5, v6, v7, v12, v13, v17, v18, v21;
    struct class_141b6a340 *v9;
    int64_t v15;
    int32_t v16, v19, v20;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint128_t local_60;
    uint64_t local_50;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423de410 != 0) {
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        v1 = *(ptr_u *)&g_1423e7a08;
        if ((uint32_t)v1->vt->vf2(v1, a1, 0, &local_a8, 0) /* likely */ == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find file for package %s for async preloading.", a1) /* likely */;
        }
        local_88 = 0;
        *(uint32_u *)local_78 = 0;
        if (*(uint32_u *)local_a0 == 0) {
            v2 = (void *)&g_141a682c0;
            v3 = 0;
        } else {
            v2 = (void *)local_a8;
            if (v2 == NULL) {
                v3 = 0;
            } else if (*(uint16_u *)v2 == 0) {
                v3 = 0;
            } else {
                v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
            }
        }
        local_98 = 0;
        *(uint32_u *)local_90 = v3;
        *(uint32_u *)&local_90[4] = v3;
        if ((int32_t)v3 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        }
        if ((uint32_t)v3 != 0) {
            memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
        }
        local_70 = v4;
        local_98 = 0;
        *(uint32_u *)local_68 = v3;
        *(uint32_u *)&local_68[4] = v3;
        *(uint64_u *)local_90 = 0;
        local_60 = 0;
        local_50 = *(uint64_u *)local_78;
        sub_14032fae0(&g_1423de430, shadow_1, &local_70, 0);
        sub_14038f780();
        *(uint64_u *)local_68 = 0;
        v5 = local_70;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_70 = 0;
        }
        v6 = (int64_t)*(int32_u *)shadow_1 * 48 + *(uint64_u *)&g_1423de430;
        sub_14038f780();
        v7 = sub_14038f5c0(4) /* likely */;
        *(uint64_u *)shadow_1 = v7;
        if (v7 != 0) {
            *(uint32_u *)v7 = 0;
        }
        v8 = (void *)(v6 + 16);
        *(uint64_u *)v8 = v7;
        v9 = *(ptr_u *)&g_1423c1740;
        v10 = (void *)v9->vt->vf1(v9, 0) /* likely */;
        v11 = *(ptr_u *)&g_1423b8e88;
        v12 = VCALL(v11, 24)(v11, *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint32_u *)(v6 + 32) = v12;
        v13 = sub_140324960((uint32_t)v12, 8) /* likely */;
        v14 = (void *)(v6 + 24);
        *(uint64_u *)v14 = v13;
        v15 = (v12 + 0x7fff) & 0xffffffffffff8000;
        v16 = (uint32_t)((((uint32_t)(v15 >> 63) & 0x7fff) + (uint64_t)v15) >> 15) + 1;
        *(uint32_u *)*(uint64_u *)v8 = v16;
        if (v16 >= 1) {
            v17 = 0;
            v18 = (uint32_t)v16;
            do {
                v19 = (uint32_t)v12 - (uint32_t)v17;
                v20 = v19 > 32767 ? 32768 : v19;
                VCALL(v10, 2)(v10, &local_a8, v17, (uint32_t)v20, *(uint64_u *)v14 + v17, *(uint64_u *)v8, 3, 0, 0) /* likely */;
                v17 = v17 + v20;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        VCALL(v10, 12)(v10, &local_a8) /* likely */;
        *(uint64_u *)local_a0 = 0;
        v21 = local_a8;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to preload %s because Preloading is disabled.", a1) /* likely */;
    }
    return;
}
