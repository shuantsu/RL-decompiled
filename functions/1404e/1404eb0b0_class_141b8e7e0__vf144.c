/* class_141b8e7e0::vf144 @ 0x1404eb0b0
 * name: class_141b8e7e0::vf144 (vtable); C name class_141b8e7e0__vf144
 * 740 bytes, 39 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3230
 * calls:
 *   0x1404eb0ef sub_1404ab640
 *   0x1404eb0ff (indirect)
 *   0x1404eb1af sub_14038f5c0
 *   0x1404eb224 class_141b5e8a8::class_141b5e8a8
 *   0x1404eb24a sub_1403ad9a0
 *   0x1404eb256 sub_1403ae6f0
 *   0x1404eb269 sub_1404effa0
 *   0x1404eb277 sub_14033a060
 *   0x1404eb32a sub_1404c8ac0
 *   0x1404eb343 (indirect)
 *   0x1404eb36e sub_140324820
 * structure: 23 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bb4f52 u"MaterialExpressionStaticSwitchParameter"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5840 g_1424f5840 read|write 8
 * class: class_141b8e7e0 (slot 144, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 144 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 144 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf144(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf143 at 0x1404d9fa5, through class_141b8e7e0::vf144
 * virtual caller (likely): class_141b8e7e0::vf144 at 0x1404eb343, through class_141b8e7e0::vf144
 */
struct s_1404ab640_0; /* likely: accessed elsewhere (types.h) */

struct s_1404eb0b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1404eb0b0_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[12];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[48];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb0b0_1) == 304, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404eb0b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb0b0_2) == 76, "");

struct s_1404eb0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404eb0b0_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb0b0_32) == 28, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404eb0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404eb0b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb0b0_33) == 136, "");

struct s_1404eb0b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eb0b0_34) == 16, "");

// 0x1404eb0b0 class_141b8e7e0__vf144 (740 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf144(struct class_141b8e7e0 *this, struct s_1404eb0b0_1 *a2, struct s_1404eb0b0_2 *a3, struct s_1404ab640_0 *a4, uint64_t a5)
{
    struct s_1404eb0b0_32 *v1;
    uint64_t v2, v4, v6, v14, v18, v22, v24;
    int32_t v3, v5, v9, v20, v21, v23;
    uint32_t v7, v11, v17;
    void *v8, *v10, *v15;
    struct class_141b5e8a8 *v12;
    struct class_141b5e8a8 *v13;
    struct s_1404eb0b0_33 *v16;
    struct s_1404eb0b0_34 *v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    sub_1404ab640(a4, &local_58, &shadow_1, 0);
    VCALL(a2, 82)(a2, &local_48) /* likely */;
    if (*(int32_u *)local_40 >= 1) {
        v1 = (struct s_1404eb0b0_32 *)a5;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(local_48 + v2);
            local_58 = v4;
            if (v4 == 0) goto continue_b35;
            v5 = a3->f0x48_32;
            if (v5 != 0) {
                v6 = a3->f0x40_64;
                v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a3 + 56 : 0) | v6) + ((((int64_t)v5 - 1) & (int32_t)v4) << 2));
                v8 = (void *)a3->f0x0_64;
                v9 = v7;
                while (v9 != -1) {
                    v10 = v8 + ((int64_t)v9 << 4);
                    if (*(uint64_u *)v10 == v4) goto continue_b35;
                    v11 = *(uint32_u *)(v10 + 8);
                    v9 = v11;
                }
            }
            if (*(uint64_u *)v4 == 0) goto continue_b35;
            if (v1 != NULL) {
                if (*(uint64_u *)&g_1424f5840 == 0) {
                    v12 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_50 = (uint64_t)v12;
                    if (v12 == NULL) {
                        v13 = NULL;
                    } else {
                        v13 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v12, 0, 352, 0, 0, u"MaterialExpressionStaticSwitchParameter", u"Engine", u"Engine", 0x408408400004000, class_141bc7bd0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424f5840 = v13;
                    v14 = *(uint64_u *)&g_142471e78;
                    if (v14 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v14 = *(uint64_u *)&g_142471e78;
                        v13 = *(ptr_u *)&g_1424f5840;
                    }
                    sub_14033a060(sub_1404effa0(), v13, v14);
                    this = (struct class_141b8e7e0 *)shadow_0;
                    a4 = (struct s_1404ab640_0 *)shadow_3;
                }
                v15 = *(ptr_u *)&g_1424f5840;
                if (v15 != NULL) {
                    v16 = (struct s_1404eb0b0_33 *)a2->f0x50_64;
                    if (v16 == NULL) goto L_b34;
                    while (v16 != v15) {
                        v16 = (struct s_1404eb0b0_33 *)v16->f0x80_64;
                        if (v16 == NULL) goto L_b34;
                    }
                }
                if (a2 != NULL) {
                    v17 = a2->f0xe0_32 & 1;
                    v18 = a2->f0xc0_64;
                    if ((int32_t)v1->f0x18_32 >= 1) {
                        v19 = (struct s_1404eb0b0_34 *)v1->f0x10_64;
                        v20 = 0;
                        do {
                            if (v19->f0x0_64 == v18 && v19->f0xc_32 == 1) {
                                v17 = v19->f0x8_32;
                                goto L_b30;
                            }
                            v21 = v20 + 1;
                            v19 = (void *)v19 + 32;
                            v20 = v21;
                        } while (v20 < (int32_t)v1->f0x18_32);
                    }
                L_b30:
                    if (v17 != 1) {
                        v22 = a2->f0x128_64;
                    } else {
                        v22 = a2->f0xf0_64;
                    }
                    if (*(uint64_u *)v4 != v22) goto continue_b35;
                }
            }
        L_b34:
            sub_1404c8ac0(a3, &shadow_1, &local_58, 0);
            this->vt->vf144(this, *(uint64_u *)v4, a3, a4, v1) /* likely */;
        continue_b35:
            v23 = v3 + 1;
            v2 = v2 + 8;
            v3 = v23;
        } while (v3 < *(int32_u *)local_40);
    }
    *(uint64_u *)local_40 = 0;
    v24 = local_48;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return 1;
}
