/* sub_140d0d300 @ 0x140d0d300
 * 550 bytes, 27 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0d347 (indirect)
 *   0x140d0d37c (indirect)
 *   0x140d0d398 (indirect)
 *   0x140d0d3db (indirect)
 *   0x140d0d406 (indirect)
 *   0x140d0d426 sub_1409c7dd0
 *   0x140d0d456 sub_1409c7dd0
 *   0x140d0d486 sub_140324c10
 *   0x140d0d4b9 sub_140d33090
 *   0x140d0d4e8 sub_1409c7dd0
 *   0x140d0d509 sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd18 g_14250dd18 read 4
 * interface:
 *   signature: void sub_140d0d300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0d300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d300_1) == 48, "");

struct s_140d0d300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint8_t f0x418_8;
    uint8_t _pad_0x419[119];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d300_0) == 1172, "");

// 0x140d0d300 sub_140d0d300 (550 bytes)
// likely: that there is no result (heuristic)
void sub_140d0d300(struct s_140d0d300_0 *a1, struct s_140d0d300_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v10, *v11;
    uint64_t v2, v4, v6, v7, v9, v13, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26;
    uint8_t v12, v22;
    int32_t v14, v23;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_38;
    shadow_2 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = shadow_1;
    v13 = v7 + 8;
    v14 = *(uint32_u *)v13;
    v15 = v7 + 12;
    if (*(int32_u *)v15 < 0) {
        if (v14 < 1) {
            v16 = (uint32_t)v14;
        } else {
            v17 = 0;
            v18 = (uint32_t)v14;
            do {
                sub_1409c7dd0(*(uint64_u *)v7 + v17, /*out rax*/ &v16);
                v17 = v17 + 248;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        *(uint32_u *)v13 = 0;
        if (*(uint32_u *)v15 != 0) {
            *(uint32_u *)v15 = 0;
            v19 = *(uint64_u *)v7;
            if (v19 != 0) {
                v16 = sub_140324c10(v19, 0, 8) /* likely */;
                *(uint64_u *)v7 = v16;
            }
        }
    } else {
        if (v14 < 1) {
            v16 = (uint32_t)v14;
        } else {
            v20 = 0;
            v21 = (uint32_t)v14;
            do {
                sub_1409c7dd0(*(uint64_u *)v7 + v20, /*out rax*/ &v16);
                v20 = v20 + 248;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        *(uint32_u *)v13 = 0;
    }
    if (*(uint32_u *)&g_14250dd18 == 0 || v12 != a1->f0x490_32) {
        v22 = 0;
    } else {
        if (a1->f0x418_8 == 2) {
            sub_140d33090(v7, (void *)a1 + 2320, 1);
        }
        v22 = a1->f0x418_8;
    }
    *(uint8_t *)a3 = v22;
    v23 = *(uint32_u *)local_30;
    if (v23 >= 1) {
        v24 = 0;
        v25 = (uint32_t)v23;
        do {
            sub_1409c7dd0(local_38 + v24);
            v24 = v24 + 248;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v26 = local_38;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return;
}
