/* sub_14102dd80 @ 0x14102dd80
 * 890 bytes, 69 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102de36 sub_140fda0c0
 *   0x14102deba sub_140fd9100
 *   0x14102df3f void AK::MemoryMgr::Free(int, void*)
 *   0x14102df7e sub_140ffc670
 *   0x14102df88 sub_140ffc670
 *   0x14102df90 sub_140ffbf60
 *   0x14102df9a sub_140ffc330
 *   0x14102dfa8 sub_140ffd5d0
 *   0x14102dfb2 sub_140ffc3e0
 *   0x14102e023 void AK::MemoryMgr::Free(int, void*)
 *   0x14102e0cb void AK::MemoryMgr::Free(int, void*)
 * structure: 26 ifs, 1 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a78 g_142518a78 read|write 8
 *   0x142518a80 g_142518a80 read|write 8
 *   0x142518a88 g_142518a88 read|write 8
 *   0x142518a90 g_142518a90 read 8
 *   0x142518a98 g_142518a98 read 4
 *   0x142518a9c g_142518a9c read|write 4
 * interface:
 *   signature: void sub_14102dd80()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, r15, xmm0, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102dd80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102dd80_32 * */
    uint64_t f0x8_64; /* struct s_14102dd80_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102dd80_32) == 24, "");

struct s_14102dd80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102dd80_33 * */
    uint64_t f0x8_64; /* struct s_14102dd80_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102dd80_33) == 24, "");

struct s_14102dd80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_140fd4cb0_0 * */
    uint8_t _pad_0x298[100];
    uint8_t f0x2fc_8;
    uint8_t _pad_0x2fd[123];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102dd80_34) == 892, "");

struct s_140fd4cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffbf60_0; /* likely: accessed elsewhere (types.h) */

struct s_14102dd80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_140ffbf60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102dd80_35) == 664, "");

