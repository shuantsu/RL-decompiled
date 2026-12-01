/* class_141dffc08::vf1 @ 0x140ce1060
 * name: class_141dffc08::vf1 (vtable); C name class_141dffc08__vf1
 * 945 bytes, 51 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce10ad (indirect)
 *   0x140ce10c3 (indirect)
 *   0x140ce10f4 (indirect)
 *   0x140ce1119 sub_140312940
 *   0x140ce113c sub_1403a6150
 *   0x140ce1154 sub_1403a9ae0
 *   0x140ce11a0 __chkstk
 *   0x140ce11b2 memset (import)
 *   0x140ce11fc (indirect)
 *   0x140ce1267 sub_140ce2b40
 *   0x140ce1278 sub_14030bc60
 *   0x140ce12a4 (indirect)
 *   0x140ce12ad sub_140339800
 *   0x140ce12dc sub_140ce37d0
 *   0x140ce12ef sub_14138ee90
 *   0x140ce130a (indirect)
 *   0x140ce134f (indirect)
 *   0x140ce13a0 (indirect)
 *   0x140ce13b2 sub_14030bc60
 *   0x140ce13d9 sub_140324820
 *   0x140ce13e6 __security_check_cookie
 * structure: 27 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141dffc08 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dffc08 vtable_141dffc08 [code]
 * interface:
 *   signature: void class_141dffc08__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce1060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1060_1) == 8, "");

struct s_140ce1060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140ce1060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1060_32) == 328, "");

struct s_140ce1060_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1060_33) == 24, "");

struct s_140ce1060_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140ce1060_35 * */
    uint8_t _pad_0x90[182];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1060_34) == 330, "");

struct s_140ce1060_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ce1060_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140ce1060_35 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1060_35) == 156, "");

struct s_140ce1060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1060_36) == 492, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140339800_16; /* likely: accessed elsewhere (types.h) */

