/* sub_1410a38c0 @ 0x1410a38c0
 * 520 bytes, 21 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a38d6 sub_1410a37f0
 *   0x1410a394d (indirect)
 *   0x1410a396e sub_1410a11c0
 *   0x1410a3a7f sub_140faf600
 *   0x1410a3a95 sub_140fafb50
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23a50 g_141f23a50 stored
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_1410a38c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a38c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1410a38c0_34 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_1410a38c0_32 * */
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a38c0_0) == 152, "");

struct s_1410a38c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a38c0_32) == 368, "");

struct s_1410a38c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a38c0_33) == 24, "");

struct s_1410a38c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a38c0_34) == 56, "");

// 0x1410a38c0 sub_1410a38c0 (520 bytes)
// likely: the result (heuristic)
int32_t sub_1410a38c0(struct s_1410a38c0_0 *a1)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v23, v24;
    void *v10, *v14, *v15, *v17, *v18;
    struct s_1410a38c0_34 *v19;
    uint128_t v20, v21, v22;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1410a37f0((void *)a1 + 136);
    v1 = *(uint32_u *)(a1->f0x80_64 + 336);
    if (v1 == 0) {
        return 1;
    }
    v2 = a1->f0x90_32;
    if (v1 >= v2) {
        v3 = a1->f0x94_32;
        if (v1 > v3) {
            if ((uint8_t)sub_1410a11c0((void *)a1 + 136, v1 - v3) == 0) {
                return 52;
            }
        }
        if (v2 < v1) {
            v4 = (uint64_t)v2 * 80;
            v5 = v1 - (uint64_t)v2;
            do {
                v6 = a1->f0x88_64 + v4;
                if (v6 != 0) {
                    *(ptr_u *)v6 = (void *)&g_141f23a50;
                    *(uint32_u *)(v6 + 12) = 0;
                    *(uint8_t *)(v6 + 16) = 8;
                    *(uint64_u *)(v6 + 24) = 0;
                    *(uint32_u *)(v6 + 32) = 0;
                    *(uint32_u *)(v6 + 40) = 0;
                    *(uint8_t *)(v6 + 48) = 255;
                    *(uint8_t *)(v6 + 56) = 255;
                    *(uint64_u *)(v6 + 64) = 0;
                    *(uint64_u *)(v6 + 72) = 0;
                }
                v4 = v4 + 80;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    } else {
        v7 = (uint64_t)v1 * 80;
        v8 = v7;
        v9 = v2 - v1;
        do {
            v10 = (void *)a1->f0x88_64;
            ((fn_t)*(uint64_u *)(*(uint64_u *)(v10 + v8) + 16))(v10 + v7, 0) /* likely */;
            v7 = v7 + 80;
            v8 = v8 + 80;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    a1->f0x90_32 = v1;
    v11 = 0;
    v12 = 1;
    for (;;) {
        if (v11 >= v1) {
            return v12;
        }
        v13 = v11;
        v14 = *(ptr_u *)(a1->f0x80_64 + 360);
        v15 = (void *)(v13 * 80 + a1->f0x88_64);
        if (v14 == NULL) {
            *(uint64_u *)shadow_0 = 0;
            *(uint8_t *)&shadow_0[4] = 8;
            v16 = *(uint64_u *)shadow_0;
        } else {
            v16 = *(uint64_u *)(v14 + (v13 << 3));
        }
        v17 = v15 + 12;
        *(uint64_u *)v17 = v16;
        v18 = v15 + 24;
        *(ptr_u *)(v15 + 72) = a1;
        v19 = (struct s_1410a38c0_34 *)a1->f0x68_64;
        *(uint32_u *)local_48 = 0;
        *(uint8_t *)&local_48[8] = 255;
        v20 = *(uint128_u *)local_48;
        *(uint64_u *)local_58 = v19->f0x30_64;
        *(uint32_u *)&local_58[8] = v19->f0x2c_32;
        v21 = *(uint128_u *)local_58;
        *(uint8_t *)local_38 = 255;
        *(uint64_u *)&local_38[8] = 0;
        *(uint128_u *)v18 = v21;
        v22 = *(uint128_u *)local_38;
        *(uint128_u *)(v15 + 40) = v20;
        *(uint128_u *)(v15 + 56) = v22;
        v23 = sub_140faf600(*(uint64_u *)&g_pGameSyncMgr, v18, v16);
        v24 = *(uint64_u *)v17;
        *(uint32_u *)(v15 + 8) = v23;
        v12 = sub_140fafb50(*(uint64_u *)&g_pGameSyncMgr, v24, v15);
        if ((uint32_t)v12 != 1) {
            return v12;
        }
        v11 = v11 + 1;
    }
}
