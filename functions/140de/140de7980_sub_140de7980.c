/* sub_140de7980 @ 0x140de7980
 * 586 bytes, 32 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de79c8 (indirect)
 *   0x140de79ec (indirect)
 *   0x140de7a1b (indirect)
 *   0x140de7a54 sub_140324820
 *   0x140de7a69 sub_140324820
 *   0x140de7a84 sub_140324820
 *   0x140de7ab9 (indirect)
 *   0x140de7aea sub_140324c10
 *   0x140de7b0b memcpy (import)
 *   0x140de7b32 sub_140324820
 *   0x140de7b4d sub_140e6ab00
 *   0x140de7b73 sub_140324820
 *   0x140de7b8b sub_140324820
 *   0x140de7bab sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e58330 u"HandleGetOutgoingInvitesResponse"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de7980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140de7980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7980_1) == 48, "");

struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

// 0x140de7980 sub_140de7980 (586 bytes)
// likely: that there is no result (heuristic)
void sub_140de7980(struct s_140e0b330_0 *a1, struct s_140de7980_1 *a2)
{
    void *v1, *v3, *v5, *v11, *v15, *v16, *v18, *v26;
    uint64_t v2, v4, v6, v8, v9, v10, v12, v13, v14, v17, v19, v23, v24, v25, v27, v28, v29;
    int32_t v7, v20, v22;
    uint32_t v21;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_40 = 0;
        *(uint64_u *)local_38 = 0;
        v7 = *(uint32_u *)local_48;
        if (v7 >= 1) {
            v8 = 0;
            v9 = v7;
            do {
                v10 = local_50 + v8;
                *(uint64_u *)(v10 + 24) = 0;
                v11 = (void *)(v10 + 16);
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v11 = 0;
                }
                *(uint64_u *)(v10 + 8) = 0;
                v13 = *(uint64_u *)v10;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 32;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v14 = local_50;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        local_50 = 0;
        *(uint64_u *)local_48 = 0;
    }
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v17 = shadow_1;
    v18 = (void *)shadow_3;
    local_58 = (uint64_t)&local_40;
    local_40 = 0;
    *(uint32_u *)local_38 = 33;
    *(uint32_u *)&local_38[4] = 33;
    v19 = sub_140324c10(0, 66, 8) /* likely */;
    local_40 = v19;
    v20 = *(uint32_u *)local_38;
    if (v20 != 0) {
        memcpy(v19, u"HandleGetOutgoingInvitesResponse", (int64_t)v20 << 1) /* likely */;
        v19 = local_40;
    }
    if (v18 != NULL || v17 != 0) {
        v21 = 1;
    } else {
        v21 = 0;
    }
    *(uint64_u *)local_38 = 0;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    if (v21 != 0) {
        sub_140e6ab00(a1, v18 + 96, v17, AK__TempAlloc__DumpTempAllocsToFile);
    }
    v22 = *(uint32_u *)local_48;
    if (v22 >= 1) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = local_50 + v23;
            *(uint64_u *)(v25 + 24) = 0;
            v26 = (void *)(v25 + 16);
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                *(uint64_u *)v26 = 0;
            }
            *(uint64_u *)(v25 + 8) = 0;
            v28 = *(uint64_u *)v25;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                *(uint64_u *)v25 = 0;
            }
            v23 = v23 + 32;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    *(uint64_u *)local_48 = 0;
    v29 = local_50;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
