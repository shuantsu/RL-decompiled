/* sub_140d41350 @ 0x140d41350
 * 796 bytes, 24 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d413a6 (indirect)
 *   0x140d413de sub_140324c10
 *   0x140d41416 sub_140324c10
 *   0x140d4142d sub_1402e3790
 *   0x140d41449 sub_140b60150
 *   0x140d41455 sub_140b635f0
 *   0x140d41461 sub_1403ada40
 *   0x140d4148e sub_1403b9410
 *   0x140d414a6 sub_1406d75b0
 *   0x140d414d7 sub_140b601f0
 *   0x140d414e3 sub_140b63650
 *   0x140d414ef sub_1403ada40
 *   0x140d4151c sub_1403b9410
 *   0x140d41530 sub_140942d80
 *   0x140d41548 sub_14094c490
 *   0x140d41550 _wtoi (import)
 *   0x140d4156a sub_14094c490
 *   0x140d41572 _wtoi (import)
 *   0x140d415b9 (indirect)
 *   0x140d415da sub_140c3cc10
 *   0x140d415e3 ordinal_9 (import)
 *   0x140d415fe sub_140324820
 *   0x140d4160b sub_1402d35a0
 *   0x140d4161d sub_140324820
 *   0x140d41633 sub_140324820
 *   0x140d41649 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e04460 u"MaxPub="
 *   0x141e04478 u"MaxPri="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e0445c g_141e0445c arg
 *   0x141e04470 g_141e04470 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1425097c8 g_1425097c8 read|write 8
 *   0x142509808 g_142509808 read|write 8
 * interface:
 *   signature: void sub_140d41350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d41350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1248];
    uint64_t f0x4e8_64; /* struct s_140d41350_32 * */
    uint64_t f0x4f0_64;
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_0) == 1280, "");

struct s_140d41350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140d41350_33 * */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_32) == 208, "");

struct s_140d41350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_33) == 16, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d41350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_34) == 172, "");

struct s_140d41350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_35) == 176, "");

struct s_140d41350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_36) == 164, "");

struct s_140d41350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_37) == 168, "");

struct s_140d41350_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_38) == 188, "");

struct s_140d41350_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_39) == 188, "");

struct s_140d41350_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41350_40) == 12, "");

// 0x140d41350 sub_140d41350 (796 bytes)
// likely: that there is no result (heuristic)
void sub_140d41350(struct s_140d41350_0 *a1, void *a2)
{
    struct s_140d41350_32 *v1, *v4, *v9;
    uint64_t v2, v5, v6, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24;
    void *v3;
    struct s_1403b9410_0 *v7;
    struct s_1403b9410_1 *v8;
    int64_t v10;
    struct s_1403b9410_0 *v12;
    struct s_1403b9410_1 *v13;
    struct s_140d41350_40 *v20;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint16_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d41350_32 *)a1->f0x4e8_64;
    if (v1 != NULL) {
        if ((int32_t)v1->f0xc8_32 >= 1) {
            v2 = v1->f0xc0_64 + 8;
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            *(uint64_u *)v2 = 0;
            v4 = (struct s_140d41350_32 *)a1->f0x4e8_64;
            v4->f0xc8_32 = 0;
            if (v4->f0xcc_32 != 0) {
                v4->f0xcc_32 = 0;
                v5 = v4->f0xc0_64;
                if (v5 != 0) {
                    v4->f0xc0_64 = sub_140324c10(v5, 0, 8) /* likely */;
                }
            }
        }
    }
    a1->f0x4e8_64 = 0;
    a1->f0x4f8_32 = 0;
    if (a1->f0x4fc_32 != 0) {
        a1->f0x4fc_32 = 0;
        v6 = a1->f0x4f0_64;
        if (v6 != 0) {
            a1->f0x4f0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    if (a2 == NULL) {
        return;
    }
    sub_1402e3790((void *)a1 + 1264, a2);
    shadow_0 = 0;
    v7 = *(ptr_u *)&g_1425097c8;
    if (v7 == NULL) {
        *(uint64_u *)&g_1425097c8 = sub_140b60150(u"Engine");
        sub_140b635f0();
        v7 = *(ptr_u *)&g_1425097c8;
    }
    v8 = (struct s_1403b9410_1 *)sub_1403ada40();
    v9 = (struct s_140d41350_32 *)sub_1403b9410(v7, v8, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0x4e8_64 = (uint64_t)v9;
    v10 = sub_1406d75b0((void *)v9 + 192, 1);
    v11 = ((int64_t)(int32_t)v10 << 4) + *(uint64_u *)(a1->f0x4e8_64 + 192);
    shadow_0 = 0;
    v12 = *(ptr_u *)&g_142509808;
    if (v12 == NULL) {
        *(uint64_u *)&g_142509808 = sub_140b601f0(u"Engine");
        sub_140b63650();
        v12 = *(ptr_u *)&g_142509808;
    }
    v13 = (struct s_1403b9410_1 *)sub_1403ada40();
    *(uint64_u *)v11 = sub_1403b9410(v12, v13, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_140942d80(&local_78, 0, a2, 0);
    v14 = sub_14094c490(&local_78, u"MaxPub=", &g_141e0445c);
    v15 = _wtoi(v14) /* likely */;
    v16 = sub_14094c490(&local_78, u"MaxPri=", &g_141e04470);
    v17 = _wtoi(v16) /* likely */;
    *(uint32_u *)(*(uint64_u *)v11 + 168) = v15;
    *(uint32_u *)(*(uint64_u *)v11 + 172) = v17;
    *(uint32_u *)(*(uint64_u *)v11 + 160) = v15;
    *(uint32_u *)(*(uint64_u *)v11 + 164) = v17;
    v18 = *(uint64_u *)v11 + 184;
    *(uint32_u *)v18 = *(uint32_u *)v18 & 0xfffffffd;
    v19 = *(uint64_u *)v11 + 184;
    *(uint32_u *)v19 = *(uint32_u *)v19 | 0x400;
    v20 = (struct s_140d41350_40 *)VCALL(a1, 87)(a1) /* likely */;
    sub_140c3cc10((void *)v20 + 8, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, &shadow_0);
    v20->f0xa_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(local_58) /* likely */;
    *(ptr_u *)(v11 + 8) = v20;
    local_28 = 0;
    v21 = local_30;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_30 = 0;
    }
    sub_1402d35a0(local_40);
    local_48 = 0;
    v22 = local_50;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v23 = local_68;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_68 = 0;
    }
    local_70 = 0;
    v24 = local_78;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
