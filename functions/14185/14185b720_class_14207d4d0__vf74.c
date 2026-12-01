/* class_14207d4d0::vf74 @ 0x14185b720
 * name: class_14207d4d0::vf74 (vtable); C name class_14207d4d0__vf74
 * 948 bytes, 36 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffa6c, unwind sub_1419ffa78
 * calls:
 *   0x14185b794 sub_141773420
 *   0x14185b7a6 sub_1418049f0
 *   0x14185b8db sub_141857e60
 *   0x14185b91d (indirect)
 *   0x14185b94b __chkstk
 *   0x14185b991 sub_14185da50
 *   0x14185b9ef sub_14181c300
 *   0x14185b9fe (indirect)
 *   0x14185ba30 (indirect)
 *   0x14185ba5e (indirect)
 *   0x14185ba9a sub_141804ad0
 *   0x14185baa3 sub_1417734d0
 *   0x14185bab5 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 74, introduced)
 * vtable slots:
 *   slot 74 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf74(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185b720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b720_1) == 60, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14185b720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
    uint64_t f0x558_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b720_32) == 1376, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

struct s_14185b720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185b720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b720_33) == 16, "");

struct s_14185b720_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14185b720_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b720_34) == 80, "");

struct s_14185b720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b720_35) == 137, "");

struct s_14185b720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6216];
    uint32_t f0x1848_32;
    uint32_t f0x184c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b720_36) == 6224, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x14185b720 class_14207d4d0__vf74 (948 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf74(struct class_14207d4d0 *this, struct s_14185b720_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v2, v8, v9, v10, v12, v15, v16, v23, v25, v27;
    void *v3, *v11, *v13, *v14, *v18, *v21, *v24;
    struct s_14185b720_32 *v4;
    uint32_t v5, v6, v7, v20, v22;
    struct s_14181c300_0 *v17;
    struct s_14185b720_34 *v19;
    int32_t v26, v28;
    uint8_t local_108[64];
    uint8_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[8];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    local_88 = 0xfffffffffffffffe;
    shadow_2 = rbx;
    local_c0 = a3;
    local_b0 = (uint64_t)this;
    v1 = a5;
    local_b8 = v1;
    local_a8 = a6;
    v2 = a8;
    v3 = (void *)this + 664;
    local_a0 = (uint64_t)v3;
    sub_141773420(v3);
    local_90 = (uint64_t)this;
    v4 = (struct s_14185b720_32 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_98 = (uint64_t)v4;
    local_c4 = 0;
    if (v4->f0x554_32 != 0) {
        v4->f0x554_32 = 0;
    }
    local_74 = a2->f0xc_32;
    local_70 = a2->f0x10_32;
    local_6c = a2->f0x14_32;
    if (a2 == NULL) {
        *(uint64_u *)local_7c = 0;
        local_80 = 0;
    } else {
        local_80 = a2->f0x0_32;
        *(uint32_u *)local_7c = a2->f0x4_32;
        *(uint32_u *)&local_7c[4] = a2->f0x8_32;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe8) {
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_50 = 0;
        local_48 = 0x3f800000;
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint32_u *)local_68 = 0x3f800000;
    } else {
        *(uint32_u *)local_68 = a2->f0x18_32;
        *(uint32_u *)&local_60[4] = a2->f0x1c_32;
        *(uint32_u *)local_50 = a2->f0x20_32;
        *(uint32_u *)&local_68[4] = a2->f0x24_32;
        *(uint32_u *)local_58 = a2->f0x28_32;
        *(uint32_u *)&local_50[4] = a2->f0x2c_32;
        *(uint32_u *)local_60 = a2->f0x30_32;
        *(uint32_u *)&local_58[4] = a2->f0x34_32;
        local_48 = a2->f0x38_32;
    }
    v5 = local_c0;
    v6 = v5 & 1;
    sub_141857e60((void *)this + 608, (void *)v4 + 1536, (void *)v4 + 1360, &local_80, ((uint8_t)v5 & 2) == 0 ? v6 : v6 | 2, a7) /* likely */;
    v7 = a4 == 0 ? 64 : a4;
    local_c8 = 0;
    if (v1 != 0) {
        v8 = (uint64_t)local_108;
    } else {
        if ((uint64_t)v7 << 4 <= *(uint32_u *)&g_1423ab978) {
            v9 = (uint64_t)v7 << 3;
            v10 = v9 + 15;
            if (v10 <= v9) {
                v10 = 0xffffffffffffff0;
            }
            __chkstk();
            v8 = (uint64_t)local_108 - (v10 & 0xfffffffffffffff0);
            v1 = v8 + 64;
        } else {
            v11 = *(ptr_u *)&g_1425578d0;
            v1 = VCALL(v11, 2)(v11, (uint64_t)v7 << 3, (uint32_t)(v1 + 1)) /* likely */;
            local_c8 = 1;
            v8 = (uint64_t)local_108;
        }
        local_b8 = v1;
    }
    v12 = v4->f0x554_32;
    v13 = (void *)v4->f0x558_64;
    if (a9 == 0) {
        v14 = v13 + (v12 << 3);
        if (v13 != v14) {
            v15 = v1 + ((uint64_t)v7 << 3);
            do {
                if (v1 == v15) {
                    v16 = v1;
                } else {
                    v17 = (struct s_14181c300_0 *)local_b0;
                    while (v13 != v14) {
                        v18 = v13 + 8;
                        v19 = *(ptr_u *)(*(uint64_u *)v13 + 8);
                        if ((*(uint8_t *)(v19->f0x48_64 + 136) & 1) != 0) goto continue_b26;
                        if (v2 != 0) {
                            if ((uint32_t)sub_14181c300(v17, v2, (void *)v19 + 392) /* likely */ == 0) goto continue_b26;
                        }
                        *(uint64_u *)v1 = VCALL(v19, 8)(v19) /* likely */;
                        v1 = v1 + 8;
                    continue_b26:
                        if (v1 == v15) {
                            v13 = v18;
                            break;
                        }
                        v13 = v18;
                    }
                    v16 = v1;
                    v1 = local_b8;
                    v3 = (void *)local_a0;
                }
                v20 = (uint32_t)((v16 - v1) >> 3);
                local_c4 = local_c4 + v20;
                v21 = (void *)local_a8;
                if (v21 == NULL) break;
            } while ((uint8_t)VCALL(v21, 0)(v21, v20, v1) /* likely */ != 0 && v13 != v14);
        }
        this = (struct class_14207d4d0 *)local_b0;
        v22 = local_c4;
    } else {
        *(uint64_u *)(v8 + 56) = v2;
        v23 = local_a8;
        *(uint64_u *)(v8 + 48) = v23;
        *(uint64_u *)(v8 + 40) = v1;
        *(uint32_u *)(v8 + 32) = v7;
        v22 = (uint32_t)sub_14185da50(this, a2, v12, v13, v7, v1, v23, v2);
    }
    if (local_c8 != 0 && v1 != 0) {
        v24 = *(ptr_u *)&g_1425578d0;
        VCALL(v24, 5)(v24, v1) /* likely */;
    }
    v25 = this->f0x4c0_64 + 6216;
    *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
    v26 = *(uint32_u *)v25;
    v27 = this->f0x4c0_64 + 6220;
    v28 = *(uint32_u *)v27;
    *(uint32_u *)v27 = v26 < v28 ? v28 : v26;
    sub_141804ad0(this->f0x280_64, local_98);
    sub_1417734d0(v3);
    return v22;
}
