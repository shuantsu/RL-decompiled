/* sub_14127ee40 @ 0x14127ee40
 * 1285 bytes, 43 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127ee5a __chkstk
 *   0x14127eed4 sub_14127e7b0
 *   0x14127ef45 sub_141214e90
 *   0x14127ef78 sub_141214e90
 *   0x14127efc0 sub_14127f370
 *   0x14127efe6 sub_14127f370
 *   0x14127f01e sub_14127f370
 *   0x14127f03d sub_14127f370
 *   0x14127f074 sub_14127f370
 *   0x14127f09a sub_14127f370
 *   0x14127f0ce sub_14127f370
 *   0x14127f0ed sub_14127f370
 *   0x14127f13c sub_14129ecd0
 *   0x14127f172 sub_14129ecd0
 *   0x14127f188 sub_14129ecd0
 *   0x14127f1bc sub_14129eee0
 *   0x14127f1cb memset (import)
 *   0x14127f1de sub_14129eee0
 *   0x14127f1f4 sub_14129eee0
 *   0x14127f23d sub_14127ee40
 *   0x14127f249 memset (import)
 *   0x14127f26e sub_14127ee40
 *   0x14127f2a2 sub_14127ee40
 *   0x14127f2b3 sub_14129e8a0
 *   0x14127f2d5 sub_14129ffe0
 *   0x14127f2e4 sub_14129e8a0
 *   0x14127f2fc sub_14129e8a0
 * tail calls:
 *   sub_14129eee0
 *   memset
 * structure: 15 ifs, 1 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14127ee40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129ecd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14129ecd0_2; /* likely: accessed elsewhere (types.h) */

