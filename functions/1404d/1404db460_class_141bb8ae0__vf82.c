/* class_141bb8ae0::vf82 @ 0x1404db460
 * name: class_141bb8ae0::vf82 (vtable); C name class_141bb8ae0__vf82
 * 916 bytes, 42 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3150, unwind sub_1419c3170
 * calls:
 *   0x1404db4e1 atexit
 *   0x1404db5f0 sub_1404c8f00
 *   0x1404db603 sub_140324820
 *   0x1404db66c (indirect)
 *   0x1404db6c7 sub_1403a6150
 *   0x1404db6ec sub_1402d7bd0
 *   0x1404db70d sub_140324c10
 *   0x1404db72e sub_14033b630
 *   0x1404db769 sub_140324c10
 *   0x1404db79f sub_1402d7bd0
 *   0x1404db7c0 sub_140324c10
 * structure: 24 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424f5d90 g_1424f5d90 read|write|arg|stored 8
 *   0x1424f5d98 g_1424f5d98 write 8
 *   0x1424f5db0 g_1424f5db0 write 8
 *   0x1424f5db8 g_1424f5db8 write 8
 *   0x1424f5dc0 g_1424f5dc0 write 8
 *   0x1424f5dc8 g_1424f5dc8 addr
 *   0x1424f5dd0 g_1424f5dd0 read|write 8
 *   0x1424f5dd8 g_1424f5dd8 read|write 4
 *   0x1424f5de0 g_1424f5de0 read|write 4
 * class: class_141bb8ae0 (slot 82, introduced; also inherited by 110 classes)
 * vtable slots:
 *   slot 82 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 82 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 82 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 82 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 82 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 82 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 82 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 82 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 82 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 82 of 0x141bba700 vtable_141bba700 [code]
 *   slot 82 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 82 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 82 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 82 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 82 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 82 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: i64@rax class_141bb8ae0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf92 at 0x1404d94d8, through class_141bb8ae0::vf82
 */
struct s_1404db460_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db460_1) == 16, "");

struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1404db460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db460_32) == 12, "");

struct s_1404db460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1404db460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db460_33) == 144, "");

struct s_1404db460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404db460_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1404db460_34 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1404db460_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db460_34) == 208, "");

struct s_1404db460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db460_35) == 492, "");

struct s_1404db460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db460_36) == 60, "");

struct s_1404db460_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db460_37) == 8, "");

