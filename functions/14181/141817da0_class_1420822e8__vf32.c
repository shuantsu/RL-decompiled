/* class_1420822e8::vf32 @ 0x141817da0
 * name: class_1420822e8::vf32 (vtable); C name class_1420822e8__vf32
 * 776 bytes, 30 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141817df1 sub_141819710
 *   0x141817e17 sub_14181f050
 *   0x141817e9c (indirect)
 *   0x141817eaf (indirect)
 *   0x141817ebe sub_14181c0b0
 *   0x141817f44 (indirect)
 *   0x141817f55 sub_14181e160
 *   0x141817f5f (indirect)
 *   0x141817f8d (indirect)
 *   0x141817f9a (indirect)
 *   0x141817fc3 memset (import)
 *   0x141817fd4 memset (import)
 *   0x141817ff8 sub_14181c170
 *   0x14181806b (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_1420822e8 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf32(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181f0b0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_64, f0x7c_32, f0xe0_64, f0xe8_64, f0x114_8, f0x118_64, f0x120_64, f0x141_8 */

struct s_14181f050_0; /* likely: accessed elsewhere (types.h) */

struct s_141817da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817da0_32) == 41, "");

struct s_1409c4f50_1; /* likely: accessed elsewhere (types.h) */

struct s_141817da0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817da0_33) == 8, "");

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x141817da0 class_1420822e8__vf32 (776 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf32(struct class_1420822e8 *this, uint32_t a2, struct s_14181f0b0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v9, v10, v12, v13, v20, v24, v29, v30, v31, v34;
    void *v3, *v6, *v8, *v14, *v15, *v28, *v33;
    int64_t v4;
    uint32_t v5, v7, v18, v19, v21, v22, v26, v35;
    struct s_141817da0_32 *v11;
    uint128_t v16, v17;
    struct s_141817da0_33 *v23, *v25;
    struct class_142075960 *v27;
    struct s_14181f0b0_1 *v32;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_fc;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint128_t local_e0;
    uint128_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_70[56];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == NULL) {
        return;
    }
    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    v1 = a5;
    v2 = a2;
    shadow_2 = 0;
    if (v1 == 0) {
        return;
    }
    sub_141819710(this);
    v3 = (void *)this->f0xe0_64;
    v4 = this->f0xe8_64 - (uint64_t)v3;
    if ((uint32_t)((uint64_t)v4 >> 3) != 0) {
        v5 = v4 >> 3;
        do {
            sub_14181f050(*(uint64_u *)v3);
            v3 = v3 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (this->f0x114_8 == 0) {
        v6 = (void *)this->f0xe0_64;
        this->f0x114_8 = 1;
        this->f0x141_8 = 0;
        v7 = (uint32_t)((this->f0xe8_64 - this->f0xe0_64) >> 3);
        if (v7 != 1) {
            v8 = v6 + 8;
            v9 = 0;
            v10 = v7 - 1;
            do {
                v11 = *(ptr_u *)v8;
                if ((v11->f0x28_8 & 1) == 0) {
                    this->f0x141_8 = 1;
                    v12 = (uint64_t)v6 + (v9 << 3) + 8;
                    v13 = *(uint64_u *)v12;
                    *(ptr_u *)v12 = v11;
                    *(uint64_u *)v8 = v13;
                    v9 = (uint32_t)v9 + 1;
                }
                v8 = v8 + 8;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    v14 = (void *)this->f0x118_64;
    VCALL(v14, 5)(v14, this->f0x120_64) /* likely */;
    v15 = (void *)this->f0x60_64;
    if (v15 == NULL) {
        v16 = *(uint128_u *)((void *)this + 48);
        v17 = *(uint128_u *)((void *)this + 64);
        local_c0 = this->f0x50_32;
        local_e0 = v16;
        local_bc = this->f0x54_32;
        v18 = this->f0x5c_32;
        local_d0 = v17;
        v19 = this->f0x58_32;
        local_b4 = v18;
        local_b8 = v19;
        v20 = (uint64_t)&local_e0;
    } else {
        v20 = sub_14181c0b0(VCALL(v15, 9)(v15, local_70) /* likely */, &local_e0, (void *)this + 48);
    }
    v21 = this->f0x7c_32;
    local_a8 = *(uint128_u *)v20;
    local_98 = *(uint128_u *)(v20 + 16);
    local_88 = *(uint32_u *)(v20 + 32);
    local_84 = *(uint32_u *)(v20 + 36);
    v22 = *(uint32_u *)(v20 + 40);
    local_80 = v22;
    v23 = (struct s_141817da0_33 *)this->f0x120_64;
    local_7c = *(uint32_u *)(v20 + 44);
    v24 = VCALL(v23, 3)(v23, v22) /* likely */;
    v25 = (struct s_141817da0_33 *)this->f0x120_64;
    if ((uint32_t)v24 != 0) {
        if ((uint32_t)VCALL(v25, 3)(v25) /* likely */ != 1) {
            v26 = v21;
        } else {
            v27 = *(ptr_u *)&g_14255ab80;
            v26 = this->f0x7c_32 == 3 ? 0 : v21;
            v28 = *(ptr_u *)this->f0x120_64;
            v27->vt->vf3(v27, 97) /* likely */;
            ((fn_t)*(uint64_u *)(v28 + 48))(this->f0x120_64) /* likely */;
        }
    } else {
        sub_14181e160(v25, this->f0x7c_32);
        v26 = v21;
    }
    v29 = v2 * 12;
    *(uint128_u *)local_f0 = *(uint128_u *)((void *)this + (((uint64_t)v26 + 8) << 4));
    memset(v1, 0, v29) /* likely */;
    v30 = a6;
    memset(v30, 0, v29) /* likely */;
    if (shadow_1 == 0) {
        return;
    }
    v31 = *(int32_u *)&local_f0[8];
    v32 = a3;
    v33 = a4 + 8;
    do {
        if ((uint8_t)sub_14181c170(this, v32) == 0) goto continue_b25;
        if (shadow_3 == 0) {
            local_fc = 0;
            local_f4 = 0;
            v34 = (uint64_t)&local_fc;
        } else {
            v35 = *(uint32_u *)(v33 - 4);
            local_108 = *(uint32_u *)(v33 - 8);
            local_100 = *(uint32_u *)v33;
            local_104 = v35;
            v34 = (uint64_t)&local_108;
        }
        ((fn_t)*(uint64_u *)local_f0)((void *)this + v31, (void *)v32 + (v1 - (uint64_t)a3), (void *)v32 + (v30 - (uint64_t)a3), &local_a8, v32, v34, this->f0x120_64) /* likely */;
    continue_b25:
        v32 = (void *)v32 + 12;
        v33 = v33 + 12;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
