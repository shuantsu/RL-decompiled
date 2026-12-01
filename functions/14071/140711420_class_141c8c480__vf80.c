/* class_141c8c480::vf80 @ 0x140711420
 * name: class_141c8c480::vf80 (vtable); C name class_141c8c480__vf80
 * 933 bytes, 30 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140711445 class_141c8a330::vf80
 *   0x14071145e (indirect)
 *   0x140711495 sub_1408c0230
 *   0x1407114a1 sub_1408c3e80
 *   0x1407114cf sub_1403b9410
 *   0x140711509 sub_1408c0190
 *   0x140711515 sub_1408c3e00
 *   0x140711543 sub_1403b9410
 *   0x14071157d sub_1405f1a60
 *   0x140711589 sub_1405f52e0
 *   0x1407115b7 sub_1403b9410
 *   0x1407115f5 sub_1405f1060
 *   0x140711601 sub_1405f4ce0
 *   0x14071162f sub_1403b9410
 *   0x140711657 sub_1402d7bd0
 *   0x14071167f sub_140324c10
 *   0x1407116c9 sub_140324c10
 *   0x1407116ec memcpy (import)
 *   0x1407116fb sub_1403ad960
 *   0x140711724 sub_1403a6150
 *   0x14071174e sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fa040 g_1424fa040 read|write 8
 *   0x1424fa068 g_1424fa068 read|write 8
 *   0x1424ff5a8 g_1424ff5a8 read|write 8
 *   0x1424ff5b0 g_1424ff5b0 read|write 8
 * class: class_141c8c480 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8c480 vtable_141c8c480 [code]
 * interface:
 *   signature: void class_141c8c480__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140711420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140711420_36 * */
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* struct s_140711420_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_1) == 232, "");

struct class_141c8c480; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32 */

struct s_140711420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140711420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_32) == 72, "");

struct s_140711420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_33) == 544, "");

struct s_140711420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_140711420_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_34) == 1088, "");

struct s_140711420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_35) == 384, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140711420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[144];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_36) == 344, "");

struct s_140711420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_37) == 648, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140711420_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140711420_38) == 200, "");

// 0x140711420 class_141c8c480__vf80 (933 bytes)
// likely: that there is no result (heuristic)
void class_141c8c480__vf80(struct class_141c8c480 *this, struct s_140711420_1 *a2)
{
    struct s_140711420_32 *v1;
    struct s_140711420_33 *v2;
    struct s_140711420_34 *v3;
    struct s_140711420_35 *v4;
    uint64_t v5, v7, v10, v12, v14, v18, v19, v22, v24;
    struct s_1403b9410_0 *v6;
    struct s_1403b9410_0 *v8;
    struct s_140711420_36 *v9;
    struct s_1403b9410_0 *v11;
    struct s_1403b9410_0 *v13;
    int32_t v15, v16, v17, v23;
    struct s_1403ad810_0 *v20;
    uint32_t v21;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    v1 = (struct s_140711420_32 *)this->f0x40_64;
    v2 = (struct s_140711420_33 *)v1->f0x40_64;
    if (a2 == NULL) {
        this->f0x60_32 = v2->f0x21c_32;
        return;
    }
    v3 = (struct s_140711420_34 *)VCALL(v1, 78)(v1) /* likely */;
    v4 = (struct s_140711420_35 *)a2->f0xe0_64;
    if (v4 == NULL) {
        v5 = *(uint64_u *)&g_1423b8e68;
        shadow_0 = 0;
        v6 = *(ptr_u *)&g_1424ff5a8;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424ff5a8 = sub_1408c0230(u"Engine");
            sub_1408c3e80();
            v6 = *(ptr_u *)&g_1424ff5a8;
        }
        v4 = (struct s_140711420_35 *)sub_1403b9410(v6, a2, shadow_0, 0, 0, v5, 0, 0);
        a2->f0xe0_64 = (uint64_t)v4;
    }
    if (a2->f0xd8_64 == 0) {
        v7 = *(uint64_u *)&g_1423b8e68;
        shadow_0 = 0;
        v8 = *(ptr_u *)&g_1424ff5b0;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424ff5b0 = sub_1408c0190(u"Engine");
            sub_1408c3e00();
            v8 = *(ptr_u *)&g_1424ff5b0;
        }
        a2->f0xd8_64 = sub_1403b9410(v8, v4, shadow_0, 0, 0, v7, 0, 0);
    }
    v9 = (struct s_140711420_36 *)a2->f0xc8_64;
    if (v9 == NULL) {
        v10 = *(uint64_u *)&g_1423b8e68;
        shadow_0 = 0;
        v11 = *(ptr_u *)&g_1424fa068;
        if (v11 == NULL) {
            *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
            sub_1405f52e0();
            v11 = *(ptr_u *)&g_1424fa068;
        }
        v9 = (struct s_140711420_36 *)sub_1403b9410(v11, a2, shadow_0, 0, 0, v10, 0, 0);
        a2->f0xc8_64 = (uint64_t)v9;
    }
    if (v9->f0xb8_32 == 0) {
        v12 = *(uint64_u *)&g_1423b8e68;
        shadow_0 = 0;
        v13 = *(ptr_u *)&g_1424fa040;
        if (v13 == NULL) {
            *(uint64_u *)&g_1424fa040 = sub_1405f1060(u"Engine");
            sub_1405f4ce0();
            v13 = *(ptr_u *)&g_1424fa040;
        }
        v14 = sub_1403b9410(v13, a2, shadow_0, 0, 0, v12, 0, 0);
        v15 = v9->f0xb8_32;
        v16 = v15 + 1;
        v9->f0xb8_32 = v16;
        v17 = v9->f0xbc_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
            v9->f0xbc_32 = v18;
            v19 = v9->f0xb0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                v9->f0xb0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(v9->f0xb0_64 + ((int64_t)v15 << 3)) = v14;
    }
    v20 = *(ptr_u *)(v3->f0x438_64 + 640);
    if (v20 != NULL) {
        sub_1403ad960(v20, &local_38, 0);
        v21 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v22 = sub_140324c10(v20, 10, 8) /* likely */;
        local_38 = v22;
        v23 = *(uint32_u *)local_30;
        if (v23 == 0) {
            v21 = v23;
        } else {
            memcpy(v22, u"None", (int64_t)v23 << 1) /* likely */;
            v21 = *(uint32_u *)local_30;
        }
    }
    sub_1403a6150(&shadow_0, v21 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)(a2->f0xe0_64 + 376) = shadow_0;
    *(uint64_u *)local_30 = 0;
    v24 = local_38;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_u *)(a2->f0xc8_64 + 176) + 192) = a2->f0xd0_64;
    *(uint64_u *)(a2->f0xc8_64 + 336) = a2->f0xd8_64;
    *(uint64_u *)(a2->f0xc8_64 + 136) = v3->f0x438_64;
    this->f0x60_32 = v2->f0x21c_32;
    return;
}
