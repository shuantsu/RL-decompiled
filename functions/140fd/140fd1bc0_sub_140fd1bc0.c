/* sub_140fd1bc0 @ 0x140fd1bc0
 * 495 bytes, 31 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd1c33 sub_140fcda50
 *   0x140fd1c5e sub_140fbde00
 *   0x140fd1c80 sub_140fd1db0
 *   0x140fd1d0b sub_140fd9050
 *   0x140fd1d15 sub_140fd19c0
 *   0x140fd1d3f sub_140fd1db0
 *   0x140fd1d6b sub_140fd3450
 *   0x140fd1d97 void AK::MemoryMgr::Free(int, void*)
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c74 g_142517c74 write 16
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i32@rax sub_140fd1bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce600_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fd1bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd1bc0_32 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[685];
    uint8_t f0x305_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1bc0_32) == 774, "");

// 0x140fd1bc0 sub_140fd1bc0 (495 bytes)
// likely: the result (heuristic)
int32_t sub_140fd1bc0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v11, v12, v13;
    struct s_140fd1bc0_32 *v3, *v4;
    bool v5;
    uint128_t v7;
    uint8_t v9, v14;
    uint64_t v10, v15;
    void *v16;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    shadow_2 = (uint32_t)(a2 >> 32);
    if ((uint32_t)a2 != 0) {
        if ((uint32_t)(a2 >> 32) != 0) {
            v1 = (uint32_t)(a2 >> 32);
            v2 = a2;
        } else {
            sub_140fd1db0(&shadow_1, &shadow_2);
            v1 = shadow_2;
            v2 = shadow_1;
        }
    } else {
        if ((uint32_t)(a2 >> 32) == 0) {
            v3 = *(ptr_u *)&g_142518500;
            while (v3 != NULL) {
                if (v3->f0x305_8 != 0) goto L_b6;
                v3 = (struct s_140fd1bc0_32 *)v3->f0x18_64;
            }
            v3 = NULL;
            goto L_b6;
        }
        sub_140fd1db0(&shadow_1, &shadow_2);
        v1 = shadow_2;
        v2 = shadow_1;
    }
    v4 = *(ptr_u *)&g_142518500;
    v5 = v4 == NULL;
    if (!v5) {
        v3 = v4;
        do {
            if (v3->f0x20_64 == (((uint64_t)v1 << 32) | v2)) goto L_b6;
            v3 = (struct s_140fd1bc0_32 *)v3->f0x18_64;
        } while (v3 != NULL);
    }
    if ((uint32_t)(a2 >> 32) != 0 || v2 == 0 || v5) {
        return 93;
    }
    while (v4->f0x54_32 != v2) {
        v4 = (struct s_140fd1bc0_32 *)v4->f0x18_64;
        if (v4 == NULL) {
            return 93;
        }
    }
    v3 = v4;
L_b6:
    if (v3 == NULL) {
        return 93;
    }
    v6 = v3->f0x54_32;
    sub_140fcda50(local_38, (void *)v3 + 48);
    v7 = *(uint128_u *)a1;
    v8 = *(uint32_u *)a1;
    v9 = v3->f0x305_8;
    v10 = v3->f0x20_64;
    *(uint128_u *)local_48 = v7;
    *(uint128_u *)local_58 = v7;
    if (v8 == 0) {
        *(uint32_u *)local_58 = v6;
        *(uint128_u *)local_48 = *(uint128_u *)local_58;
        v11 = v6;
    } else {
        sub_140fbde00(v6, v8);
        v11 = *(uint32_u *)local_48;
    }
    sub_140fd9050(1);
    sub_140fd19c0(v10, 1);
    if (v9 != 0) {
        *(uint128_u *)&g_142517c74 = *(uint128_u *)local_48;
    }
    v12 = *(uint32_u *)&local_58[4];
    if (v12 != 0) {
        v13 = v12;
        v14 = 0;
    } else {
        sub_140fd1db0(local_58, &local_58[4]);
        v13 = *(uint32_u *)&local_58[4];
        v11 = *(uint32_u *)local_58;
        v14 = 1;
    }
    v15 = sub_140fd3450(((uint64_t)v13 << 32) | v11, local_58, local_38, v9, v14);
    v16 = (void *)local_28;
    if (v16 != NULL) {
        *(uint32_u *)local_20 = 0;
        if ((void *)local_38 != v16) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    return v15;
}
