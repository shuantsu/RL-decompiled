/* sub_1406a2f30 @ 0x1406a2f30
 * 546 bytes, 25 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406a2f85 (indirect)
 *   0x1406a2fa4 sub_140324c10
 *   0x1406a2fc5 memcpy (import)
 *   0x1406a2fef (indirect)
 *   0x1406a301e (indirect)
 *   0x1406a3059 sub_140324820
 *   0x1406a3074 sub_140324820
 *   0x1406a30a9 (indirect)
 *   0x1406a30bd (indirect)
 *   0x1406a30e2 sub_140324820
 *   0x1406a3102 sub_140324820
 *   0x1406a3118 sub_140324820
 *   0x1406a312e sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c75270 u"GET"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406a2f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406a2f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a2f30_1) == 48, "");

// 0x1406a2f30 sub_1406a2f30 (546 bytes)
// likely: that there is no result (heuristic)
void sub_1406a2f30(void *a1, struct s_1406a2f30_1 *a2)
{
    void *v1, *v5, *v7, *v15, *v16;
    uint64_t v2, v3, v6, v8, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24;
    int32_t v4, v9, v17;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_48 = 0;
    *(uint32_u *)local_40 = 4;
    *(uint32_u *)&local_40[4] = 4;
    v3 = sub_140324c10(0, 8, 8) /* likely */;
    local_48 = v3;
    v4 = *(uint32_u *)local_40;
    if (v4 != 0) {
        memcpy(v3, u"GET", (int64_t)v4 << 1) /* likely */;
    }
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_28 = 0;
        local_20 = 0;
        v9 = *(uint32_u *)local_50;
        if (v9 >= 1) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = v10 + local_58;
                *(uint32_u *)(v12 + 12) = 0;
                *(uint32_u *)(v12 + 8) = 0;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    *(uint64_u *)v12 = 0;
                }
                v10 = v10 + 16;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        v14 = local_58;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
    }
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    VCALL(a1, 81)(a1, &local_38, &local_48, &local_58) /* likely */;
    v17 = *(uint32_u *)local_50;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = local_58 + v18;
            *(uint64_u *)(v20 + 8) = 0;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v18 = v18 + 16;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v22 = local_58;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v24 = local_38;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
