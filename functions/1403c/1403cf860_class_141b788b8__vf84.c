/* class_141b788b8::vf84 @ 0x1403cf860
 * name: class_141b788b8::vf84 (vtable); C name class_141b788b8__vf84
 * 592 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cf8b9 sub_140324c10
 *   0x1403cf8da memcpy (import)
 *   0x1403cf8e9 sub_1403c4d50
 *   0x1403cf929 sub_140338f40
 *   0x1403cf935 sub_14033a0d0
 *   0x1403cf98c sub_140324c10
 *   0x1403cf9ae sub_1403c4d50
 *   0x1403cf9d4 sub_140324c10
 *   0x1403cf9f5 memcpy (import)
 *   0x1403cfa17 sub_1403c4d50
 *   0x1403cfa3b sub_140398300
 *   0x1403cfa4e sub_140324820
 *   0x1403cfa64 sub_140324820
 *   0x1403cfa7a sub_140324820
 *   0x1403cfa8e sub_1403c4d50
 * structure: 16 ifs, 0 switches, 2 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b76948 u"%s< %s.%s >"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141b788b8 (slot 84, overrides class_141a8bc00::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i64@rax class_141b788b8__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141b788b8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

struct s_1403cf860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403cf860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf860_32) == 72, "");

struct s_1403cf860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403cf860_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403cf860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf860_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403cf860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403cf860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf860_34) == 136, "");

struct s_1403cf860_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf860_35) == 12, "");

// 0x1403cf860 class_141b788b8__vf84 (592 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141b788b8__vf84(struct class_141b788b8 *this, struct s_140398300_0 *a2)
{
    struct s_1403cf860_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v5, v8, v11, v12, v14, v16, v17, v18, v19, v20, v22, v23;
    int32_t v4, v9, v21;
    struct s_1403cf860_33 *v6;
    void *v7;
    struct s_1403cf860_34 *v13;
    struct s_1403cf860_35 *v15;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403cf860_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        shadow_0 = 714;
        sub_1403c4d50(&shadow_0, a2);
        return a2;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_40);
        v2 = *(uint32_u *)local_38;
    } else {
        local_40 = 0;
        *(uint32_u *)local_38 = 16;
        *(uint32_u *)&local_38[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_40 = v3;
        v4 = *(uint32_u *)local_38;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_38;
        }
    }
    v5 = v2 != 0 ? local_40 : (uint64_t)&g_141a682c0;
    v6 = *(ptr_u *)(this->f0xd0_64 + 64);
    v7 = *(ptr_u *)&g_1423de378;
    for (;;) {
        if (v6 == NULL) {
            local_50 = 0;
            *(uint32_u *)local_48 = 5;
            *(uint32_u *)&local_48[4] = 5;
            v8 = sub_140324c10(0, 10, 8) /* likely */;
            local_50 = v8;
            v9 = *(uint32_u *)local_48;
            if (v9 == 0) {
                v10 = v9;
                break;
            }
            v11 = v9;
            v12 = (uint64_t)u"None";
            memcpy(v8, v12, v11 << 1) /* likely */;
            v10 = *(uint32_u *)local_48;
            break;
        }
        if (v7 == NULL) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v7 = *(ptr_u *)&g_1423de378;
            if (v7 == NULL) goto L_b15;
        }
        v13 = (struct s_1403cf860_34 *)v6->f0x50_64;
        if (v13 == NULL) {
            v6 = (struct s_1403cf860_33 *)v6->f0x40_64;
        } else {
            for (;;) {
                if (v13 == v7) goto L_b15;
                v13 = (struct s_1403cf860_34 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v6 = (struct s_1403cf860_33 *)v6->f0x40_64;
                    break;
                }
            }
        }
    }
L_b23:
    v14 = v10 != 0 ? local_50 : (uint64_t)&g_141a682c0;
    shadow_0 = 714;
    v15 = (struct s_1403cf860_35 *)sub_1403c4d50(&shadow_0, &local_30);
    if (v15->f0x8_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = v15->f0x0_64;
    }
    sub_140398300(a2, u"%s< %s.%s >", v16, v14, v5) /* likely */;
    local_28 = 0;
    v17 = local_30;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_30 = 0;
    }
    *(uint64_u *)local_48 = 0;
    v18 = local_50;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_38 = 0;
    v19 = local_40;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return a2;
L_b15:
    if (v6->f0x38_32 != -1) {
        sub_1403c4d50((void *)v6 + 72, &local_50);
        v10 = *(uint32_u *)local_48;
        goto L_b23;
    }
    local_50 = 0;
    *(uint32_u *)local_48 = 16;
    *(uint32_u *)&local_48[4] = 16;
    v20 = sub_140324c10(0, 32, 8) /* likely */;
    local_50 = v20;
    v21 = *(uint32_u *)local_48;
    if (v21 == 0) {
        v10 = v21;
        goto L_b23;
    }
    v22 = v21;
    v23 = (uint64_t)u"<uninitialized>";
    memcpy(v20, v23, v22 << 1) /* likely */;
    v10 = *(uint32_u *)local_48;
    goto L_b23;
}