struct s_14129ecd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14129ecd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127ee40 sub_14127ee40 (1285 bytes)
// likely: that there is no result (heuristic)
void sub_14127ee40(struct s_14129ecd0_0 *a1, struct s_14129ecd0_1 *a2, struct s_14129ecd0_2 *a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v3, v6, v7, v10, v11, v13, v14, v15, v24;
    struct s_14129ecd0_1 *v2;
    uint64_t v4, v8, v16, v22, v28, v29;
    int32_t v5, v26, v30;
    void *v9, *v12, *v17, *v19, *v20, *v21, *v23, *v25, *v27;
    struct s_14129ecd0_0 *v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a6;
    v2 = (struct s_14129ecd0_1 *)a7;
    v3 = a5;
    __chkstk();
    v4 = a4;
    v5 = (a4 - (a4 >> 31)) >> 1;
    v6 = v3 + v5;
    if (a4 != 8) {
        if (a4 > 15) {
            v7 = -v3;
            v8 = (int64_t)v5 << 3;
            local_58 = v8;
            v9 = (void *)a2 + v8;
            local_48 = (uint64_t)v9;
            v10 = (uint32_t)sub_141214e90(a2, v9, v6, v7);
            v11 = v5 + v1;
            v12 = (void *)a3 + v8;
            local_50 = (uint64_t)v12;
            v13 = (uint32_t)(v10 + ((uint64_t)(v10 + 2) << 1)) + (uint32_t)sub_141214e90(v12, a3, v11, v1);
            if (v13 > 8) {
                v14 = 0;
                v15 = 0;
            } else {
                switch ((int64_t)(int32_t)v13) {
                case 0:
                    sub_14127f370(v2, v9, a2, v6, v3);
                    sub_14127f370((void *)v2 + v8, a3, v12, v11, -v1);
                    v14 = 0;
                    v15 = 0;
                    break;
                case 1: case 3: case 4: case 5: case 7:
                    v15 = 1;
                    v14 = 0;
                    break;
                case 2:
                    sub_14127f370(v2, v9, a2, v6, v3);
                    sub_14127f370((void *)v2 + v8, v12, a3, v11, v1);
                    v14 = 1;
                    v15 = 0;
                    break;
                case 6:
                    sub_14127f370(v2, a2, v9, v6, v7);
                    sub_14127f370((void *)v2 + v8, a3, v12, v11, -v1);
                    v14 = 1;
                    v15 = 0;
                    break;
                case 8:
                    sub_14127f370(v2, a2, v9, v6, v7);
                    sub_14127f370((void *)v2 + v8, v12, a3, v11, v1);
                    v14 = 0;
                    v15 = 0;
                    break;
                default:
                    __unreachable();
                }
            }
            if (v5 != 4) {
                if (v5 == 8 && v3 == 0 && v1 == 0) {
                    v16 = v4 << 3;
                    v17 = (void *)v2 + v16;
                    if (v15 != 0) {
                        memset(v17, 0, 128) /* likely */;
                    } else {
                        sub_14129eee0(v17, v2, (void *)v2 + v8);
                    }
                    sub_14129eee0(a1, a2, a3);
                    v18 = (void *)a1 + v16;
                    sub_14129eee0(v18, v9, v12);
                    goto L_b34;
                }
            } else if (v3 == 0 && v1 == 0) {
                v16 = v4 << 3;
                v19 = (void *)v2 + v16;
                if (v15 != 0) {
                    *(uint64_u *)v19 = 0;
                    *(uint64_u *)(v19 + 8) = 0;
                    *(uint64_u *)(v19 + 16) = 0;
                    *(uint64_u *)(v19 + 24) = 0;
                    *(uint64_u *)(v19 + 32) = 0;
                    *(uint64_u *)(v19 + 40) = 0;
                    *(uint64_u *)(v19 + 48) = 0;
                    *(uint64_u *)(v19 + 56) = 0;
                } else {
                    sub_14129ecd0(v19, v2, (void *)v2 + v8);
                }
                sub_14129ecd0(a1, a2, a3);
                v18 = (void *)a1 + v16;
                sub_14129ecd0(v18, v9, v12);
                goto L_b34;
            }
            v16 = v4 << 3;
            v20 = (void *)v2 + v16;
            v21 = (void *)v2 + ((int64_t)(a4 << 1) << 3);
            local_40 = (uint64_t)v21;
            if (v15 != 0) {
                memset(v20, 0, v16) /* likely */;
            } else {
                sub_14127ee40(v20, v2, (void *)v2 + v8, (uint32_t)v5, 0, 0, v21) /* likely */;
            }
            sub_14127ee40(a1, a2, a3, (uint32_t)v5, 0, 0, v21) /* likely */;
            v18 = (void *)a1 + v16;
            sub_14127ee40(v18, v9, v12, (uint32_t)v5, v3, v1, v21) /* likely */;
        L_b34:
            v22 = sub_14129e8a0(v2, a1, v18, (uint32_t)a4);
            v23 = (void *)v2 + v16;
            if (v14 == 0) {
                v24 = (uint32_t)v22 + (uint32_t)sub_14129e8a0(v23, v23, v2, (uint32_t)a4);
            } else {
                v24 = (uint32_t)v22 - (uint32_t)sub_14129ffe0(v23, v2, v23, (uint32_t)a4);
            }
            v25 = (void *)a1 + v8;
            v26 = v24 + (uint32_t)sub_14129e8a0(v25, v25, v23, (uint32_t)a4);
            if (v26 != 0) {
                v27 = (void *)a1 + ((int64_t)(a4 + v5) << 3);
                v28 = *(uint64_u *)v27 + v26;
                *(uint64_u *)v27 = v28;
                if (v28 < (uint64_t)v26) {
                    do {
                        v27 = v27 + 8;
                        v29 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v29 + 1;
                    } while (v29 == -1);
                }
            }
            return;
        }
    } else if (v3 == 0 && v1 == 0) {
        sub_14129eee0(a1, a2, a3); return;
    }
    sub_14127e7b0(a1, a2, a4 + v3, a3, a4 + v1);
    v30 = v3 + v1;
    if (v30 > -1) {
        return;
    }
    memset((void *)a1 + ((int64_t)(int32_t)((uint32_t)(v3 + (v4 << 1)) + v1) << 3), 0, (int64_t)-v30 << 3) /* likely */; return;
}
