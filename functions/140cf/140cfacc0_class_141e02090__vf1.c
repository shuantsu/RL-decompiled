/* class_141e02090::vf1 @ 0x140cfacc0
 * name: class_141e02090::vf1 (vtable); C name class_141e02090__vf1
 * 870 bytes, 49 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfad01 sub_1403ab640
 *   0x140cfad17 sub_1403c4d50
 *   0x140cfad42 sub_140396550
 *   0x140cfad57 sub_140324820
 *   0x140cfada3 (indirect)
 *   0x140cfadb9 (indirect)
 *   0x140cfade3 sub_1403a9ae0
 *   0x140cfae2f __chkstk
 *   0x140cfae41 memset (import)
 *   0x140cfae8c (indirect)
 *   0x140cfaee6 sub_140ce2b40
 *   0x140cfaef7 sub_14030bc60
 *   0x140cfaf1a (indirect)
 *   0x140cfaf23 sub_140339800
 *   0x140cfaf4b sub_140ce37d0
 *   0x140cfaf8f (indirect)
 *   0x140cfafe0 (indirect)
 *   0x140cfaff2 sub_14030bc60
 *   0x140cfb007 __security_check_cookie
 * structure: 25 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e00ca0 u"FGFxDelegateCallback: target of '%s' was destroyed; dropping..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e02090 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e02090 vtable_141e02090 [code]
 * interface:
 *   signature: void class_141e02090__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfacc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ce37d0_2 * */
    uint64_t f0x8_64; /* struct s_140cfacc0_34 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfacc0_1) == 44, "");

struct class_141e02090; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x38_32 */

struct s_140cfacc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfacc0_32) == 24, "");

struct s_140cfacc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfacc0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfacc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfacc0_34) == 8, "");

struct s_140cfacc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140cfacc0_36 * */
    uint8_t _pad_0x90[182];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfacc0_35) == 330, "");

struct s_140cfacc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140cfacc0_37 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140cfacc0_36 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfacc0_36) == 156, "");

struct s_140cfacc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfacc0_37) == 492, "");

struct s_140339800_16; /* likely: accessed elsewhere (types.h) */

struct s_140ce37d0_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfacc0 class_141e02090__vf1 (870 bytes)
// likely: that there is no result (heuristic)
void class_141e02090__vf1(struct class_141e02090 *this, struct s_140cfacc0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v4, v5, v13, v14, v15, v16, v17, v23;
    struct s_140cfacc0_32 *v2, *v8, *v9, *v10;
    struct s_140cfacc0_33 *v3;
    struct s_140cfacc0_34 *v6, *v7;
    struct s_140cfacc0_35 *v11, *v19;
    uint16_t v12;
    struct s_140cfacc0_36 *v18, *v24;
    uint32_t v20, v21;
    struct s_140339800_16 *v22;
    uint8_t local_78[48];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (this->f0x10_64 != 0) {
        v1 = sub_1403ab640(this->f0x38_32);
        v2 = (struct s_140cfacc0_32 *)this->f0x10_64;
        if (v1 != (uint64_t)v2) {
            v3 = (struct s_140cfacc0_33 *)sub_1403c4d50((void *)this + 24, &local_48);
            if (v3->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = v3->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FGFxDelegateCallback: target of '%s' was destroyed; dropping binding.", v4) /* likely */;
            local_40 = 0;
            v5 = local_48;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            this->f0x10_64 = 0;
            local_48 = 0;
            this->f0x18_64 = 0;
            return;
        }
        if (v2 != NULL && (v2->f0x10_64 & 0x2000000200000000) != 0) {
            this->f0x10_64 = 0;
            local_48 = 0;
            this->f0x18_64 = 0;
            return;
        }
    }
    v6 = (struct s_140cfacc0_34 *)a2->f0x8_64;
    if (VCALL(v6, 40)(v6) /* likely */ == 0) {
        return;
    }
    v7 = (struct s_140cfacc0_34 *)a2->f0x8_64;
    v8 = (struct s_140cfacc0_32 *)VCALL(v7, 40)(v7) /* likely */;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140cfacc0_32 *)this->f0x10_64;
    v10 = v9 != NULL ? v9 : v8;
    v11 = (struct s_140cfacc0_35 *)sub_1403a9ae0(v10, this->f0x18_64, 0);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x146_16;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 + 7) & 0xfffffffffffffff8;
        v14 = v13 + 15;
        if (v14 <= v13) {
            v14 = 0xffffffffffffff0;
        }
        __chkstk();
        v15 = (uint64_t)local_78 - (v14 & 0xfffffffffffffff0);
        v16 = v15 + 48;
        v17 = v12;
    } else {
        v16 = 0;
        v17 = 0;
        v15 = (uint64_t)local_78;
    }
    memset(v16, 0, v17) /* likely */;
    local_48 = (uint64_t)v11;
    v18 = (struct s_140cfacc0_36 *)v11->f0x88_64;
    local_40 = (uint64_t)v18;
    local_38 = 1;
    v19 = v11;
    for (;;) {
        while (v18 != NULL) {
            if ((*(uint32_u *)(v18->f0x50_64 + 488) & 0x8000) != 0) {
                local_48 = (uint64_t)v19;
                goto break_b28;
            }
            v18 = (struct s_140cfacc0_36 *)v18->f0x60_64;
        }
        v19 = (struct s_140cfacc0_35 *)VCALL(v19, 82)(v19) /* likely */;
        if (v19 == NULL) {
            local_48 = (uint64_t)v19;
            break;
        }
        v18 = (struct s_140cfacc0_36 *)v19->f0x88_64;
    }
