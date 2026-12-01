/* class_142092a10::vf42 @ 0x141869e30
 * name: class_142092a10::vf42 (vtable); C name class_142092a10__vf42
 * 919 bytes, 48 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141869e90 sub_14185ffa0
 *   0x141869eb7 sub_14185ffa0
 *   0x141869ef9 sub_14185ffa0
 *   0x141869f28 sub_14185ffa0
 *   0x141869f39 sub_1417eaf30
 *   0x141869f6d (indirect)
 *   0x141869f90 (indirect)
 *   0x141869fb7 sub_1417e9e30
 *   0x141869fc8 sub_1417eaf30
 *   0x141869fe7 sub_141865330
 *   0x14186a009 sub_1418f5540
 *   0x14186a035 sub_1417eaf30
 *   0x14186a069 (indirect)
 *   0x14186a085 (indirect)
 *   0x14186a0b7 sub_14185ffa0
 *   0x14186a0ca (indirect)
 *   0x14186a0de (indirect)
 *   0x14186a0f2 (indirect)
 *   0x14186a153 sub_1417eaf30
 *   0x14186a172 sub_141865330
 *   0x14186a18d sub_1418f5540
 *   0x14186a1ad __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142092a10 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: i64@rax class_142092a10__vf42(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x154_32, f0x1b0_64, f0x1b8_8, f0x1b8_32, f0x1bc_32, f0x1c8_64, f0x268_32, f0x26c_32, f0x288_32, f0x298_64, f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, … (19 in all) */

struct s_141869e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869e30_32) == 456, "");

struct s_141869e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869e30_33) == 16, "");

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

struct s_141869e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869e30_34) == 36, "");