// 0x140ce1060 class_141dffc08__vf1 (945 bytes)
// likely: that there is no result (heuristic)
void class_141dffc08__vf1(uint64_t a1, struct s_140ce1060_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_140ce1060_32 *v1;
    struct s_140ce1060_33 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v19, v24;
    struct s_140ce1060_34 *v4, *v12;
    uint16_t v5;
    struct s_140ce1060_35 *v11, *v23;
    uint32_t v13, v16, v17, v20;
    struct s_1403b9410_1 *v14;
    void *v15, *v22;
    struct s_140339800_16 *v18;
    uint8_t v21;
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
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
    local_50 = a4;
    local_40 = (uint64_t)a2;
    if (VCALL(a2, 40)(a2) /* likely */ == 0) {
        return;
    }
    v1 = (struct s_140ce1060_32 *)VCALL(a2, 40)(a2) /* likely */;
    local_58 = (uint64_t)v1;
    if (*(uint8_t *)a3 == 95) {
        return;
    }
    v2 = (struct s_140ce1060_33 *)v1->f0x140_64;
    local_48 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 14)(v2) /* likely */ != 0) {
        return;
    }
    if ((v2->f0x10_64 & 0x200000000) != 0) {
        return;
    }
    sub_140312940(&local_a8, a3);
    sub_1403a6150(&local_60, *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0, 0);
    v3 = local_60;
    if (v3 == 0) {
        *(uint64_u *)local_a0 = 0;
    } else {
        v4 = (struct s_140ce1060_34 *)sub_1403a9ae0(v2, v3, 0);
        if (v4 == NULL) {
            *(uint64_u *)local_a0 = 0;
        } else {
            v5 = v4->f0x146_16;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 + 7) & 0xfffffffffffffff8;
                v7 = v6 + 15;
                if (v7 <= v6) {
                    v7 = 0xffffffffffffff0;
                }
                __chkstk();
                v8 = (uint64_t)local_d8 - (v7 & 0xfffffffffffffff0);
                v9 = v8 + 48;
                v10 = v5;
            } else {
                v9 = 0;
                v10 = 0;
                v8 = (uint64_t)local_d8;
            }
            memset(v9, 0, v10) /* likely */;
            local_98 = (uint64_t)v4;
            v11 = (struct s_140ce1060_35 *)v4->f0x88_64;
            local_90 = (uint64_t)v11;
            *(uint32_u *)local_88 = 1;
            v12 = v4;
            for (;;) {
                while (v11 != NULL) {
                    if ((*(uint32_u *)(v11->f0x50_64 + 488) & 0x8000) != 0) {
                        local_98 = (uint64_t)v12;
                        goto break_b21;
                    }
                    v11 = (struct s_140ce1060_35 *)v11->f0x60_64;
                }
                v12 = (struct s_140ce1060_34 *)VCALL(v12, 82)(v12) /* likely */;
                if (v12 == NULL) {
                    local_98 = (uint64_t)v12;
                    break;
                }
                v11 = (struct s_140ce1060_35 *)v12->f0x88_64;
            }
        break_b21:
            v13 = a5;
            if (v13 != 0) {
                v14 = (struct s_1403b9410_1 *)local_58;
                v15 = (void *)local_50;
                for (v16 = 0; v11 != NULL && (v11->f0x78_32 & 0x480) == 128; v11 = local_90, v16 = v17) {
                    sub_140ce2b40(v11, (int32_t)v11->f0x98_32 + v9, v15 + (uint64_t)v16 * 48, v14);
                    local_90 = v11->f0x60_64;
                    sub_14030bc60(&local_98);
                    v17 = v16 + 1;
                    if (v17 >= v13) break;
                }
                v2 = (struct s_140ce1060_33 *)local_48;
                a2 = (struct s_140ce1060_1 *)local_40;
            }
            VCALL(v2, 67)(v2, v4, v9, 0) /* likely */;
            v18 = (struct s_140339800_16 *)sub_140339800(v4);
            if (v18 != NULL) {
                *(uint64_u *)local_88 = 0;
                local_80 = 0;
                v19 = v4->f0x148_16 + v9;
                *(uint8_t *)(v8 + 40) = 1;
                *(uint8_t *)(v8 + 32) = 0;
                sub_140ce37d0(v18, v19, &local_98, a2, 0, 1);
                v20 = local_80;
                if (((uint8_t)v20 & 0x8f) == 0) {
                    v21 = v20;
                } else {
                    sub_14138ee90(a2, &local_98) /* likely */;
                    v21 = local_80;
                }
                if ((v21 & 0x40) != 0) {
                    v22 = *(ptr_u *)local_88;
                    VCALL(v22, 2)(v22, &local_98, local_78) /* likely */;
                }
            }
            local_98 = (uint64_t)v4;
            v23 = (struct s_140ce1060_35 *)v4->f0x88_64;
            local_90 = (uint64_t)v23;
            *(uint32_u *)local_88 = 1;
            for (;;) {
                while (v23 != NULL) {
                    if ((*(uint32_u *)(v23->f0x50_64 + 488) & 0x8000) != 0) {
                        local_98 = (uint64_t)v4;
                        goto break_b42;
                    }
                    v23 = (struct s_140ce1060_35 *)v23->f0x60_64;
                }
                v4 = (struct s_140ce1060_34 *)VCALL(v4, 82)(v4) /* likely */;
                if (v4 == NULL) {
                    local_98 = (uint64_t)v4;
                    break;
                }
                v23 = (struct s_140ce1060_35 *)v4->f0x88_64;
            }
        break_b42:
            while (v23 != NULL) {
                if ((v23->f0x78_32 & 0x480) != 128) break;
                VCALL(v23, 98)(v23, (int32_t)v23->f0x98_32 + v9) /* likely */;
                local_90 = v23->f0x60_64;
                sub_14030bc60(&local_98);
                v23 = (struct s_140ce1060_35 *)local_90;
            }
            *(uint64_u *)local_a0 = 0;
        }
    }
    v24 = local_a8;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
