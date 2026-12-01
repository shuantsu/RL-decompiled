/* sub_14095efe0 @ 0x14095efe0
 * 1022 bytes, 48 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095f01f (indirect)
 *   0x14095f028 sub_140bb0250
 *   0x14095f034 GetOutermost
 *   0x14095f060 sub_140324c10
 *   0x14095f083 memcpy (import)
 *   0x14095f0b2 sub_140324c10
 *   0x14095f0d5 memcpy (import)
 *   0x14095f0e5 sub_1403c4d50
 *   0x14095f0ee GetOutermost
 *   0x14095f113 sub_1403a6150
 *   0x14095f173 sub_140324c10
 *   0x14095f196 memcpy (import)
 *   0x14095f1a5 sub_1403ad960
 *   0x14095f1b5 sub_140324820
 *   0x14095f21b _wcsnicmp (import)
 *   0x14095f27d sub_140324c10
 *   0x14095f29b memcpy (import)
 *   0x14095f2c3 class_141d66400::class_141d66400
 *   0x14095f2e1 (indirect)
 *   0x14095f2ee sub_14038f7b0
 *   0x14095f2fd sub_14038f7b0
 *   0x14095f30c sub_14038f7b0
 *   0x14095f326 (indirect)
 *   0x14095f33a sub_140324820
 *   0x14095f34b (indirect)
 *   0x14095f367 sub_140324820
 *   0x14095f380 sub_140324820
 *   0x14095f399 sub_140324820
 *   0x14095f3d2 wcslen (import)
 * structure: 23 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ceb2b0 u"GameTags="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ceb2a8 g_141ceb2a8 addr
 * interface:
 *   signature: void sub_14095efe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095efe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_14095efe0_32 * */
    uint8_t _pad_0xc8[104];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[208];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[3772];
    uint64_t f0x10c8_64; /* struct s_14095efe0_40 * */
    uint8_t _pad_0x10d0[41152];
    uint64_t f0xb190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_1) == 45464, "");

struct s_14095efe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14095efe0_36 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_1403ac990_0 * */
    uint8_t _pad_0xa0[200];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_0) == 372, "");

struct s_14095efe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_32) == 232, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_14095efe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_33) == 60, "");

struct s_14095efe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_34) == 60, "");

struct s_14095efe0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_35) == 8, "");

struct s_14095efe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_36) == 104, "");

struct s_14095efe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_14095efe0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_37) == 1560, "");

struct s_14095efe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_38) == 88, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_14095efe0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_39) == 20, "");

struct s_14095efe0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095efe0_40) == 105, "");