break_b28:
    if (a2->f0x28_32 != 0) {
        for (v20 = 0; v18 != NULL && (v18->f0x78_32 & 0x480) == 128; v18 = local_40, v20 = v21) {
            sub_140ce2b40(v18, (int32_t)v18->f0x98_32 + v16, (uint64_t)v20 * 48 + a2->f0x20_64, v8);
            local_40 = v18->f0x60_64;
            sub_14030bc60(&local_48);
            v21 = v20 + 1;
            if (v21 >= a2->f0x28_32) break;
        }
    }
    VCALL(v10, 67)(v10, v11, v16, 0) /* likely */;
    v22 = (struct s_140339800_16 *)sub_140339800(v11);
    if (v22 != NULL) {
        v23 = v11->f0x148_16 + v16;
        *(uint8_t *)(v15 + 40) = 0;
        *(uint8_t *)(v15 + 32) = 0;
        sub_140ce37d0(v22, v23, a2->f0x0_64, a2->f0x8_64, 0, 0);
    }
    local_48 = (uint64_t)v11;
    v24 = (struct s_140cfacc0_36 *)v11->f0x88_64;
    local_40 = (uint64_t)v24;
    local_38 = 1;
    for (;;) {
        while (v24 != NULL) {
            if ((*(uint32_u *)(v24->f0x50_64 + 488) & 0x8000) != 0) {
                local_48 = (uint64_t)v11;
                goto break_b44;
            }
            v24 = (struct s_140cfacc0_36 *)v24->f0x60_64;
        }
        v11 = (struct s_140cfacc0_35 *)VCALL(v11, 82)(v11) /* likely */;
        if (v11 == NULL) {
            local_48 = (uint64_t)v11;
            break;
        }
        v24 = (struct s_140cfacc0_36 *)v11->f0x88_64;
    }
break_b44:
    if (v24 == NULL) {
        return;
    }
    for (;;) {
        if ((v24->f0x78_32 & 0x480) != 128) {
            return;
        }
        VCALL(v24, 98)(v24, (int32_t)v24->f0x98_32 + v16) /* likely */;
        local_40 = v24->f0x60_64;
        sub_14030bc60(&local_48);
        v24 = (struct s_140cfacc0_36 *)local_40;
        if (v24 == NULL) {
            return;
        }
    }
}
