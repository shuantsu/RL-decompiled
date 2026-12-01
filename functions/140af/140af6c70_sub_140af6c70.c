/* sub_140af6c70 @ 0x140af6c70
 * 1250 bytes, 30 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af6cb9 sub_140adb250
 *   0x140af6cc5 sub_140added0
 *   0x140af6cd7 sub_1403ada40
 *   0x140af6d08 sub_1403b9410
 *   0x140af6d51 sub_14032c7d0
 *   0x140af6db4 sub_1403b9c30
 *   0x140af6dd4 sub_1402ee970
 *   0x140af6de0 sub_1402f1660
 *   0x140af6e74 sub_1402d7bd0
 *   0x140af6e9b sub_140324c10
 *   0x140af6ec0 memset (import)
 *   0x140af7137 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d40358 u"None"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423d20f0 g_1423d20f0 read|write 8
 *   0x142508b88 g_142508b88 read|write 8
 * interface:
 *   signature: void sub_140af6c70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af6c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140af6c70_32 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64; /* struct s_140af6c70_34 * */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64; /* struct s_140af6c70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6c70_0) == 144, "");

struct s_140af6c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6c70_32) == 72, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af6c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_140af6c70_35 * */
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6c70_33) == 224, "");

struct s_140af6c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t f0xa2_8;
    uint8_t f0xa3_8;
    uint8_t _pad_0xa4[20];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64; /* struct s_1403b9c30_0 * */
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6c70_34) == 212, "");

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_140af6c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af6c70_36 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6c70_35) == 124, "");

struct s_140af6c70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af6c70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6c70_36) == 136, "");

// 0x140af6c70 sub_140af6c70 (1250 bytes)
// likely: that there is no result (heuristic)
void sub_140af6c70(struct s_140af6c70_0 *a1)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140af6c70_33 *v3, *v11;
    struct s_140af6c70_34 *v4;
    struct s_1403b9c30_0 *v5;
    struct s_140af6c70_35 *v6;
    void *v7;
    struct s_140af6c70_36 *v8;
    uint64_t v9, v15, v16, v18, v19, v20, v21, v22, v23;
    int32_t v10, v12, v13, v14;
    int64_t v17;

    if (a1->f0x88_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_142508b88;
    v2 = *(ptr_u *)(a1->f0x40_64 + 64);
    if (v1 == NULL) {
        *(uint64_u *)&g_142508b88 = sub_140adb250(u"Engine");
        sub_140added0();
        v1 = *(ptr_u *)&g_142508b88;
    }
    if ((uint64_t)v2 == 0xffffffffffffffff) {
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v3 = (struct s_140af6c70_33 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v4 = (struct s_140af6c70_34 *)a1->f0x68_64;
    a1->f0x88_64 = (uint64_t)v3;
    v3->f0x78_8 = v4->f0xa0_8;
    v3->f0x79_8 = v4->f0xa1_8;
    v3->f0x7a_8 = v4->f0xa2_8;
    v3->f0x7b_8 = v4->f0xa3_8;
    sub_14032c7d0((void *)v3 + 128, (void *)v4 + 168);
    v3->f0x90_32 = v4->f0xb8_32;
    v3->f0x94_32 = v4->f0xbc_32;
    v3->f0x98_64 = v4->f0xc0_64;
    v5 = *(ptr_u *)(a1->f0x68_64 + 192);
    if (v5 != NULL) {
        v6 = (struct s_140af6c70_35 *)sub_1403b9c30(v5, __noarg, a1->f0x88_64, u"None", 0xffffffffffffffff, 0, 0);
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_1423d20f0;
            if (v7 == NULL) {
                *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                sub_1402f1660();
                v7 = *(ptr_u *)&g_1423d20f0;
                if (v7 == NULL) goto L_b14;
            }
            v8 = (struct s_140af6c70_36 *)v6->f0x50_64;
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                while (v8 != v7) {
                    v8 = (struct s_140af6c70_36 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v6 = NULL;
                        break;
                    }
                }
            }
        }
    L_b14:
        *(ptr_u *)(a1->f0x88_64 + 152) = v6;
        v9 = *(uint64_u *)(a1->f0x88_64 + 152) + 120;
        *(uint32_u *)v9 = *(uint32_u *)v9 | 2;
    }
    v10 = *(uint32_u *)(a1->f0x68_64 + 208);
    if (v10 < 1) {
        VCALL(a1, 58)(a1, 1, 0) /* likely */;
        return;
    }
    v11 = (struct s_140af6c70_33 *)a1->f0x88_64;
    v12 = v11->f0xd8_32;
    v13 = v11->f0xdc_32;
    v14 = v12 + v10;
    v11->f0xd8_32 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 12);
        v11->f0xdc_32 = v15;
        v16 = v11->f0xd0_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            v11->f0xd0_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 2, 8) /* likely */;
        }
    }
    memset(v11->f0xd0_64 + (int64_t)v12 * 12, 0, (int64_t)v10 * 12) /* likely */;
    if (v10 < 4) {
        v17 = 0;
    } else {
        v18 = ((uint64_t)((int64_t)v10 - 4) >> 2) + 1;
        v19 = 0;
        v20 = 36;
        v21 = v18;
        do {
            v19 = v19 + 48;
            v20 = v20 + 48;
            *(uint32_u *)(v19 + *(uint64_u *)(a1->f0x88_64 + 208) - 48) = *(uint32_u *)(v19 + *(uint64_u *)(a1->f0x68_64 + 200) - 48);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 44) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 44);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 40) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 40);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 36) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 36);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 32) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 32);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 28) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 28);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 24) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v20 - 60);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 20) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 20);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 16) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 16);
            *(uint32_u *)(v19 + *(uint64_u *)(a1->f0x88_64 + 208) - 12) = *(uint32_u *)(v19 + *(uint64_u *)(a1->f0x68_64 + 200) - 12);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 8) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 8);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v19 - 4) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v19 - 4);
            v21 = v21 - 1;
        } while (v21 != 0);
        v17 = v18 << 2;
    }
    if (v17 < v10) {
        v22 = v17 * 12;
        v23 = v10 - v17;
        do {
            v22 = v22 + 12;
            *(uint32_u *)(v22 + *(uint64_u *)(a1->f0x88_64 + 208) - 12) = *(uint32_u *)(v22 + *(uint64_u *)(a1->f0x68_64 + 200) - 12);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v22 - 8) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v22 - 8);
            *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 208) + v22 - 4) = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 200) + v22 - 4);
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    VCALL(a1, 58)(a1, 1, 0) /* likely */;
    return;
}
