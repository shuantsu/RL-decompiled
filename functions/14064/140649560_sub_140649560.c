/* sub_140649560 @ 0x140649560
 * 940 bytes, 32 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140649588 (indirect)
 *   0x140649598 sub_140547b70
 *   0x1406495d2 sub_14054ace0
 *   0x1406495e3 sub_140a9d980
 *   0x1406495fd (indirect)
 *   0x140649626 (indirect)
 *   0x140649685 (indirect)
 *   0x140649693 (indirect)
 *   0x1406496c8 (indirect)
 *   0x1406496ed (indirect)
 *   0x140649714 (indirect)
 *   0x140649731 (indirect)
 *   0x14064973b sub_14054abe0
 *   0x14064977b sub_140300220
 *   0x1406497ac sub_1403029c0
 *   0x1406497c3 sub_140300220
 *   0x140649806 sub_140300650
 *   0x140649847 sub_140300650
 *   0x14064988c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406498ad sub_140a9d9e0
 *   0x1406498b9 sub_140556be0
 *   0x1406498be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406498c9 sub_140548690
 *   0x1406498ed (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4f188 g_141c4f188 stored
 *   0x1422b1410 g_1422b1410 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140649560(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140649560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649560_0) == 176, "");

struct s_140649560_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649560_32) == 16, "");

struct s_140649560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1146 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649560_33) == 16, "");

struct class_141c4f188; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140649560 sub_140649560 (940 bytes)
// likely: that there is no result (heuristic)
void sub_140649560(struct s_140649560_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v6, v7, v17, v18, v20;
    void *v2, *v3, *v9, *v13, *v14, *v15, *v16, *v23, *v24;
    uint64_t v4, v8, v10, v11, v12, v22;
    struct s_140649560_32 *v19;
    struct class_141c4f188 *v21;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_40[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    ((fn_t)*(uint64_u *)&g_1422b1410)() /* likely */;
    sub_140547b70(local_68, 1);
    a1->f0xa8_32 = a3;
    a1->f0xac_32 = a4;
    v1 = a1->f0xa4_32;
    a1->f0xa4_32 = ((v1 ^ a5) & 1) ^ v1;
    v2 = (void *)(a1 == NULL ? 0 : (uint64_t)a1 + 16);
    sub_14054ace0(v2);
    sub_140a9d980(&g_142505eb0, 0, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b8df0;
    VCALL(v3, 4)(v3, 49, a1, 0) /* likely */;
    if (a2 == 0) {
        if (*(uint32_u *)&g_1424f69cc == 0) {
            v4 = a1->f0x98_64;
            v5 = a1->f0xac_32;
            v6 = a1->f0xa8_32;
            v7 = a1->f0xa4_32 & 1;
            if (v4 == 0) {
                v8 = VCALL(a1, 7)(a1, v4) /* likely */;
                v9 = *(ptr_u *)&g_1424f43b0;
                VCALL(v9, 87)(v9, shadow_0, v8, v6, v5, v7, a6) /* likely */;
                v10 = *(uint64_u *)shadow_0;
                v11 = a1->f0x98_64;
                if (v10 == 0) {
                    v12 = v10;
                } else {
                    v13 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v13, 191)(v13, v10) /* likely */;
                    v12 = *(uint64_u *)shadow_0;
                }
                a1->f0x98_64 = v10;
                if (v11 != 0) {
                    v14 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v14, 217)(v14, v11) /* likely */;
                    v12 = *(uint64_u *)shadow_0;
                }
                if (v12 != 0) {
                    v15 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v15, 217)(v15, v12) /* likely */;
                }
            } else {
                v16 = *(ptr_u *)&g_1424f43b0;
                VCALL(v16, 88)(v16, v4, v6, v5, v7, a6) /* likely */;
            }
            sub_14054abe0(v2);
            v17 = a1->f0xa8_32;
            if (v17 != 0) {
                v18 = a1->f0xac_32;
                if (v18 != 0) {
                    if (*(uint32_u *)&g_1424f68a0 == 0) {
                        *(uint32_u *)shadow_0 = v17;
                        *(uint32_u *)&shadow_0[4] = v18;
                        local_58 = (uint64_t)&g_141c4f188;
                        local_50 = *(uint64_u *)shadow_0;
                        a5 = 0;
                        AK__TempAlloc__DumpTempAllocsToFile();
                        if (*(uint32_u *)&g_142505fec != v17 || *(uint32_u *)&g_142505ff0 != v18) {
                            sub_140a9d9e0(&g_142505eb0, v17, v18);
                            sub_140556be0(&g_142505eb0);
                        }
                        AK__TempAlloc__DumpTempAllocsToFile();
                    } else {
                        sub_140300220(&local_58, &g_1424f6f60, 16);
                        v19 = (struct s_140649560_32 *)local_50;
                        v20 = local_48 - (uint32_t)(uint64_t)v19;
                        if (v20 > 15) {
                            if (v19 != NULL) {
                                *(uint32_u *)shadow_0 = a1->f0xa8_32;
                                *(uint32_u *)&shadow_0[4] = a1->f0xac_32;
                                v19->f0x0_64 = (uint64_t)&g_141c4f188;
                                v19->f0x8_64 = *(uint64_u *)shadow_0;
                            }
                        } else {
                            if (v19 != NULL) {
                                v19->f0x0_64 = (uint64_t)&g_141b8b8f0;
                                v19->f0x8_32 = v20;
                            }
                            sub_1403029c0(&local_58);
                            v21 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 16) + 8);
                            if (v21 != NULL) {
                                *(uint32_u *)shadow_0 = a1->f0xa8_32;
                                *(uint32_u *)&shadow_0[4] = a1->f0xac_32;
                                v21->vt = (void *)&g_141c4f188;
                                v21->f0x8_64 = *(uint64_u *)shadow_0;
                            }
                            sub_140300650(local_40);
                        }
                        sub_140300650(&local_58);
                    }
                }
            }
        }
    } else {
        v22 = a1->f0x98_64;
        if (v22 != 0) {
            a1->f0x98_64 = 0;
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 217)(v23, v22) /* likely */;
        }
    }
    sub_140548690(local_68);
    if (a2 == 0) {
        v24 = *(ptr_u *)&g_1423b8df0;
        if (v24 != NULL) {
            VCALL(v24, 4)(v24, 50, a1, 0) /* likely */;
        }
    }
    return;
}
