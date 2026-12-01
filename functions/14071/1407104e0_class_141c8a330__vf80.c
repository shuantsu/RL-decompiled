/* class_141c8a330::vf80 @ 0x1407104e0
 * name: class_141c8a330::vf80 (vtable); C name class_141c8a330__vf80
 * 441 bytes, 20 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071050a (indirect)
 *   0x14071052f sub_14063d250
 *   0x14071053b sub_14063f5e0
 *   0x14071058c (indirect)
 *   0x1407105ab sub_1407183e0
 *   0x1407105b6 sub_14084b110
 *   0x1407105d7 sub_140324960
 *   0x1407105e6 sub_14083ead0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb490 g_1424fb490 read|write 8
 * class: class_141c8a330 (slot 80, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 80 of 0x141c8a330 vtable_141c8a330 [code]
 *   slot 80 of 0x141c8aae0 vtable_141c8aae0 [code]
 *   slot 80 of 0x141c8b520 vtable_141c8b520 [code]
 *   slot 80 of 0x141c8ba40 vtable_141c8ba40 [code]
 *   slot 80 of 0x141c8bf60 vtable_141c8bf60 [code]
 *   slot 80 of 0x141c8c9a0 vtable_141c8c9a0 [code]
 *   slot 80 of 0x141c8d900 vtable_141c8d900 [code]
 * interface:
 *   signature: void class_141c8a330__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8a330; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1407104e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_1407104e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407104e0_32) == 136, "");

struct s_1407104e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407104e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407104e0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407104e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407104e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407104e0_34) == 136, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407104e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407104e0_35) == 232, "");

// 0x1407104e0 class_141c8a330__vf80 (441 bytes)
// likely: that there is no result (heuristic)
void class_141c8a330__vf80(struct class_141c8a330 *this, void *a2)
{
    struct s_1407104e0_32 *v1;
    struct s_1407104e0_33 *v2;
    void *v3, *v5, *v10;
    struct s_1407104e0_34 *v4;
    struct s_1407104e0_35 *v6, *v7, *v9;
    uint64_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_1407104e0_32 *)this->f0x40_64;
    if (v1->f0x80_64 != 0) {
        return;
    }
    v2 = (struct s_1407104e0_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424fb490;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fb490 = sub_14063d250(u"Engine");
        sub_14063f5e0();
        v3 = *(ptr_u *)&g_1424fb490;
        if (v3 == NULL) goto L_b9;
    }
    v4 = (struct s_1407104e0_34 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_1407104e0_34 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b9:
    if ((uint32_t)VCALL(a2, 103)(a2, shadow_0) /* likely */ == 0) {
        return;
    }
    v5 = (void *)v2 + 632;
    if ((uint32_t)sub_14084b110(v5, sub_1407183e0(shadow_2, shadow_0)) == 0) {
        return;
    }
    if (v1->f0x80_64 == 0) {
        v6 = (struct s_1407104e0_35 *)sub_140324960(360, 8) /* likely */;
        v1->f0x80_64 = (uint64_t)v6;
        sub_14083ead0(v6);
    }
    v7 = (struct s_1407104e0_35 *)v1->f0x80_64;
    if (v7 != NULL) {
        v8 = 2;
        for (;;) {
            v9 = (void *)v7 + 128;
            v10 = v5 + 128;
            *(uint128_u *)v7 = *(uint128_u *)v5;
            *(uint128_u *)((void *)v7 + 16) = *(uint128_u *)(v5 + 16);
            *(uint128_u *)((void *)v7 + 32) = *(uint128_u *)(v5 + 32);
            *(uint128_u *)((void *)v7 + 48) = *(uint128_u *)(v5 + 48);
            *(uint128_u *)((void *)v7 + 64) = *(uint128_u *)(v5 + 64);
            *(uint128_u *)((void *)v7 + 80) = *(uint128_u *)(v5 + 80);
            *(uint128_u *)((void *)v7 + 96) = *(uint128_u *)(v5 + 96);
            *(uint128_u *)((void *)v7 + 112) = *(uint128_u *)(v5 + 112);
            if (v8 != 1) {
                v7 = v9;
                v5 = v10;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
        *(uint128_u *)v9 = *(uint128_u *)v10;
        *(uint128_u *)((void *)v7 + 144) = *(uint128_u *)(v5 + 144);
        *(uint128_u *)((void *)v7 + 160) = *(uint128_u *)(v5 + 160);
        *(uint128_u *)((void *)v7 + 176) = *(uint128_u *)(v5 + 176);
        *(uint128_u *)((void *)v7 + 192) = *(uint128_u *)(v5 + 192);
        *(uint128_u *)((void *)v7 + 208) = *(uint128_u *)(v5 + 208);
        v7->f0xe0_64 = *(uint64_u *)(v5 + 224);
    }
    return;
}
