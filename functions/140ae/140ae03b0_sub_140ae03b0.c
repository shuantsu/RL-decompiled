/* sub_140ae03b0 @ 0x140ae03b0
 * 695 bytes, 33 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae04fd sub_1403c4d50
 *   0x140ae051c wcsstr (import)
 *   0x140ae052d _wtoi (import)
 *   0x140ae0556 sub_1407140b0
 *   0x140ae0595 sub_1407140b0
 *   0x140ae05dc sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d382e0 u"TrailSourceOffset"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140ae03b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae03b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ae03b0_33 * */
    uint8_t _pad_0x18[416];
    uint64_t f0x1b8_64; /* struct s_140ae03b0_32 * */
    uint8_t _pad_0x1c0[208];
    uint64_t f0x290_64;
    uint64_t f0x298_64; /* pointer */
    uint8_t _pad_0x2a0[8];
    uint64_t f0x2a8_64; /* struct s_140ae03b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae03b0_0) == 688, "");

struct s_140ae03b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[48];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae03b0_32) == 176, "");

struct s_140ae03b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[76];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae03b0_33) == 740, "");

struct s_140ae03b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ae03b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae03b0_34) == 16, "");

struct s_140ae03b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae03b0_35) == 104, "");

// 0x140ae03b0 sub_140ae03b0 (695 bytes)
// likely: that there is no result (heuristic)
void sub_140ae03b0(struct s_140ae03b0_0 *a1)
{
    struct s_140ae03b0_32 *v1;
    uint64_t v2, v10, v12, v16, v18, v19, v20, v21, v23, v24, v25, v26, v27;
    uint8_t v3, v22;
    struct s_140ae03b0_33 *v4, *v9;
    void *v5;
    int32_t v6, v8, v15, v17, v28;
    struct s_140ae03b0_34 *v7;
    uint32_t v11;
    uint128_t v13, v14;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;

    v1 = (struct s_140ae03b0_32 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x74_64;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x70_8;
    if (v3 == 1) {
        if (a1->f0x2a8_64 != 0) {
            return;
        }
        v4 = (struct s_140ae03b0_33 *)a1->f0x10_64;
        if ((int32_t)v4->f0x288_32 < 1) {
            return;
        }
        v5 = (void *)v4->f0x280_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) goto continue_b29;
            if (*(uint64_u *)(v7->f0x8_64 + 96) == v2) {
                a1->f0x2a8_64 = (uint64_t)v7;
                return;
            }
        continue_b29:
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)v4->f0x288_32);
    } else {
        if (v3 != 2) {
            return;
        }
        if (a1->f0x290_64 != 0) {
            return;
        }
        v9 = (struct s_140ae03b0_33 *)a1->f0x10_64;
        if ((int32_t)v9->f0x2e0_32 >= 1) {
            v10 = 0;
            v11 = 0;
            for (;;) {
                v12 = v9->f0x2d8_64 + v10;
                v13 = *(uint128_u *)v12;
                *(uint128_u *)local_68 = v13;
                *(uint128_u *)local_58 = *(uint128_u *)(v12 + 16);
                local_48 = *(uint128_u *)(v12 + 32);
                v14 = *(uint128_u *)(v12 + 48);
                local_38 = v14;
                local_28 = *(uint64_u *)(v12 + 64);
                if ((uint64_t)v13 == v2) break;
                v15 = v11 + 1;
                if (v15 >= (int32_t)v9->f0x2e0_32) goto L_b11;
                v10 = v10 + 72;
                v11 = v15;
            }
            a1->f0x290_64 = v14;
        }
    L_b11:
        if ((int32_t)v1->f0xac_32 < 1 || (int32_t)v9->f0x2e0_32 < 1) {
            return;
        }
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(uint64_u *)(a1->f0x10_64 + 728) + v16;
            *(uint128_u *)local_68 = *(uint128_u *)v18;
            *(uint128_u *)local_58 = *(uint128_u *)(v18 + 16);
            local_48 = *(uint128_u *)(v18 + 32);
            local_38 = *(uint128_u *)(v18 + 48);
            local_28 = *(uint64_u *)(v18 + 64);
            sub_1403c4d50(local_68, &local_78);
            v19 = wcsstr(*(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, u"TrailSourceOffset") /* likely */;
            if (v19 != 0) {
                v20 = _wtoi(v19) /* likely */;
                v21 = (int32_t)v20;
                if ((int32_t)v20 >= 0) {
                    v22 = *(uint8_t *)&local_68[8];
                    if (v22 != 3) {
                        if (v22 == 1) {
                            sub_1407140b0((void *)a1 + 664, (uint32_t)v20, 1);
                            v23 = v21 * 12;
                            v24 = a1->f0x298_64 + v23;
                            *(uint64_u *)v24 = 0;
                            *(uint32_u *)(v24 + 8) = 0;
                            v25 = a1->f0x298_64 + v23;
                            *(uint32_u *)v25 = *(uint32_u *)&local_68[12];
                            *(uint64_u *)(v25 + 4) = 0;
                        }
                    } else {
                        sub_1407140b0((void *)a1 + 664, (uint32_t)v20, 1);
                        v26 = a1->f0x298_64 + v21 * 12;
                        *(uint64_u *)v26 = *(uint64_u *)&local_58[4];
                        *(uint32_u *)(v26 + 8) = *(uint32_u *)&local_58[12];
                    }
                }
            }
            *(uint64_u *)local_70 = 0;
            v27 = local_78;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_78 = 0;
            }
            v28 = v17 + 1;
            v16 = v16 + 72;
            v17 = v28;
        } while (v17 < *(int32_u *)(a1->f0x10_64 + 736));
    }
    return;
}
