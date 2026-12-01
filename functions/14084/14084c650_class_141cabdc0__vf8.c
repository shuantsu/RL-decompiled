/* class_141cabdc0::vf8 @ 0x14084c650
 * name: class_141cabdc0::vf8 (vtable); C name class_141cabdc0__vf8
 * 462 bytes, 29 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084c66a sub_1403b2430
 *   0x14084c6ab sub_1403ab3f0
 *   0x14084c6d6 sub_140396550
 *   0x14084c6e9 sub_140324820
 *   0x14084c6fb sub_14030d350
 *   0x14084c72b sub_14087e360
 *   0x14084c737 sub_140885b10
 *   0x14084c750 sub_140872ac0
 *   0x14084c792 sub_1402d7bd0
 *   0x14084c7b9 sub_140324c10
 *   0x14084c803 sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca8320 u"Removing null elements from PrefabArchetypes array '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424ff368 g_1424ff368 read|write 8
 * class: class_141cabdc0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141cabdc0 vtable_141cabdc0 [code]
 * interface:
 *   signature: i64@rax class_141cabdc0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cabdc0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x88_64 */

struct s_14084c650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c650_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140872ac0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14084c650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c650_33) == 24, "");

// 0x14084c650 class_141cabdc0__vf8 (462 bytes)
// likely: the result (heuristic)
uint64_t class_141cabdc0__vf8(struct class_141cabdc0 *this)
{
    void *v1, *v3, *v9, *v12;
    uint64_t v2, v6, v7, v10, v19, v21;
    int64_t v4;
    struct s_14084c650_32 *v5;
    struct s_140872ac0_0 *v8;
    int32_t v11, v13, v14, v15, v16, v17, v18, v20, v22;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b2430(this);
    v1 = (void *)this->f0x68_64;
    v2 = (uint64_t)v1 + ((int64_t)(int32_t)this->f0x70_32 << 3);
    if ((uint64_t)v1 < v2) {
        v3 = v1;
        while (*(uint64_u *)v3 != 0) {
            v3 = v3 + 8;
            if ((uint64_t)v3 >= v2) {
                v1 = v3;
                goto L_b11;
            }
        }
        v4 = (uint64_t)v3 - (uint64_t)v1;
        if ((uint32_t)((uint64_t)v4 >> 3) == -1) {
            v1 = (void *)(uint64_t)(v4 >> 3);
        } else {
            v5 = (struct s_14084c650_32 *)sub_1403ab3f0(this, &local_18, 0);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Removing null elements from PrefabArchetypes array '%s'", v6) /* likely */;
            *(uint64_u *)local_10 = 0;
            v7 = local_18;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            shadow_0 = 0;
            v1 = (void *)sub_14030d350((void *)this + 104, &shadow_0);
        }
    }
L_b11:
    v8 = (struct s_140872ac0_0 *)this->f0x88_64;
    if (v8 == NULL) {
        return (uint64_t)v1;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v9 = *(ptr_u *)&g_1424ff368;
    if (v9 == NULL) {
        *(uint64_u *)&g_1424ff368 = sub_14087e360(u"Engine");
        sub_140885b10();
        v9 = *(ptr_u *)&g_1424ff368;
    }
    sub_140872ac0(v8, v9, &local_18, 1);
    v10 = this->f0x88_64;
    v1 = (void *)local_18;
    v11 = *(uint32_u *)local_10;
    if (v11 >= 1) {
        v12 = v1;
        v13 = 0;
        do {
            if (*(uint64_u *)v12 == v10) {
                v14 = v11;
                goto L_b23;
            }
            v15 = v13 + 1;
            v12 = v12 + 8;
            v13 = v15;
        } while (v13 < v11);
    }
    v16 = v11 + 1;
    *(uint32_u *)local_10 = v16;
    v17 = *(uint32_u *)&local_10[4];
    if (v16 > v17) {
        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
        *(uint32_u *)&local_10[4] = v18;
        v1 = (void *)local_18;
        if (v1 != NULL || v18 >= 1) {
            v1 = (void *)sub_140324c10(v1, (uint32_t)(v18 << 3), 8) /* likely */;
            local_18 = (uint64_t)v1;
        }
    }
    *(uint64_u *)(v1 + ((int64_t)v11 << 3)) = v10;
    v14 = *(uint32_u *)local_10;
    v1 = (void *)local_18;
L_b23:
    if (v14 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = *(uint64_u *)(v1 + v19) + 16;
            *(uint64_u *)v21 = *(uint64_u *)v21 | 0x500000000;
            v22 = v20 + 1;
            v1 = (void *)local_18;
            v19 = v19 + 8;
            v20 = v22;
        } while (v20 < *(int32_u *)local_10);
    }
    *(uint64_u *)local_10 = 0;
    if (v1 != NULL) {
        v1 = (void *)sub_140324820(v1) /* likely */;
    }
    return (uint64_t)v1;
}
