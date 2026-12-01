/* sub_1400875a0 @ 0x1400875a0
 * 646 bytes, 20 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_140087830, unwind sub_140087860, unwind sub_140087910
 * calls:
 *   0x140087624 (indirect)
 *   0x14008764a sub_140085ff0
 *   0x140087665 sub_140086200
 *   0x140087676 sub_14170a484
 *   0x1400876b0 sub_14170a418
 *   0x1400876f8 (indirect)
 *   0x140087707 sub_140085ff0
 *   0x140087713 (indirect)
 *   0x14008771e sub_140085df0
 *   0x1400877c1 free (import)
 *   0x1400877de sub_14170a484
 *   0x14008781c sub_14170a418
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffeed8 "IV"
 *   0x141fff61f "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayP..."
 *   0x141fff67c "eInfoTypeUtil::TypeName(void) [t = const unsigned char *]"
 * globals:
 *   0x1424fb280 g_1424fb280 write|arg 8
 *   0x1424fb288 g_1424fb288 write 4
 *   0x14251bc30 g_14251bc30 read|write 4
 *   0x14251bcb8 g_14251bcb8 read|arg 4
 *   0x14251bcc0 g_14251bcc0 write|arg 8
 *   0x14251bcc8 g_14251bcc8 write 4
 *   0x14251bcd0 g_14251bcd0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1400875a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400875a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400875a0_32) == 96, "");

struct s_1400875a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400875a0_33) == 100, "");

struct s_1400875a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400875a0_34) == 100, "");

// 0x1400875a0 sub_1400875a0 (646 bytes)
// likely: the result (heuristic)
uint64_t sub_1400875a0(void *a1, void *a2, uint64_t a3)
{
    struct s_1400875a0_32 *gs_base; // = gs_base at entry
    void *v1, *v3, *v5, *v7, *v14, *v19;
    uint32_t v2, v4;
    uint64_t v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint8_t local_70[16];
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    local_88 = a3;
    local_38 = (uint64_t)a1;
    local_58 = 0xffffffffffffffff;
    *(uint128_u *)local_50 = 0;
    local_78 = 0;
    *(uint128_u *)local_70 = 0;
    local_40 = 0;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251bcb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bcb8);
        if (*(uint32_u *)&g_14251bcb8 == -1) {
            *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayParameter]";
            v2 = *(uint32_u *)&g_14251bc30;
            *(uint32_u *)&g_14251bc30 = v2 + 1;
            *(uint32_u *)&g_1424fb288 = v2;
            sub_14170a418(&g_14251bcb8);
        }
    }
    v3 = *(ptr_u *)a2;
    local_80 = (uint64_t)a2;
    if ((uint8_t)VTCALL(v3, 1)(a2, "IV", &g_1424fb280, &local_78) /* likely */ == 0) {
        if (*(int32_u *)&g_14251bcd0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251bcd0);
            if (*(uint32_u *)&g_14251bcd0 == -1) {
                *(ptr_u *)&g_14251bcc0 = "eInfoTypeUtil::TypeName(void) [t = const unsigned char *]";
                v4 = *(uint32_u *)&g_14251bc30;
                *(uint32_u *)&g_14251bc30 = v4 + 1;
                *(uint32_u *)&g_14251bcc8 = v4;
                sub_14170a418(&g_14251bcd0);
            }
        }
        v5 = (void *)local_80;
        if ((uint8_t)VCALL(v5, 1)(v5, "IV", &g_14251bcc0, &local_40) /* likely */ == 0) {
            sub_140085df0(local_38);
            v6 = 0;
        } else {
            sub_140085ff0(local_38, local_40);
            v7 = (void *)local_38;
            v6 = (uint32_t)VCALL(v7, 8)(v7) /* likely */;
        }
    } else {
        v8 = *(uint64_u *)(local_78 != 0 ? (uint64_t)&local_50[8] : (uint64_t)local_70);
        local_40 = v8;
        sub_140085ff0(local_38, v8);
        v6 = sub_140086200(local_38, *(uint32_u *)(local_78 == 0 ? (uint64_t)&local_70[8] : (uint64_t)local_50));
    }
    *(uint64_u *)local_88 = v6;
    v9 = local_40;
    v10 = local_58;
    v11 = *(uint64_u *)local_50;
    v12 = v10 < v11 ? v10 : v11;
    v13 = *(uint64_u *)&local_50[8];
    if (v12 == 0) {
        free(v13) /* likely */;
        return v9;
    }
    v14 = (void *)(v13 + v12);
    v15 = v12 & 7;
    if (v15 == 0) {
        v16 = v12;
    } else {
        v17 = 0;
        do {
            v14 = v14 - 1;
            *(uint8_t *)v14 = 0;
            v17 = v17 + 1;
        } while (v15 != v17);
        v16 = v12 - v17;
    }
    if (v12 - 1 >= 7) {
        v18 = 0;
        do {
            v19 = v14 + v18;
            *(uint8_t *)(v19 - 1) = 0;
            *(uint8_t *)(v19 - 2) = 0;
            *(uint8_t *)(v19 - 3) = 0;
            *(uint8_t *)(v19 - 4) = 0;
            *(uint8_t *)(v19 - 5) = 0;
            *(uint8_t *)(v19 - 6) = 0;
            *(uint8_t *)(v19 - 7) = 0;
            *(uint8_t *)(v19 - 8) = 0;
            v18 = v18 - 8;
        } while (-v16 != v18);
    }
    free(v13) /* likely */;
    return v9;
}
