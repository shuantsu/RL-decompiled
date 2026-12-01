/* sub_140f66db0 @ 0x140f66db0
 * 1048 bytes, 39 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f66dc7 sub_140f52c10
 *   0x140f66dd1 sub_1403378d0
 *   0x140f66dd9 sub_140f002b0
 *   0x140f66e09 sub_1403a9c70
 *   0x140f66e1c (indirect)
 *   0x140f66e3a sub_140f09ec0
 *   0x140f66e5e sub_140f76760
 *   0x140f66e63 sub_140f52c10
 *   0x140f66e6d sub_1403378d0
 *   0x140f66e75 sub_140f002b0
 *   0x140f66ea2 sub_1403a9c70
 *   0x140f66eb5 (indirect)
 *   0x140f66ecc sub_140f76850
 *   0x140f66ed9 sub_140f728a0
 *   0x140f66ee9 sub_140f728a0
 *   0x140f66ef4 sub_140f359d0
 *   0x140f66eff sub_140f37440
 *   0x140f66f33 sub_140ebbbe0
 *   0x140f66f3e sub_140ebce10
 *   0x140f66f49 sub_140f696a0
 *   0x140f66f54 sub_140f69240
 *   0x140f66f84 sub_140f0cb10
 *   0x140f66f91 sub_140f4a310
 *   0x140f66fe8 sub_140f77030
 *   0x140f67006 sub_140f6f950
 *   0x140f67011 sub_140f6fc40
 *   0x140f6701c sub_140f6fe90
 *   0x140f67047 sub_140f52c10
 *   0x140f67051 sub_1403378d0
 *   0x140f67059 sub_140f002b0
 *   0x140f6708c sub_1403a9c70
 *   0x140f6709f (indirect)
 *   0x140f670cf sub_140f774f0
 *   0x140f670f1 sub_140f6f590
 *   0x140f670fc sub_140f6f770
 *   0x140f67101 sub_140f52c10
 *   0x140f6710b sub_1403378d0
 *   0x140f67113 sub_140f002b0
 *   0x140f67137 sub_1403a9c70
 *   0x140f6714a (indirect)
 *   0x140f671ae sub_140f779c0
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425165e0 g_1425165e0 read 8
 *   0x142517040 g_142517040 read 8
 *   0x1425171c8 g_1425171c8 read 8
 *   0x142517588 g_142517588 read 8
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f66db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f359d0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x34_32, f0x38_64, f0x40_32, f0x78_64, f0x80_32, f0xb0_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f66db0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66db0_32) == 8, "");

struct s_140f66db0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66db0_33) == 8, "");

struct s_140f66db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66db0_34) == 24, "");

struct s_140f66db0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f66db0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66db0_35) == 88, "");

struct s_140f66db0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f66db0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66db0_36) == 136, "");

struct s_140f66db0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66db0_37) == 8, "");

struct s_140f66db0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66db0_38) == 8, "");

// 0x140f66db0 sub_140f66db0 (1048 bytes)
// likely: that there is no result (heuristic)
void sub_140f66db0(struct class_141ef04f0 *this, struct s_140f359d0_1 *a2)
{
    struct s_140f66db0_32 *v1;
    uint64_t v2, v4, v10, v12, v16, v19, v22, v25, v27, v30, v31, v33, v35;
    void *v3, *v11, *v17, *v23, *v26;
    uint32_t v5, v6, v7, v8, v13, v14, v34;
    struct s_140f66db0_33 *v9;
    struct s_140f66db0_34 *v15, *v21, *v32;
    struct s_140f66db0_35 *v18;
    struct s_140f66db0_36 *v20;
    struct s_140f66db0_37 *v24;
    uint128_t v28;
    struct s_140f66db0_38 *v29;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403378d0(sub_140f52c10(), 0);
    v1 = (struct s_140f66db0_32 *)sub_140f002b0();
    v2 = *(uint64_u *)&g_142517588;
    local_48 = this->f0x28_64;
    v3 = (void *)v1->f0x0_64;
    *(uint32_u *)local_40 = 0;
    v4 = *(uint64_u *)(v3 + 536);
    ((fn_t)v4)(v1, sub_1403a9c70(v1, v2, 0), &local_48, 0) /* likely */;
    v5 = *(uint32_u *)local_40;
    if (v5 == this->f0x34_32) {
        v6 = 0;
    } else {
        this->f0x34_32 = v5;
        v6 = 1;
    }
    v7 = (uint32_t)sub_140f09ec0((void *)this + 40);
    if (v7 == this->f0x30_32) {
        v8 = 0;
    } else {
        this->f0x30_32 = v7;
        v8 = 1;
    }
    if (v8 + v6 != 0) {
        sub_140f76760(a2, (void *)this + 40);
    }
    sub_1403378d0(sub_140f52c10(), 0);
    v9 = (struct s_140f66db0_33 *)sub_140f002b0();
    v10 = *(uint64_u *)&g_142517040;
    local_48 = this->f0x38_64;
    v11 = (void *)v9->f0x0_64;
    *(uint32_u *)local_40 = 0;
    v12 = *(uint64_u *)(v11 + 536);
    ((fn_t)v12)(v9, sub_1403a9c70(v9, v10, 0), &local_48, 0) /* likely */;
    v13 = *(uint32_u *)local_40;
    if (v13 != this->f0x40_32) {
        this->f0x40_32 = v13;
        sub_140f76850(a2, (void *)this + 56);
    }
    sub_140f728a0(this, 0, a2);
    sub_140f728a0(this, 1, a2);
    sub_140f359d0(this, a2);
    sub_140f37440(this, a2);
    v14 = this->f0x30_32;
    if (v14 != 1 && v14 != 2 && v14 != 3 && v14 != 4) {
        return;
    }
    sub_140ebbbe0(this, a2);
    sub_140ebce10(this, a2);
    sub_140f696a0(this, a2);
    sub_140f69240(this, a2);
    v15 = (struct s_140f66db0_34 *)this->f0x78_64;
    v16 = (int64_t)(int32_t)this->f0x80_32 * 192 + (uint64_t)v15;
    v17 = (void *)v15 + 48;
    while ((uint64_t)v15 != v16) {
        v18 = (struct s_140f66db0_35 *)sub_140f0cb10(*(uint64_u *)(v17 - 32));
        if (v18 == NULL) goto continue_140f66fe8;
        v19 = sub_140f4a310();
        if (v19 != 0) {
            v20 = (struct s_140f66db0_36 *)v18->f0x50_64;
            if (v20 == NULL) goto continue_140f66fe8;
            while ((uint64_t)v20 != v19) {
                v20 = (struct s_140f66db0_36 *)v20->f0x80_64;
                if (v20 == NULL) goto continue_140f66fe8;
            }
        }
        *(uint128_u *)v17 = *(uint128_u *)((void *)v18 + 1568);
        *(uint128_u *)(v17 + 16) = *(uint128_u *)((void *)v18 + 1584);
        *(uint128_u *)(v17 + 32) = *(uint128_u *)((void *)v18 + 1600);
        *(uint128_u *)(v17 + 48) = *(uint128_u *)((void *)v18 + 1616);
    continue_140f66fe8:
        sub_140f77030(a2, v15);
        v15 = (void *)v15 + 192;
        v17 = v17 + 192;
    }
    sub_140f6f950(this, a2);
    sub_140f6fc40(this, a2);
    sub_140f6fe90(this, a2);
    v21 = (struct s_140f66db0_34 *)this->f0x78_64;
    v22 = (int64_t)(int32_t)this->f0x80_32 * 192 + (uint64_t)v21;
    v23 = (void *)v21 + 176;
    while ((uint64_t)v21 != v22) {
        sub_1403378d0(sub_140f52c10(), 0);
        v24 = (struct s_140f66db0_37 *)sub_140f002b0();
        v25 = *(uint64_u *)&g_1425165e0;
        local_48 = *(uint64_u *)(v23 - 160);
        v26 = (void *)v24->f0x0_64;
        *(uint128_u *)local_40 = 0;
        v27 = *(uint64_u *)(v26 + 536);
        ((fn_t)v27)(v24, sub_1403a9c70(v24, v25, 0), &local_48, 0) /* likely */;
        v28 = *(uint128_u *)local_40;
        if ((uint64_t)v28 == *(uint64_u *)v23) {
            if ((uint64_t)v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) == *(uint64_u *)(v23 + 8)) goto continue_b28;
        }
        *(uint128_u *)v23 = v28;
        sub_140f774f0(a2, v21);
    continue_b28:
        v21 = (void *)v21 + 192;
        v23 = v23 + 192;
    }
    sub_140f6f590(this, a2);
    sub_140f6f770(this, a2);
    sub_1403378d0(sub_140f52c10(), 0);
    v29 = (struct s_140f66db0_38 *)sub_140f002b0();
    v30 = *(uint64_u *)&g_1425171c8;
    shadow_0 = 0;
    v31 = *(uint64_u *)(v29->f0x0_64 + 536);
    ((fn_t)v31)(v29, sub_1403a9c70(v29, v30, 0), &shadow_0, 0) /* likely */;
    v32 = (struct s_140f66db0_34 *)this->f0x78_64;
    v33 = (int64_t)(int32_t)this->f0x80_32 * 192 + (uint64_t)v32;
    if ((uint64_t)v32 == v33) {
        v34 = 0;
    } else {
        v35 = shadow_0;
        while (v32->f0x10_64 != v35) {
            v32 = (void *)v32 + 192;
            if ((uint64_t)v32 == v33) {
                v34 = 0;
                goto L_b35;
            }
        }
        v34 = v32->f0x8_32;
    }
L_b35:
    if (v34 != this->f0xb0_32) {
        this->f0xb0_32 = v34;
        sub_140f779c0(a2, (uint16_t)v34);
    }
    return;
}
