/* class_14207d4d0::vf72 @ 0x14185b140
 * name: class_14207d4d0::vf72 (vtable); C name class_14207d4d0__vf72
 * 734 bytes, 30 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffa3c, unwind sub_1419ffa48
 * calls:
 *   0x14185b199 sub_141773420
 *   0x14185b1ab sub_1418049f0
 *   0x14185b204 sub_141857d00
 *   0x14185b24a (indirect)
 *   0x14185b27f __chkstk
 *   0x14185b2d1 sub_14185d7f0
 *   0x14185b331 sub_14181c300
 *   0x14185b340 (indirect)
 *   0x14185b378 (indirect)
 *   0x14185b3a7 (indirect)
 *   0x14185b3e3 sub_141804ad0
 *   0x14185b3ec sub_1417734d0
 *   0x14185b3fc __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 72, introduced)
 * vtable slots:
 *   slot 72 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf72(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14185b140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
    uint64_t f0x558_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b140_32) == 1376, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

struct s_14185b140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185b140_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b140_33) == 16, "");

struct s_14185b140_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14185b140_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b140_34) == 80, "");

struct s_14185b140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b140_35) == 137, "");

struct s_14185b140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6216];
    uint32_t f0x1848_32;
    uint32_t f0x184c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185b140_36) == 6224, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x14185b140 class_14207d4d0__vf72 (734 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf72(struct class_14207d4d0 *this, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v9, *v11, *v12, *v18, *v21, *v24;
    struct s_14185b140_32 *v2;
    uint32_t v3, v4, v13, v20;
    uint64_t v5, v6, v7, v8, v10, v14, v15, v16, v22, v23, v25, v27;
    struct s_14181c300_0 *v17;
    struct s_14185b140_34 *v19;
    int32_t v26, v28;
    uint8_t local_a8[64];
    uint8_t local_68;
    uint32_t local_64;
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
    local_40 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_60 = (uint64_t)this;
    v1 = (void *)this + 664;
    local_58 = (uint64_t)v1;
    sub_141773420(v1);
    local_48 = (uint64_t)this;
    v2 = (struct s_14185b140_32 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_50 = (uint64_t)v2;
    local_64 = 0;
    if (v2->f0x554_32 != 0) {
        v2->f0x554_32 = 0;
    }
    v3 = a3 & 1;
    sub_141857d00((void *)this + 608, (void *)v2 + 1536, (void *)v2 + 1360, a2, ((uint8_t)a3 & 2) == 0 ? v3 : v3 | 2, a7) /* likely */;
    v4 = a4 != 0 ? a4 : 64;
    local_68 = 0;
    v5 = a5;
    if (v5 != 0) {
        v6 = (uint64_t)local_a8;
    } else if ((uint64_t)v4 << 4 <= *(uint32_u *)&g_1423ab978) {
        v7 = (uint64_t)v4 << 3;
        v8 = v7 + 15;
        if (v8 <= v7) {
            v8 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = (uint64_t)local_a8 - (v8 & 0xfffffffffffffff0);
        v5 = v6 + 64;
        a5 = v5;
    } else {
        v9 = *(ptr_u *)&g_1425578d0;
        v5 = VCALL(v9, 2)(v9, (uint64_t)v4 << 3, (uint32_t)(v5 + 1)) /* likely */;
        a5 = v5;
        local_68 = 1;
        v6 = (uint64_t)local_a8;
    }
    v10 = v2->f0x554_32;
    v11 = (void *)v2->f0x558_64;
    if (a9 == 0) {
        v12 = v11 + (v10 << 3);
        if (v11 == v12) {
            v13 = 0;
        } else {
            v14 = v5 + ((uint64_t)v4 << 3);
            v15 = a8;
            do {
                if (v5 == v14) {
                    v16 = v5;
                } else {
                    v17 = (struct s_14181c300_0 *)local_60;
                    while (v11 != v12) {
                        v18 = v11 + 8;
                        v19 = *(ptr_u *)(*(uint64_u *)v11 + 8);
                        if ((*(uint8_t *)(v19->f0x48_64 + 136) & 1) != 0) goto continue_b19;
                        if (v15 != 0) {
                            if ((uint32_t)sub_14181c300(v17, v15, (void *)v19 + 392) /* likely */ == 0) goto continue_b19;
                        }
                        *(uint64_u *)v5 = VCALL(v19, 8)(v19) /* likely */;
                        v5 = v5 + 8;
                    continue_b19:
                        if (v5 == v14) {
                            v11 = v18;
                            break;
                        }
                        v11 = v18;
                    }
                    v16 = v5;
                    v5 = a5;
                    v1 = (void *)local_58;
                }
                v20 = (uint32_t)((v16 - v5) >> 3);
                local_64 = local_64 + v20;
                v21 = (void *)a6;
                if (v21 == NULL) break;
            } while ((uint8_t)VCALL(v21, 0)(v21, v20, v5) /* likely */ != 0 && v11 != v12);
            v13 = local_64;
        }
        this = (struct class_14207d4d0 *)local_60;
    } else {
        v22 = a8;
        *(uint64_u *)(v6 + 56) = v22;
        v23 = a6;
        *(uint64_u *)(v6 + 48) = v23;
        *(uint64_u *)(v6 + 40) = v5;
        *(uint32_u *)(v6 + 32) = v4;
        v13 = (uint32_t)sub_14185d7f0(this, a2, v10, v11, v4, v5, v23, v22);
    }
    if (local_68 != 0 && v5 != 0) {
        v24 = *(ptr_u *)&g_1425578d0;
        VCALL(v24, 5)(v24, v5) /* likely */;
    }
    v25 = this->f0x4c0_64 + 6216;
    *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
    v26 = *(uint32_u *)v25;
    v27 = this->f0x4c0_64 + 6220;
    v28 = *(uint32_u *)v27;
    *(uint32_u *)v27 = v26 < v28 ? v28 : v26;
    sub_141804ad0(this->f0x280_64, local_50);
    sub_1417734d0(v1);
    return v13;
}