// 0x14095efe0 sub_14095efe0 (1022 bytes)
// likely: that there is no result (heuristic)
void sub_14095efe0(struct s_14095efe0_0 *a1, struct s_14095efe0_1 *a2)
{
    void *v1, *v19;
    struct s_14095efe0_33 *v2;
    uint64_t v3, v5, v11, v13, v14, v16, v20, v22, v25, v26, v27, v28;
    int32_t v4, v6, v12, v15, v21;
    struct s_14095efe0_34 *v7;
    struct s_14095efe0_35 *v8;
    struct s_14095efe0_38 *v9;
    struct s_1403ad810_0 *v10;
    struct s_14095efe0_39 *v17;
    uint16_t v18;
    struct s_14095efe0_40 *v23, *v24;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x130_64;
    VCALL(v1, 88)(v1, *(uint64_u *)(a2->f0xc0_64 + 224)) /* likely */;
    sub_140bb0250(a2);
    v2 = (struct s_14095efe0_33 *)GetOutermost(a1->f0x98_64);
    if (v2 != NULL) {
        if (v2->f0x38_32 != -1) {
            sub_1403c4d50((void *)v2 + 72, &local_148);
        } else {
            local_148 = 0;
            *(uint32_u *)local_140 = 16;
            *(uint32_u *)&local_140[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_148 = v3;
            v4 = *(uint32_u *)local_140;
            if (v4 != 0) {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            }
        }
    } else {
        local_148 = 0;
        *(uint32_u *)local_140 = 5;
        *(uint32_u *)&local_140[4] = 5;
        v5 = sub_140324c10(0, 10, 8) /* likely */;
        local_148 = v5;
        v6 = *(uint32_u *)local_140;
        if (v6 != 0) {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
        }
    }
    v7 = (struct s_14095efe0_34 *)GetOutermost(a1);
    if (v7->f0x38_32 == -1) {
        v8 = (struct s_14095efe0_35 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
    } else {
        v8 = (void *)v7 + 72;
    }
    a2->f0xb190_64 = v8->f0x0_64;
    local_138 = 0;
    *(uint64_u *)local_130 = 0;
    v9 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1552);
    if (v9 != NULL) {
        v10 = (struct s_1403ad810_0 *)v9->f0x50_64;
        if (v10 != NULL) {
            sub_1403ad960(v10, &local_118, 0);
        } else {
            local_118 = 0;
            local_110 = 5;
            local_10c = 5;
            v11 = sub_140324c10(v10, 10, 8) /* likely */;
            local_118 = v11;
            v12 = local_110;
            if (v12 != 0) {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
            }
        }
        v13 = local_138;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        local_138 = local_118;
        *(uint32_u *)local_130 = local_110;
        *(uint32_u *)&local_130[4] = local_10c;
    }
    if ((int32_t)a1->f0x170_32 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = v14 + a1->f0x168_64;
            if (*(uint32_u *)(v16 + 8) == 0) {
                v17 = (struct s_14095efe0_39 *)&g_141a682c0;
            } else {
                v17 = *(ptr_u *)v16;
            }
            if ((uint32_t)_wcsnicmp(v17, u"GameTags=", 9) /* likely */ != 0) goto continue_14095f247;
            if (v17->f0x10_16 != 61) {
                v18 = v17->f0x12_16;
                if (v18 != 61 && v18 != 0) goto continue_14095f247;
            }
            if ((uint64_t)v17 == 0xffffffffffffffee || v17->f0x12_16 == 0) {
                v19 = (void *)v17 + 18;
                goto L_b29;
            }
            v20 = (uint32_t)wcslen((void *)v17 + 18) /* likely */ + 1;
            v19 = (void *)v17 + 18;
            goto L_b30;
        continue_14095f247:
            v21 = v15 + 1;
            v14 = v14 + 16;
            v15 = v21;
        } while (v15 < (int32_t)a1->f0x170_32);
    }
    v19 = (void *)&g_141ceb2a8;
L_b29:
    v20 = 0;
L_b30:
    local_128 = 0;
    *(uint32_u *)local_120 = v20;
    *(uint32_u *)&local_120[4] = v20;
    if ((int32_t)v20 < 1) {
        v22 = 0;
    } else {
        v22 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
        local_128 = v22;
        v20 = *(uint32_u *)local_120;
    }
    if ((uint32_t)v20 != 0) {
        memcpy(v22, v19, (int64_t)(int32_t)v20 << 1) /* likely */;
    }
    v23 = (struct s_14095efe0_40 *)a2->f0x10c8_64;
    if (v23 != NULL && (v23->f0x68_8 & 2) == 0) {
        class_141d66400__ctor((struct class_141d66400 *)&local_108, v23, 0);
        shadow_0 = 1;
        VCALL(&local_108, 1)(&local_108, &shadow_0, 1) /* likely */;
        sub_14038f7b0(&local_108, &local_148);
        sub_14038f7b0(&local_108, &local_138);
        sub_14038f7b0(&local_108, &local_128);
        v24 = (struct s_14095efe0_40 *)a2->f0x10c8_64;
        VCALL(v24, 85)(v24, &local_108, 1) /* likely */;
        local_70 = 0;
        v25 = local_78;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    }
    VCALL(a2, 85)(a2, 0, 0) /* likely */;
    a2->f0x208_32 = 0;
    *(uint64_u *)local_120 = 0;
    v26 = local_128;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_128 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v27 = local_138;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)local_140 = 0;
    v28 = local_148;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
