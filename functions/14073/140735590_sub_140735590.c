/* sub_140735590 @ 0x140735590
 * 663 bytes, 33 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073560f sub_1403c4d50
 *   0x14073562c sub_1403b0f80
 *   0x140735645 sub_140324820
 *   0x14073565f GetOutermost
 *   0x140735696 sub_140396190
 *   0x1407356b5 sub_1403963c0
 *   0x1407356cc sub_140324820
 *   0x1407356e8 sub_140324820
 *   0x140735703 sub_14094c940
 *   0x14073570f sub_14094e900
 *   0x140735728 sub_1403bda00
 *   0x140735745 (indirect)
 *   0x14073578a memmove (import)
 *   0x1407357a7 sub_1402d7bd0
 *   0x1407357d7 sub_140324c10
 *   0x1407357f1 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c8ff70 u"UnrealEd"
 *   0x141c8ff88 "CannotOpenPIEMapsForEditing"
 *   0x141c8ffa8 u"TheWorld"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1424ffcc0 g_1424ffcc0 read|write 8
 * interface:
 *   signature: void sub_140735590(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140735590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1144];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint32_t f0x48c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_0) == 1168, "");

struct s_140735590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_32) == 112, "");

struct s_140735590_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_33) == 12, "");

struct s_140735590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_34) == 300, "");

struct s_140735590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_35) == 300, "");

struct s_140735590_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140735590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140735590_38 * */
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_37) == 144, "");

struct s_140735590_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735590_38) == 504, "");

// 0x140735590 sub_140735590 (663 bytes)
// likely: that there is no result (heuristic)
void sub_140735590(struct s_140735590_0 *a1)
{
    int32_t v1, v17, v21;
    uint64_t v2, v4, v9, v12, v13, v18, v19, v20;
    uint32_t v3, v10;
    struct s_140735590_32 *v5;
    struct s_140735590_33 *v6;
    void *v7, *v14, *v16;
    struct s_140735590_34 *v8;
    struct s_140735590_36 *v11;
    struct s_140735590_37 *v15;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    if (*(uint32_u *)&g_1423b8e18 != 0 || *(uint32_u *)&g_1423c1718 != 0) {
        return;
    }
    if ((int32_t)a1->f0x488_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)shadow_1;
    do {
        v5 = *(ptr_u *)(v2 + a1->f0x480_64);
        if (v5 != NULL) {
            v6 = (struct s_140735590_33 *)sub_1403c4d50((void *)v5 + 96, &local_48);
            if (v6->f0x8_32 == 0) {
                v7 = (void *)&g_141a682c0;
            } else {
                v7 = (void *)v6->f0x0_64;
            }
            v8 = (struct s_140735590_34 *)sub_1403b0f80(0, v7, 0);
            local_40 = 0;
            v9 = local_48;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_48 = 0;
            }
            if (v8 != NULL) {
                v10 = *(uint32_u *)(GetOutermost(a1) + 296) & 0x100000;
                if ((v8->f0x128_32 & 0x100000) != 0 && v10 == 0) {
                    v11 = (struct s_140735590_36 *)sub_140396190(&local_38, "CannotOpenPIEMapsForEditing", u"UnrealEd", 0);
                    if (v11->f0x8_32 == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = v11->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e68, v12) /* likely */;
                    local_30 = 0;
                    v13 = local_38;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        local_38 = 0;
                    }
                    if (((uint8_t)v3 & 1) != 0) {
                        v3 = v3 & 0xfffffffe;
                        if (v4 != 0) {
                            sub_140324820(v4) /* likely */;
                            v4 = 0;
                        }
                    }
                }
                v14 = *(ptr_u *)&g_1424ffcc0;
                if (v14 == NULL) {
                    *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
                    sub_14094e900();
                    v14 = *(ptr_u *)&g_1424ffcc0;
                }
                v15 = (struct s_140735590_37 *)sub_1403bd850(v14, v8, u"TheWorld", 0);
                v16 = (void *)(v15->f0x28_64 + 496);
                VCALL(v16, 5)(v16, v15) /* likely */;
                v5->f0x68_64 = v15->f0x88_64;
                goto continue_b31;
            }
        }
        v17 = a1->f0x488_32 + ~v1;
        if (v17 != 0) {
            v18 = a1->f0x480_64;
            memmove(v18 + ((int64_t)v1 << 3), v18 + ((int64_t)(v1 + 1) << 3), (int64_t)v17 << 3, v18) /* likely */;
        }
        a1->f0x488_32 = a1->f0x488_32 - 1;
        v19 = sub_1402d7bd0(a1->f0x488_32, a1->f0x48c_32, 8);
        if ((uint32_t)v19 != a1->f0x48c_32) {
            a1->f0x48c_32 = v19;
            v20 = a1->f0x480_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                a1->f0x480_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
            }
        }
        VCALL(a1, 58)(a1, 1, 0) /* likely */;
        v1 = v1 - 1;
        v2 = v2 - 8;
    continue_b31:
        v21 = v1 + 1;
        v1 = v21;
        v2 = v2 + 8;
    } while (v1 < (int32_t)a1->f0x488_32);
    return;
}
