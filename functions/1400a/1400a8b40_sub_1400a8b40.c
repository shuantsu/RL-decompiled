/* sub_1400a8b40 @ 0x1400a8b40
 * 530 bytes, 23 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a8d60, unwind sub_1400a8dd0, unwind sub_1400a8eb0
 * calls:
 *   0x1400a8b71 sub_1400b4cb0
 *   0x1400a8b88 sub_1400b0580
 *   0x1400a8c19 sub_1400a0f80
 *   0x1400a8c24 sub_1400b4cb0
 *   0x1400a8c33 sub_1400a8ed0
 *   0x1400a8cea free (import)
 *   0x1400a8d2b sub_14008fb20
 *   0x1400a8d3c class_141c3bf80::class_141c3bf80 (2)
 *   0x1400a8d57 _CxxThrowException (import)
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff823 "Integer: Min must be no greater than Max"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_1400a8b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b0580_0; /* likely: accessed elsewhere (types.h) */

struct s_1400a8ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_14009fd00_0; /* likely: accessed elsewhere (types.h) */

// 0x1400a8b40 sub_1400a8b40 (530 bytes)
// likely: that there is no result (heuristic)
void sub_1400a8b40(struct s_14009fd00_0 *a1, void *a2, struct s_1400a8ed0_0 *a3, struct s_1400b0580_0 *a4)
{
    uint64_t v1, v4, v6, v7, v8, v9, v12, v13, v14, v17, v18;
    void *v2, *v15, *v16;
    uint32_t v3, v5, v10, v11;
    uint64_t local_a8;
    uint8_t local_68[8];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if ((int32_t)sub_1400b4cb0(a3, a4) > 0) {
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 15;
        *(uint8_t *)local_68 = 0;
        sub_14008fb20(local_68, 40, __noarg, "Integer: Min must be no greater than Max") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_a8, 1, local_68);
        local_a8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_a8, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    sub_1400b0580(a4, local_68, a3);
    v1 = *(uint64_u *)&local_58[8];
    v2 = (void *)local_48;
    v3 = -((uint32_t)v1 << 6);
    for (;;) {
        if (v1 == 0) {
            v4 = 0;
            break;
        }
        v5 = v3 + 64;
        v6 = v1 - 1;
        if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
            if ((uint32_t)v6 == -1) {
                v4 = 0;
                break;
            }
            v7 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v6 << 3));
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v8 = 64;
                do {
                    v10 = v9 + v8;
                    v11 = v10 >> 1;
                    if (v7 >> ((uint8_t)(v10 >> 1) & 0x3f) == 0) {
                        v8 = v11;
                    } else {
                        v9 = v11;
                    }
                } while ((uint32_t)v8 - (uint32_t)v9 > 1);
            }
            v4 = (uint32_t)v8 - v5;
            break;
        }
        v1 = v6;
        v3 = v5;
    }
    do {
        sub_1400a0f80(a1, a2, v4);
    } while ((int32_t)sub_1400b4cb0(a1, local_68) > 0);
    sub_1400a8ed0(a1, a3);
    *(ptr_u *)local_68 = (void *)&g_141fff7e0;
    v12 = *(uint64_u *)local_58;
    v13 = *(uint64_u *)&local_58[8];
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_48;
    if (v14 == 0) {
        free(v15) /* likely */;
        return;
    }
    v16 = v15 + (v14 << 3);
    v17 = v14 & 7;
    v18 = v14;
    while (v17 != 0) {
        v18 = v18 - 1;
        v16 = v16 - 8;
        *(uint64_u *)v16 = 0;
        v17 = v17 - 1;
    }
    if (v14 - 1 >= 7) {
        do {
            *(uint64_u *)(v16 - 8) = 0;
            *(uint64_u *)(v16 - 16) = 0;
            *(uint64_u *)(v16 - 24) = 0;
            *(uint64_u *)(v16 - 32) = 0;
            *(uint64_u *)(v16 - 40) = 0;
            *(uint64_u *)(v16 - 48) = 0;
            *(uint64_u *)(v16 - 56) = 0;
            v16 = v16 - 64;
            *(uint64_u *)v16 = 0;
            v18 = v18 - 8;
        } while (v18 != 0);
    }
    free(v15) /* likely */;
    return;
}
