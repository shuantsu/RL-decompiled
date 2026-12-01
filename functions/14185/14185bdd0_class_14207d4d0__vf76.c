/* class_14207d4d0::vf76 @ 0x14185bdd0
 * name: class_14207d4d0::vf76 (vtable); C name class_14207d4d0__vf76
 * 669 bytes, 26 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffa9c, unwind sub_1419ffaa8
 * calls:
 *   0x14185be29 sub_141773420
 *   0x14185be3a sub_1418049f0
 *   0x14185bea8 sub_141857b10
 *   0x14185bef9 (indirect)
 *   0x14185bf2e __chkstk
 *   0x14185bfa2 sub_14181c300
 *   0x14185bfb1 (indirect)
 *   0x14185bfed (indirect)
 *   0x14185c024 (indirect)
 *   0x14185c032 sub_141804ad0
 *   0x14185c03b sub_1417734d0
 *   0x14185c04b __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 76, introduced)
 * vtable slots:
 *   slot 76 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf76(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14185bdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1388];
    uint32_t f0x56c_32;
    uint64_t f0x570_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185bdd0_32) == 1400, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

struct s_14185bdd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185bdd0_33) == 16, "");

// 0x14185bdd0 class_14207d4d0__vf76 (669 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf76(struct class_14207d4d0 *this, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v9, *v10, *v11, *v13, *v14, *v17, *v19, *v20, *v23, *v24;
    struct s_14185bdd0_32 *v2;
    uint32_t v3, v4, v12, v16, v21, v22;
    uint64_t v5, v6, v7, v8, v15;
    struct s_14181c300_0 *v18;
    uint8_t local_b8[80];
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
    v2 = (struct s_14185bdd0_32 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_50 = (uint64_t)v2;
    local_64 = 0;
    if (v2->f0x56c_32 != 0) {
        v2->f0x56c_32 = 0;
    }
    v3 = a4 & 1;
    sub_141857b10((void *)this + 608, (void *)v2 + 1536, (void *)v2 + 1384, a3, a2, 1, 0, ((uint8_t)a4 & 2) == 0 ? v3 : v3 | 2, a8);
    v4 = a5;
    v5 = v4 != 0 ? v4 : 64;
    local_68 = 0;
    v6 = a6;
    if (v6 == 0) {
        if (v5 << 4 <= *(uint32_u *)&g_1423ab978) {
            v7 = v5 << 3;
            v8 = v7 + 15;
            if (v8 <= v7) {
                v8 = 0xffffffffffffff0;
            }
            __chkstk();
            v6 = (uint64_t)local_b8 - (v8 & 0xfffffffffffffff0) + 80;
            a6 = v6;
        } else {
            v9 = *(ptr_u *)&g_1425578d0;
            v6 = VCALL(v9, 2)(v9, v5 << 3, 1) /* likely */;
            a6 = v6;
            local_68 = 1;
        }
    }
    v10 = (void *)v2->f0x570_64;
    v11 = v10 + ((uint64_t)v2->f0x56c_32 << 3);
    if (v10 == v11) {
        v12 = 0;
    } else {
        v13 = (void *)a6;
        v14 = v13 + (v5 << 3);
        v15 = a9;
        v16 = 0;
        for (;;) {
            if (v13 == v14) {
                v17 = v13;
            } else {
                v18 = (struct s_14181c300_0 *)local_60;
                while (v10 != v11) {
                    v19 = v10 + 8;
                    v20 = *(ptr_u *)(*(uint64_u *)v10 + 8);
                    if (v15 != 0) {
                        if ((uint32_t)sub_14181c300(v18, v15, v20 + 392) /* likely */ == 0) goto continue_b16;
                    }
                    *(uint64_u *)v13 = VCALL(v20, 8)(v20) /* likely */;
                    v13 = v13 + 8;
                continue_b16:
                    if (v13 == v14) {
                        v10 = v19;
                        break;
                    }
                    v10 = v19;
                }
                v17 = v13;
                v13 = (void *)a6;
                v16 = local_64;
            }
            v21 = (uint32_t)(((uint64_t)v17 - (uint64_t)v13) >> 3);
            v22 = v16 + v21;
            local_64 = v22;
            v23 = (void *)a7;
            if (v23 == NULL) break;
            if ((uint8_t)VCALL(v23, 0)(v23, v21, v13) /* likely */ == 0 || v10 == v11) {
                break;
            } else {
                v16 = v22;
            }
        }
        v6 = a6;
        v2 = (struct s_14185bdd0_32 *)local_50;
        this = (struct class_14207d4d0 *)local_60;
        v1 = (void *)local_58;
        v12 = v22;
    }
    if (local_68 != 0 && v6 != 0) {
        v24 = *(ptr_u *)&g_1425578d0;
        VCALL(v24, 5)(v24, v6) /* likely */;
    }
    sub_141804ad0(this->f0x280_64, v2);
    sub_1417734d0(v1);
    return v12;
}
