/* sub_140108d40 @ 0x140108d40
 * 614 bytes, 25 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140108fb0, unwind sub_140109090, unwind sub_140109170, unwind sub_140109190
 * calls:
 *   0x140108d68 class_141fff7e0::class_141fff7e0 (4)
 *   0x140108d73 sub_1400b4cb0
 *   0x140108e41 free (import)
 *   0x140108e4f sub_140128b20
 *   0x140108e5a sub_1400b4cb0
 *   0x140108e6a sub_140100230
 *   0x140108e8e class_141fff7e0::class_141fff7e0 (4)
 *   0x140108e99 sub_140101170
 *   0x140108ea5 sub_140106540
 *   0x140108eb2 sub_1400ffec0
 *   0x140108f91 free (import)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140108d40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b4cb0_1; /* likely: accessed elsewhere (types.h) */

// 0x140108d40 sub_140108d40 (614 bytes)
// likely: the result (heuristic)
int32_t sub_140108d40(struct s_14009f190_1 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v15, v16, v17, v20, v21, v22, v23;
    void *v5, *v6, *v11, *v18, *v19, *v24;
    uint32_t v12;
    bool v13;
    uint8_t v14;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_68, 0x7fcf);
    v1 = (uint32_t)sub_1400b4cb0(a1, &local_68);
    local_68 = (uint64_t)&g_141fff7e0;
    v2 = local_58;
    v3 = local_50;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_48;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    if (v1 < 1) {
        v12 = (uint32_t)sub_1400ffec0(a1);
    } else {
        v13 = (int32_t)sub_1400b4cb0(a1, sub_140128b20()) < 1;
        v14 = (uint8_t)sub_140100230(a1);
        v12 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (v13 & v14);
        if (v13) {
            return v12;
        }
        if (v14 == 0) {
            return v12;
        }
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_68, 3);
        if ((uint8_t)sub_140101170(a1, &local_68) == 0) {
            v12 = 0;
        } else {
            v12 = (uint32_t)sub_140106540(a1);
        }
        local_68 = (uint64_t)&g_141fff7e0;
        v15 = local_58;
        v16 = local_50;
        v17 = v15 < v16 ? v15 : v16;
        v18 = (void *)local_48;
        if (v17 == 0) {
            free(v18) /* likely */;
            return v12;
        }
        v19 = v18 + (v17 << 3);
        v20 = v17 & 7;
        if (v20 == 0) {
            v21 = v17;
        } else {
            v22 = 0;
            do {
                v19 = v19 - 8;
                *(uint64_u *)v19 = 0;
                v22 = v22 + 1;
            } while (v20 != v22);
            v21 = v17 - v22;
        }
        if (v17 - 1 >= 7) {
            v23 = 0;
            do {
                v24 = v19 + (v23 << 3);
                *(uint64_u *)(v24 - 8) = 0;
                *(uint64_u *)(v24 - 16) = 0;
                *(uint64_u *)(v24 - 24) = 0;
                *(uint64_u *)(v24 - 32) = 0;
                *(uint64_u *)(v24 - 40) = 0;
                *(uint64_u *)(v24 - 48) = 0;
                *(uint64_u *)(v24 - 56) = 0;
                *(uint64_u *)(v24 - 64) = 0;
                v23 = v23 - 8;
            } while (-v21 != v23);
        }
        free(v18) /* likely */;
    }
    return v12;
}
