/* class_142012a48::vf3 @ 0x1413f9f60
 * name: class_142012a48::vf3 (vtable); C name class_142012a48__vf3
 * 863 bytes, 30 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f9f7a __chkstk
 *   0x1413f9fc2 sub_1413fa700
 *   0x1413fa04c sub_141470be0
 *   0x1413fa067 sub_1417117d0
 *   0x1413fa072 __intrinsic_setjmp (import)
 *   0x1413fa08b sub_14170ee00
 *   0x1413fa09f (indirect)
 *   0x1413fa0b0 sub_141470e20
 *   0x1413fa0ed (indirect)
 *   0x1413fa118 sub_141470ec0
 *   0x1413fa152 (indirect)
 *   0x1413fa190 (indirect)
 *   0x1413fa1a4 (indirect)
 *   0x1413fa1b2 sub_14170ee00
 *   0x1413fa1c5 sub_141470e20
 *   0x1413fa1f5 sub_141470be0
 *   0x1413fa21e memcpy (import)
 *   0x1413fa243 sub_141470ec0
 *   0x1413fa25c (indirect)
 *   0x1413fa264 sub_141470e20
 *   0x1413fa26f sub_14170f140
 *   0x1413fa27b sub_141470e20
 *   0x1413fa28b sub_14170ee00
 *   0x1413fa2a6 __security_check_cookie
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012a48 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142012a48 vtable_142012a48 [code]
 * interface:
 *   signature: i64@rax class_142012a48__vf3(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x1c_32, f0x24_32, f0x28_32, f0x2c_32, f0x1a0_8 */

struct s_14170f140_0; /* likely: accessed elsewhere (types.h) */

struct s_1417117d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f9f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9f60_32) == 417, "");

struct s_1413f9f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f9f60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9f60_33) == 24, "");

struct s_1413f9f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9f60_34) == 32, "");

struct s_1413f9f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f9f60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9f60_35) == 24, "");

struct s_1413f9f60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9f60_36) == 32, "");

