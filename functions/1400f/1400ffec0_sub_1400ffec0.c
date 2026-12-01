/* sub_1400ffec0 @ 0x1400ffec0
 * 462 bytes, 21 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401000a0, unwind sub_1401000c0
 * calls:
 *   0x1400ffee2 sub_1401289b0
 *   0x1400ffefd sub_1400a1aa0
 *   0x1400fff1f class_141fff7e0::class_141fff7e0 (4)
 *   0x1400fff2a sub_1400b4cb0
 *   0x140100001 free (import)
 *   0x14010001f sub_14009fab0
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i8@rax sub_1400ffec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ffec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ffec0_0) == 44, "");

struct s_1400ffec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ffec0_32) == 16, "");

// 0x1400ffec0 sub_1400ffec0 (462 bytes)
// likely: the result (heuristic)
int8_t sub_1400ffec0(struct s_1400ffec0_0 *a1)
{
    struct s_1400ffec0_32 *v1;
    void *v2, *v9, *v10, *v14, *v17, *v21;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v15, v16, v18, v19;
    int64_t v20;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (struct s_1400ffec0_32 *)sub_1401289b0();
    if (a1->f0x28_32 == 1) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = v1->f0x8_64;
    if ((uint8_t)sub_1400a1aa0(a1) != 0) {
        return 0;
    }
    v4 = v3 - (uint64_t)v2;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_70, *(uint16_u *)(v2 + ((uint64_t)(uint32_t)((v4 >> 1) - 1) << 1)));
    v5 = sub_1400b4cb0(a1, &local_70);
    local_70 = (uint64_t)&g_141fff7e0;
    v6 = local_60;
    v7 = local_58;
    v8 = v6 < v7 ? v6 : v7;
    v9 = (void *)local_50;
    if (v8 == 0) {
        v10 = (void *)__clobbered_rdx;
    } else {
        v10 = v9 + (v8 << 3);
        v7 = v8 - 1;
        v11 = v8 & 7;
        if (v11 != 0) {
            v12 = 0;
            do {
                v10 = v10 - 8;
                *(uint64_u *)v10 = 0;
                v12 = v12 + 1;
            } while (v11 != v12);
            v8 = v8 - v12;
        }
        if (v7 >= 7) {
            v13 = 0;
            do {
                v14 = v10 + (v13 << 3);
                *(uint64_u *)(v14 - 8) = 0;
                *(uint64_u *)(v14 - 16) = 0;
                *(uint64_u *)(v14 - 24) = 0;
                *(uint64_u *)(v14 - 32) = 0;
                *(uint64_u *)(v14 - 40) = 0;
                *(uint64_u *)(v14 - 48) = 0;
                *(uint64_u *)(v14 - 56) = 0;
                *(uint64_u *)(v14 - 64) = 0;
                v13 = v13 - 8;
            } while (-v8 != v13);
        }
    }
    free(v9, v10, v7) /* likely */;
    if ((int32_t)v5 >= 1) {
        return 0;
    }
    v15 = sub_14009fab0(a1);
    v16 = v4 & 0x1fffffffe;
    if ((int64_t)v16 < 1) {
        v17 = v2;
        if ((uint64_t)v17 == (uint64_t)v2 + v16) {
            return 0;
        }
        return *(uint16_u *)v17 <= (uint16_t)v15;
    }
    v18 = v16 >> 1;
    v17 = v2;
    v19 = v18;
    for (;;) {
        v20 = v18 >> 1;
        v21 = v17 + (v18 & 0xfffffffffffffffe);
        if (*(uint16_u *)v21 < (uint16_t)v15) {
            v18 = v19 - 1 - v20;
            v17 = v21 + 2;
            if ((int64_t)v18 <= 0) break;
            v19 = v18;
        } else {
            if (v20 <= 0) break;
            v18 = v20;
            v19 = v20;
        }
    }
    if ((uint64_t)v17 != (uint64_t)v2 + v16) {
        return *(uint16_u *)v17 <= (uint16_t)v15;
    }
    return 0;
}
