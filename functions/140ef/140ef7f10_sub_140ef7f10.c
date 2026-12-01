/* sub_140ef7f10 @ 0x140ef7f10
 * 382 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef7f53 sub_140f0c750
 *   0x140ef7f70 sub_1402d7bd0
 *   0x140ef7f90 sub_140324c10
 *   0x140ef7fc7 sub_140324c10
 *   0x140ef7fe5 memcpy (import)
 *   0x140ef801b sub_140324c10
 *   0x140ef8039 memcpy (import)
 *   0x140ef804e sub_140324820
 *   0x140ef8067 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a50 g_1422c2a50 addr|indexed
 *   0x1422c42e0 g_1422c42e0 read 4
 * interface:
 *   signature: void sub_140ef7f10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef7f10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ef7f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7f10_0) == 112, "");

// 0x140ef7f10 sub_140ef7f10 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140ef7f10(struct s_140ef7f10_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v8, v11, v13, v17, v20;
    uint64_t v6, v7, v10, v15, v16, v18, v19;
    void *v9, *v12, *v14;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(int32_u *)&g_1422c42e0 < 1) {
        return;
    }
    v1 = 0;
    do {
        sub_140f0c750(&local_38, g_1422c2a50 + (int64_t)v1 * 48);
        v2 = a1->f0x68_32;
        v3 = v2 + 1;
        a1->f0x68_32 = v3;
        v4 = a1->f0x6c_32;
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 32);
            a1->f0x6c_32 = v5;
            v6 = a1->f0x60_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x60_64 = sub_140324c10(v6, (uint32_t)(v5 << 5), 8) /* likely */;
            }
        }
        v7 = ((int64_t)v2 << 5) + a1->f0x60_64;
        shadow_1 = v7;
        shadow_2 = v7;
        v8 = *(uint32_u *)local_30;
        *(uint64_u *)v7 = 0;
        v9 = (void *)(v7 + 8);
        *(uint32_u *)v9 = v8;
        *(uint32_u *)(v7 + 12) = v8;
        if (v8 < 1) {
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            *(uint64_u *)v7 = v10;
        }
        v11 = *(uint32_u *)v9;
        if (v11 != 0) {
            memcpy(v10, local_38, (int64_t)v11 << 1) /* likely */;
        }
        v12 = (void *)(v7 + 16);
        shadow_2 = (uint64_t)v12;
        v13 = *(uint32_u *)local_20;
        *(uint64_u *)v12 = 0;
        v14 = (void *)(v7 + 24);
        *(uint32_u *)v14 = v13;
        *(uint32_u *)(v7 + 28) = v13;
        v15 = *(uint64_u *)v12;
        if (v15 != 0 || v13 >= 1) {
            v16 = sub_140324c10(v15, (uint32_t)(v13 << 1), 8) /* likely */;
            *(uint64_u *)v12 = v16;
        } else {
            v16 = 0;
        }
        v17 = *(uint32_u *)v14;
        if (v17 != 0) {
            memcpy(v16, local_28, (int64_t)v17 << 1) /* likely */;
        }
        *(uint64_u *)local_20 = 0;
        v18 = local_28;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_30 = 0;
        v19 = local_38;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        v20 = v1 + 1;
        v1 = v20;
    } while (v1 < *(int32_u *)&g_1422c42e0);
    return;
}