// 0x1413f9f60 class_142012a48__vf3 (863 bytes)
// likely: the result (heuristic)
uint64_t class_142012a48__vf3(struct class_142012a48 *this, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v9, v14, v15, v18, v20, v21, v23, v28, v29;
    uint32_t v2, v4, v5, v10, v11, v16, v22, v25, v30, v32;
    struct s_14170f140_0 *v6;
    struct s_1413f9f60_32 *v7;
    void *v8, *v12, *v13, *v17, *v26;
    struct s_1413f9f60_35 *v19;
    struct s_1413f9f60_36 *v24;
    struct s_1413f9f60_33 *v27;
    struct s_1413f9f60_34 *v31;
    uint8_t local_2148[32];
    uint64_t local_2128;
    uint8_t local_2118;
    uint32_t local_2114;
    uint32_t local_2110;
    uint32_t local_2108;
    uint64_t local_2100;
    uint64_t local_20f8;
    uint64_t local_20f0;
    uint64_t local_20e8;
    uint64_t local_20e0;
    uint8_t local_20d8[16];
    uint64_t local_20c8;
    uint64_t local_20b8;
    uint8_t local_2098[4096];
    uint8_t local_1098[16];
    uint64_t local_1088;
    uint8_t local_1058[4096];

    __chkstk();
    local_20e0 = a5;
    local_2100 = (uint64_t)this;
    local_2108 = a2;
    local_20f0 = a3;
    local_20e8 = a4;
    local_2118 = 1;
    v1 = sub_1413fa700(this);
    if ((uint8_t)v1 != 0) {
        v2 = this->f0x24_32;
        if (v2 == 2) {
            v3 = 3;
            v4 = this->f0x18_32 * 3;
            local_2114 = v3;
        } else if (v2 == 6) {
            v4 = this->f0x18_32 << 2;
            local_2114 = 1;
            v3 = 1;
        } else {
            v3 = 0;
            v4 = 0;
            local_2114 = v3;
        }
        v5 = this->f0x2c_32;
        local_2110 = ((v5 != 0 ? v5 : v4) + 3) & 0xfffffffc;
        if ((uint32_t)v3 != 0) {
            sub_141470be0(local_1098, v3, this->f0x18_32, a2, local_1058, 4096);
            v6 = (struct s_14170f140_0 *)this->f0x8_64;
            local_20f8 = 0;
            if ((uint32_t)__intrinsic_setjmp(sub_1417117d0(v6, longjmp, 256), local_2148, 256) /* likely */ != 0) {
                v7 = (struct s_1413f9f60_32 *)local_2100;
                sub_14170ee00((void *)v7 + 8, (void *)v7 + 16, 0);
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, local_20f8) /* likely */;
                v7->f0x1a0_8 = 0;
                sub_141470e20(local_1098, /*out rax*/ &v9);
                return (v9 & 0xffffffffffffff00) | 0;
            }
            this = (struct class_142012a48 *)local_2100;
            if (this->f0x28_32 != 0) {
                v10 = this->f0x1c_32;
                v11 = local_2110;
                v12 = *(ptr_u *)&g_14251f348;
                v13 = (void *)VCALL(v12, 10)(v12, v10 * v11 + ((uint64_t)v10 << 3), 0) /* likely */;
                v14 = this->f0x1c_32;
                local_20f8 = (uint64_t)v13;
                *(ptr_u *)v13 = v13 + (v14 << 3);
                if (this->f0x1c_32 >= 2) {
                    v15 = 1;
                    do {
                        v16 = (uint32_t)v15 + 1;
                        *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v15 << 3)) = *(uint64_u *)(v13 + ((uint64_t)(uint32_t)(v15 - 1) << 3)) + v11;
                        v15 = v16;
                    } while (v16 < this->f0x1c_32);
                }
                if ((uint32_t)this->vt->vf1__purecall(this, v13) /* likely */ == 0) {
                    v17 = *(ptr_u *)&g_14251f348;
                    VCALL(v17, 12)(v17, v13) /* likely */;
                    sub_14170ee00((void *)this + 8, (void *)this + 16, 0);
                    this->f0x1a0_8 = 0;
                    sub_141470e20(local_1098, /*out rax*/ &v18);
                    return (v18 & 0xffffffffffffff00) | 0;
                }
                sub_141470be0(local_20d8, local_2114, this->f0x18_32, local_2108, local_2098, 4096);
                if (this->f0x1c_32 != 0) {
                    v19 = (struct s_1413f9f60_35 *)local_20f0;
                    v20 = local_20e8;
                    v21 = local_20e0;
                    v22 = 0;
                    do {
                        v23 = v22;
                        memcpy(local_20c8, *(uint64_u *)(v13 + (v23 << 3)), local_20b8) /* likely */;
                        v24 = (struct s_1413f9f60_36 *)v19->f0x10_64;
                        local_2128 = v21;
                        sub_141470ec0(local_20d8, v24->f0x8_64 * v23 + v24->f0x18_64, 0, v20);
                        v25 = v22 + 1;
                        v22 = v25;
                    } while (v22 < this->f0x1c_32);
                }
                v26 = *(ptr_u *)&g_14251f348;
                VCALL(v26, 12)(v26, v13) /* likely */;
                sub_141470e20(local_20d8);
            } else if (this->f0x1c_32 != 0) {
                v27 = (struct s_1413f9f60_33 *)local_20f0;
                v28 = local_20e8;
                v29 = local_20e0;
                v30 = 0;
                for (;;) {
                    if ((uint32_t)this->vt->vf2__purecall(this, local_1088) /* likely */ == 0) break;
                    v31 = (struct s_1413f9f60_34 *)v27->f0x10_64;
                    local_2128 = v29;
                    sub_141470ec0(local_1098, v31->f0x8_64 * v30 + v31->f0x18_64, 0, v28);
                    v32 = v30 + 1;
                    if (v32 >= this->f0x1c_32) goto L_b27;
                    v30 = v32;
                }
                local_2118 = 0;
            }
        L_b27:
            sub_14170f140(this->f0x8_64, 0);
            sub_141470e20(local_1098);
        }
        sub_14170ee00((void *)this + 8, (void *)this + 16, 0);
        v1 = local_2118;
        this->f0x1a0_8 = 0;
    } else {
        this->f0x1a0_8 = 0;
    }
    return v1;
}