// 0x14102dd80 sub_14102dd80 (890 bytes)
// likely: that there is no result (heuristic)
void sub_14102dd80(void)
{
    uint64_t r15; // = r15 at entry
    struct s_14102dd80_32 *v1, *v2, *v4;
    uint128_t v3;
    uint32_t v5, v12;
    struct s_14102dd80_33 *v6, *v7, *v15;
    uint16_t v8, v16, v21;
    struct s_14102dd80_34 *v9;
    uint8_t v10;
    struct s_140fd4cb0_0 *v11;
    uint64_t v13, v14, v19, v20, v23, v24;
    struct s_140ffbf60_0 *v17;
    void *v18, *v22;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    for (;;) {
    break_b1:
        v1 = *(ptr_u *)&g_142518a78;
        *(uint64_u *)&local_58[8] = 0;
        v2 = NULL;
        for (;;) {
            *(ptr_u *)local_58 = v1;
            for (;;) {
                v3 = *(uint128_u *)local_58;
                v4 = v2;
                v2 = v1;
                for (;;) {
                    if (v2 == NULL) {
                        return;
                    }
                    v5 = v2->f0x10_32;
                    local_48 = v3;
                    v6 = (struct s_14102dd80_33 *)(uint64_t)v3;
                    v7 = (struct s_14102dd80_33 *)(uint64_t)(v3 >> 64);
                    r15 = (r15 & 0xffffffffffffff00) | 0;
                    while (v5 == v6->f0x10_32) {
                        v8 = v6->f0x14_32;
                        if ((v8 >> 8) & 1) goto continue_b18;
                        if ((uint8_t)v8 != 0 && (uint8_t)v8 != 1) goto continue_b18;
                        v9 = (struct s_14102dd80_34 *)v6->f0x8_64;
                        v10 = v9->f0x2fc_8;
                        if ((v10 & 0x10) != 0 && (v9->f0x378_32 == -1 || (v10 & 4) != 0)) goto continue_b18;
                        v11 = (struct s_140fd4cb0_0 *)v9->f0x290_64;
                        if (v11 != NULL) {
                            v12 = (uint32_t)sub_140fda0c0(v9, v11);
                            if (v12 != 2) {
                                if (v12 != 63) {
                                    v6->f0x14_32 = v6->f0x14_32 | 0x100;
                                    goto continue_b18;
                                }
                                r15 = (r15 & 0xffffffffffffff00) | 1;
                                goto continue_b18;
                            }
                        }
                        v13 = v6->f0x0_64;
                        if ((uint64_t)v6 != *(uint64_u *)&g_142518a78) {
                            v7->f0x0_64 = v13;
                        } else {
                            *(uint64_u *)&g_142518a78 = v13;
                        }
                        if ((uint64_t)v6 == *(uint64_u *)&g_142518a80) {
                            *(ptr_u *)&g_142518a80 = v7;
                        }
                        v14 = *(uint64_u *)&g_142518a90;
                        if ((uint64_t)v6 < v14 || (uint64_t)v6 >= v14 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                            AK__MemoryMgr__Free(5) /* likely */;
                            *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                            goto break_b1;
                        }
                        v6->f0x0_64 = *(uint64_u *)&g_142518a88;
                        *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                        *(ptr_u *)&g_142518a88 = v6;
                        goto break_b1;
                    continue_b18:
                        v15 = (struct s_14102dd80_33 *)v6->f0x0_64;
                        if (v15 == NULL) break;
                        v7 = v6;
                        v6 = v15;
                    }
                    if ((uint8_t)r15 != 0) break;
                    v16 = v2->f0x14_32;
                    if ((v16 >> 8) & 1) {
                        v17 = *(ptr_u *)(v2->f0x8_64 + 656);
                    } else if ((uint8_t)v16 == 0 || (uint8_t)v16 == 1) {
                        v17 = NULL;
                    } else {
                        v17 = (struct s_140ffbf60_0 *)sub_140fd9100((void *)v2 + 8);
                        if (v17 == NULL) {
                            v18 = *(ptr_u *)&g_142518a78;
                            v19 = v2->f0x0_64;
                            *(uint64_u *)local_38 = v19;
                            *(ptr_u *)&local_38[8] = v4;
                            if (v2 != v18) {
                                v4->f0x0_64 = v19;
                            } else {
                                *(uint64_u *)&g_142518a78 = v19;
                            }
                            if ((uint64_t)v2 == *(uint64_u *)&g_142518a80) {
                                *(ptr_u *)&g_142518a80 = v4;
                            }
                            v20 = *(uint64_u *)&g_142518a90;
                            if ((uint64_t)v2 < v20 || (uint64_t)v2 >= v20 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                                AK__MemoryMgr__Free(5) /* likely */;
                                v3 = *(uint128_u *)local_38;
                                goto continue_b57;
                            }
                            v3 = *(uint128_u *)local_38;
                            v2->f0x0_64 = *(uint64_u *)&g_142518a88;
                            *(ptr_u *)&g_142518a88 = v2;
                            goto continue_b57;
                        }
                    }
                    v21 = v2->f0x14_32;
                    if (!((v21 >> 8) & 1)) goto break_14102e053;
                    if ((uint8_t)v21 <= 5) {
                        switch ((uint64_t)(uint8_t)v21) {
                        case 0:
                            sub_140ffc670(v17);
                            break;
                        case 1:
                            sub_140ffc670(v17);
                            sub_140ffbf60(v17);
                            break;
                        case 2:
                            sub_140ffbf60(v17);
                            break;
                        case 3:
                            sub_140ffc330(v17);
                            break;
                        case 4:
                            sub_140ffd5d0(v17, v2->f0x8_64);
                            break;
                        case 5:
                            sub_140ffc3e0(v17);
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v22 = *(ptr_u *)&g_142518a78;
                    v23 = v2->f0x0_64;
                    *(uint64_u *)local_28 = v23;
                    *(ptr_u *)&local_28[8] = v4;
                    if (v2 != v22) {
                        v4->f0x0_64 = v23;
                    } else {
                        *(uint64_u *)&g_142518a78 = v23;
                    }
                    if ((uint64_t)v2 == *(uint64_u *)&g_142518a80) {
                        *(ptr_u *)&g_142518a80 = v4;
                    }
                    v24 = *(uint64_u *)&g_142518a90;
                    if ((uint64_t)v2 < v24 || (uint64_t)v2 >= v24 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                        AK__MemoryMgr__Free(5) /* likely */;
                    } else {
                        v2->f0x0_64 = *(uint64_u *)&g_142518a88;
                        *(ptr_u *)&g_142518a88 = v2;
                    }
                    v3 = *(uint128_u *)local_28;
                continue_b57:
                    *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                    *(uint128_u *)local_58 = v3;
                    v2 = (struct s_14102dd80_32 *)(uint64_t)v3;
                    v4 = (struct s_14102dd80_32 *)(uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                }
                for (;;) {
                    *(ptr_u *)&local_58[8] = v2;
                    v1 = (struct s_14102dd80_32 *)v2->f0x0_64;
                    *(ptr_u *)local_58 = v1;
                    if (v1 == NULL) break;
                    if (v5 != v1->f0x10_32) break;
                    v2 = v1;
                }
            }
        break_14102e053:
            *(ptr_u *)&local_58[8] = v2;
            v1 = (struct s_14102dd80_32 *)v2->f0x0_64;
        }
    }
}