// 0x141869e30 class_142092a10__vf42 (919 bytes)
// likely: the result (heuristic)
uint64_t class_142092a10__vf42(struct class_142092a10 *this, uint8_t a2)
{
    uint64_t v1, v4, v21;
    struct s_141869e30_32 *v2, *v3, *v8, *v9, *v18, *v19, *v22, *v23;
    void *v5, *v11, *v12, *v20, *v25, *v26;
    uint32_t v6, v10, v14, v15, v16, v17, v24;
    uint8_t v7;
    struct s_141869e30_34 *v13, *v27;
    uint8_t local_88[32];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[16];
    uint128_t local_40;
    uint64_t local_30;
    uint128_t local_28;

    local_58 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_88;
    if (a2 == 0) {
        if ((int8_t)this->f0x1b8_8 > -1) {
            this->f0x1bc_32 = this->f0x1bc_32 & 0xfffdffff;
            return v1;
        }
        v2 = (struct s_141869e30_32 *)this->f0x1c8_64;
        if ((void *)this != v2) {
            this->f0x1c8_64 = sub_1417eaf30(v2);
        }
        v3 = (struct s_141869e30_32 *)this->f0x1c8_64;
        if (v3->f0x1c0_64 != 0) {
            v3->f0x1bc_32 = v3->f0x1bc_32 | 2;
        }
        this->vt->vf31(this, this->f0x1b8_32 & 0xffffff7f) /* likely */;
        v4 = this->f0x2f8_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
            this->f0x2f8_64 = 0;
        }
        *(uint128_u *)local_50 = *(uint128_u *)((void *)this + 624);
        v6 = this->f0x154_32;
        if (v6 != 0) {
            sub_14185ffa0(v6, 0, local_50);
        }
        this->vt->vf25(this, this->f0x268_32) /* likely */;
        this->vt->vf27(this, this->f0x26c_32) /* likely */;
        this->vt->vf37(this, this->f0x288_32) /* likely */;
        this->f0x298_64 = 0;
        this->f0x2a0_64 = 0;
        this->f0x2a8_64 = 0;
        this->f0x2b0_64 = 0;
        this->f0x2b8_64 = 0;
        this->f0x2c0_64 = 0;
        v7 = this->f0x2d0_8;
        if (v7 != 0) {
            this->f0x2d0_8 = v7 - 1;
        }
        if (this->f0x2d0_8 == 0) {
            this->f0x2d0_8 = 1;
        }
        v8 = (struct s_141869e30_32 *)this->f0x1c8_64;
        if ((void *)this != v8) {
            this->f0x1c8_64 = sub_1417eaf30(v8);
        }
        v9 = (struct s_141869e30_32 *)this->f0x1c8_64;
        v10 = v9->f0x1bc_32;
        if (((uint8_t)(v10 >> 1) & 1) == 0) {
            v1 = v10 >> 1;
        } else {
            v1 = sub_141865330(v9);
        }
        v11 = (void *)this->f0x28_64;
        v12 = (void *)this->f0x20_64;
        for (; v12 != v11; v12 = (uint64_t)v12 + 8) {
            v13 = *(ptr_u *)v12;
            if (v13->f0x20_32 == 3) {
                v1 = sub_1418f5540(v13);
            }
        }
    } else {
        if ((int8_t)this->f0x1b8_8 < 0) {
            this->f0x1bc_32 = this->f0x1bc_32 & 0xfffdffff;
            return v1;
        }
        local_28 = 0;
        v14 = this->f0x154_32;
        if (v14 != 0) {
            sub_14185ffa0(v14, 0, &local_28);
        }
        local_68 = 0;
        v15 = this->f0x154_32;
        if (v15 != 0) {
            sub_14185ffa0(v15, 4, &local_68);
        }
        local_60 = 0x7f7fffff;
        local_5c = 0x5f7fffff;
        v16 = this->f0x154_32;
        if (v16 != 0) {
            sub_14185ffa0(v16, 5, &local_60);
        }
        local_40 = 0;
        local_30 = 0;
        v17 = this->f0x154_32;
        if (v17 != 0) {
            sub_14185ffa0(v17, 3, &local_40);
        }
        v18 = (struct s_141869e30_32 *)this->f0x1c8_64;
        if ((void *)this != v18) {
            this->f0x1c8_64 = sub_1417eaf30(v18);
        }
        v19 = (struct s_141869e30_32 *)this->f0x1c8_64;
        if (v19->f0x1c0_64 != 0) {
            v19->f0x1bc_32 = v19->f0x1bc_32 | 2;
        }
        this->vt->vf31(this, this->f0x1b8_32 | 0x80) /* likely */;
        if (this->f0x2f8_64 == 0) {
            v20 = *(ptr_u *)&g_1425578d0;
            v21 = VCALL(v20, 2)(v20, 32, 29) /* likely */;
            *(uint64_u *)local_50 = v21;
            this->f0x2f8_64 = v21;
        }
        *(uint32_u *)(this->f0x2f8_64 + 12) = 0;
        sub_1417e9e30(this->f0x1b0_64, this);
        v22 = (struct s_141869e30_32 *)this->f0x1c8_64;
        if ((void *)this != v22) {
            this->f0x1c8_64 = sub_1417eaf30(v22);
        }
        v23 = (struct s_141869e30_32 *)this->f0x1c8_64;
        v24 = v23->f0x1bc_32;
        if (((uint8_t)(v24 >> 1) & 1) == 0) {
            v1 = v24 >> 1;
        } else {
            v1 = sub_141865330(v23);
        }
        v25 = (void *)this->f0x28_64;
        v26 = (void *)this->f0x20_64;
        if (v26 == v25) {
            this->f0x1bc_32 = this->f0x1bc_32 & 0xfffdffff;
            return v1;
        }
        do {
            v27 = *(ptr_u *)v26;
            if (v27->f0x20_32 == 3) {
                v1 = sub_1418f5540(v27);
            }
            v26 = v26 + 8;
        } while (v26 != v25);
    }
    this->f0x1bc_32 = this->f0x1bc_32 & 0xfffdffff;
    return v1;
}