// 0x1404db460 class_141bb8ae0__vf82 (916 bytes)
// likely: the result (heuristic)
struct s_1404db460_1 *class_141bb8ae0__vf82(struct class_141bb8ae0 *this, struct s_1404db460_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v12, v17;
    uint64_t v2, v11, v15, v18, v27, v28, v32, v36, v37;
    int32_t v3, v14, v23, v24, v26, v29, v33, v34, v35;
    void *v13, *v25, *v30, *v31;
    struct s_1404db460_32 *v16;
    struct s_1404db460_33 *v19;
    struct s_1404db460_34 *v20;
    struct s_1404db460_36 *v21;
    struct s_1404db460_37 *v22;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_68 = 0;
    v1 = *(uint32_u *)&g_1424f5de0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f5de0 = v1 | 1;
        *(ptr_u *)shadow_0 = (void *)&g_1424f5d90;
        *(uint64_u *)&g_1424f5d90 = 0;
        *(uint64_u *)&g_1424f5d98 = 0;
        *(uint64_u *)&g_1424f5db0 = 0;
        *(uint64_u *)&g_1424f5db8 = 0;
        *(uint64_u *)&g_1424f5dc0 = 0;
        *(uint64_u *)&g_1424f5dd0 = 0;
        *(uint32_u *)&g_1424f5dd8 = 0;
        atexit(sub_141a07a40);
    }
    v2 = this->f0x50_64;
    v3 = *(uint32_u *)&g_1424f5dd8;
    if (v3 != 0) {
        v4 = ((uint32_t)v2 << 8) ^ (0x9e3779b9 - (uint32_t)v2);
        v5 = -(uint32_t)(v4 + v2) ^ (v4 >> 13);
        v6 = ((uint32_t)v2 - v5 - v4) ^ (v5 >> 12);
        v7 = (v4 - v6 - v5) ^ (v6 << 16);
        v8 = (v5 - v7 - v6) ^ (v7 >> 5);
        v9 = (v6 - v8 - v7) ^ (v8 >> 3);
        v10 = (v7 - v9 - v8) ^ (v9 << 10);
        v11 = *(uint64_u *)&g_1424f5dd0;
        v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)&g_1424f5dc8 : 0) | v11) + ((((int32_t)(v8 - v10 - v9) ^ ((uint64_t)v10 >> 15)) & ((int64_t)v3 - 1)) << 2));
        v13 = *(ptr_u *)&g_1424f5d90;
        v14 = v12;
        while (v14 != -1) {
            v15 = ((int64_t)v14 << 5) + (uint64_t)v13;
            if (*(uint64_u *)v15 == v2) {
                v16 = (struct s_1404db460_32 *)(v15 == 0 ? 0 : v15 + 8);
                if (v16 != NULL) goto L_b31;
                break;
            }
            v17 = *(uint32_u *)(v15 + 24);
            v14 = v17;
        }
    }
    local_50 = v2;
    local_48 = 0;
    local_60 = 0;
    *(uint64_u *)local_40 = 0;
    local_58 = 0;
    sub_1404c8f00(&g_1424f5d90, shadow_0, &local_50, 0);
    *(uint64_u *)local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    v16 = (struct s_1404db460_32 *)(*(uint64_u *)&g_1424f5d90 + 8 + ((int64_t)*(int32_u *)shadow_0 << 5));
    v19 = (struct s_1404db460_33 *)this->f0x50_64;
    local_50 = (uint64_t)v19;
    *(uint32_u *)local_40 = 1;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct s_1404db460_34 *)v19->f0x88_64;
        for (;;) {
            while (v20 != NULL) {
                if ((*(uint32_u *)(v20->f0x50_64 + 488) & 0x100000) != 0) goto break_b19;
                v20 = (struct s_1404db460_34 *)v20->f0x60_64;
            }
            v19 = (struct s_1404db460_33 *)VCALL(v19, 82)(v19) /* likely */;
            if (v19 == NULL) break;
            v20 = (struct s_1404db460_34 *)v19->f0x88_64;
        }
    }
break_b19:
    local_50 = (uint64_t)v19;
    while (v20 != NULL) {
        v21 = (struct s_1404db460_36 *)v20->f0xc8_64;
        if (v21->f0x38_32 == -1) {
            v22 = (struct s_1404db460_37 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v22 = (void *)v21 + 72;
        }
        if (v22->f0x0_64 != 407) goto continue_b30;
        v23 = v16->f0x8_32;
        v24 = v23 + 1;
        v16->f0x8_32 = v24;
        v25 = (void *)v16 + 12;
        v26 = *(uint32_u *)v25;
        if (v24 > v26) {
            v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v26, 4);
            *(uint32_u *)v25 = v27;
            v28 = v16->f0x0_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                v16->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(v16->f0x0_64 + ((int64_t)v23 << 2)) = v20->f0x98_32;
    continue_b30:
        local_48 = v20->f0x60_64;
        sub_14033b630(&local_50);
        v20 = (struct s_1404db460_34 *)local_48;
    }
L_b31:
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_68 = 1;
    v29 = v16->f0x8_32;
    if (v29 != 0) {
        a2->f0xc_32 = v29;
        if (v29 >= 1) {
            a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v29 << 3), 8) /* likely */;
        }
    }
    v30 = (void *)v16->f0x0_64;
    v31 = v30 + ((int64_t)(int32_t)v16->f0x8_32 << 2);
    if (v30 == v31) {
        return a2;
    }
    do {
        v32 = *(int32_u *)v30 + (uint64_t)this;
        v33 = a2->f0x8_32;
        v34 = v33 + 1;
        a2->f0x8_32 = v34;
        v35 = a2->f0xc_32;
        if (v34 <= v35) goto continue_b39;
        v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
        a2->f0xc_32 = v36;
        v37 = a2->f0x0_64;
        if (v37 != 0 || (int32_t)v36 >= 1) {
            a2->f0x0_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
        }
    continue_b39:
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v33 << 3)) = v32;
        v30 = v30 + 4;
    } while (v30 != v31);
    return a2;
}
