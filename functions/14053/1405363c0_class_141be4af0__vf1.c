/* class_141be4af0::vf1 @ 0x1405363c0
 * name: class_141be4af0::vf1 (vtable); C name class_141be4af0__vf1
 * 488 bytes, 35 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4a60
 * calls:
 *   0x1405363fb sub_1405b63c0
 *   0x140536407 sub_1405ba850
 *   0x140536447 sub_14063d2f0
 *   0x140536453 sub_14063f660
 *   0x140536486 sub_14038f5c0
 *   0x1405364a4 class_141ba3a70::class_141ba3a70 (2)
 *   0x1405364c2 sub_14038f5c0
 *   0x1405364e3 class_141ba3a70::class_141ba3a70 (2)
 *   0x14053652c sub_1402d7bd0
 *   0x14053654e sub_140324c10
 *   0x14053658b (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141be7b40 g_141be7b40 stored
 *   0x1424f7c78 g_1424f7c78 read|write 8
 *   0x1424fb4c8 g_1424fb4c8 read|write 8
 * class: class_141be4af0 (slot 1, introduced; also inherited by 38 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 1 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 1 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 1 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 1 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 1 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 1 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 1 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 1 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 1 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 1 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 1 of 0x141be2600 vtable_141be2600 [code]
 *   slot 1 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 1 of 0x141be7c68 vtable_141be7c68 [code]
 *   slot 1 of 0x141be7d60 vtable_141be7d60 [code]
 *   slot 1 of 0x141be7e58 vtable_141be7e58 [code]
 * interface:
 *   signature: i64@rax class_141be4af0__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405363c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405363c0_2) == 16, "");

struct s_1405363c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405363c0_34 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* struct s_1405363c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405363c0_1) == 152, "");

struct s_1405363c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405363c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405363c0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405363c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405363c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405363c0_33) == 136, "");

struct s_1405363c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405363c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405363c0_34) == 136, "");

struct class_141be7b40; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64 */

// 0x1405363c0 class_141be4af0__vf1 (488 bytes)
// likely: the result (heuristic)
uint64_t class_141be4af0__vf1(uint64_t a1, struct s_1405363c0_1 *a2, struct s_1405363c0_2 *a3)
{
    struct s_1405363c0_32 *v1;
    struct class_141be7b40 *v2;
    void *v3, *v5, *v10;
    struct s_1405363c0_33 *v4;
    struct s_1405363c0_34 *v6;
    uint64_t v7, v8, v14, v15;
    bool v9;
    int32_t v11, v12, v13;
    uint32_t v16;

    v1 = (struct s_1405363c0_32 *)a2->f0x90_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_1424f7c78;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
            sub_1405ba850();
            v3 = *(ptr_u *)&g_1424f7c78;
            if (v3 == NULL) goto L_b7;
        }
        v4 = (struct s_1405363c0_33 *)v1->f0x50_64;
        if (v4 != NULL) {
            while (v4 != v3) {
                v4 = (struct s_1405363c0_33 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b13;
            }
        L_b7:
            v5 = *(ptr_u *)&g_1424fb4c8;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424fb4c8 = sub_14063d2f0(u"Engine");
                sub_14063f660();
                v5 = *(ptr_u *)&g_1424fb4c8;
                if (v5 == NULL) goto L_b17;
            }
            v6 = (struct s_1405363c0_34 *)a2->f0x50_64;
            if (v6 == NULL) goto L_b13;
            while (v6 != v5) {
                v6 = (struct s_1405363c0_34 *)v6->f0x80_64;
                if (v6 == NULL) goto L_b13;
            }
        L_b17:
            v2 = (struct class_141be7b40 *)sub_14038f5c0(40) /* likely */;
            if (v2 == NULL) goto L_b20;
            v7 = a2->f0x90_64;
            class_141ba3a70__ctor_2((struct class_141ba3a70 *)v2, 1);
            v2->vt = (void *)&g_141be7b40;
            v2->f0x20_64 = v7;
            goto L_b20;
        }
    L_b13:
        v2 = (struct class_141be7b40 *)sub_14038f5c0(40) /* likely */;
        if (v2 != NULL) {
            v8 = a2->f0x90_64;
            class_141ba3a70__ctor_2((struct class_141ba3a70 *)v2, 0);
            v2->vt = (void *)&g_141be7b40;
            v2->f0x20_64 = v8;
        }
    L_b20:
        v9 = v2 == NULL;
        if (v9) {
            v10 = (void *)8;
        } else {
            v2->f0x8_32 = v2->f0x8_32 + 1;
            v10 = (void *)v2 + 8;
        }
        v11 = a3->f0x8_32;
        v12 = v11 + 1;
        a3->f0x8_32 = v12;
        v13 = a3->f0xc_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            a3->f0xc_32 = v14;
            v15 = a3->f0x0_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a3->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v11 << 3)) = v2;
        if (!v9) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
            v10 = (void *)v2 + 8;
        }
        if (!v9) {
            v16 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v16 - 1;
            if (v16 == 1) {
                v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
            }
        }
    }
    return (uint64_t)v2;
}
