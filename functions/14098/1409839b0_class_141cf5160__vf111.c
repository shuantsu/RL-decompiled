/* class_141cf5160::vf111 @ 0x1409839b0
 * name: class_141cf5160::vf111 (vtable); C name class_141cf5160__vf111
 * 946 bytes, 34 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409839ea class_141b7eaa0::vf111
 *   0x140983b48 (indirect)
 *   0x140983bc4 sub_140966180
 *   0x140983c4b (indirect)
 *   0x140983c89 sub_1403933c0
 *   0x140983cdb sub_1403933c0
 *   0x140983d19 sub_140324820
 *   0x140983d26 sub_1404a94a0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141cf57f8 g_141cf57f8 stored
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cf5160 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141cf5160 vtable_141cf5160 [code]
 * interface:
 *   signature: void class_141cf5160__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cf5160; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x270_32, f0x274_32, f0x278_32, f0x27c_32, f0x280_8, f0x281_8, f0x284_32, f0x288_32 */

struct s_1409839b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_32) == 432, "");

struct s_1409839b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409839b0_33 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1409839b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_33) == 72, "");

struct s_1409839b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[385];
    uint8_t f0x189_8;
    uint8_t _pad_0x18a[6];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_34) == 404, "");

struct s_1409839b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_35) == 68, "");

struct s_1409839b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_36) == 48, "");

struct s_1409839b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_37) == 56, "");

struct s_1409839b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_38) == 48, "");

struct s_1409839b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409839b0_39) == 56, "");

// 0x1409839b0 class_141cf5160__vf111 (946 bytes)
// likely: that there is no result (heuristic)
void class_141cf5160__vf111(struct class_141cf5160 *this)
{
    uint8_t v1, v19;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15, v22, v25, v27;
    void *v16;
    struct s_1409839b0_33 *v17;
    struct s_1409839b0_34 *v18;
    struct class_141cf5160 *v20, *v21;
    uint32_t v23;
    struct s_1409839b0_35 *v24;
    struct s_1409839b0_36 *v26;
    struct s_1409839b0_38 *v28;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    v1 = this->f0x284_32;
    if ((v1 & 1) == 0) {
        return;
    }
    v2 = this->f0x274_f32;
    v3 = this->f0x98_f32;
    v4 = this->f0x94_f32;
    v5 = this->f0x90_f32;
    v6 = v5 - v2;
    v7 = v4 - v2;
    v8 = v3 - v2;
    v9 = (v3 + v2 - v8) * 0.5f;
    v10 = (v4 + v2 - v7) * 0.5f;
    v11 = (v5 + v2 - v6) * 0.5f;
    v12 = v11 + v6;
    v13 = v10 + v7;
    v14 = v9 + v8;
    local_b8 = (uint64_t)&g_141cf57f8;
    local_b0 = (uint64_t)&this->f0x90_32;
    local_a8 = as_u32(v2);
    local_a4 = this->f0x270_32;
    local_a0 = this->f0x278_32;
    local_9c = this->f0x27c_32;
    local_98 = this->f0x280_8;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    if ((v1 & 0xa) == 0) {
        v15 = 0;
    } else {
        local_108 = (uint64_t)&g_1423b0d20;
        local_100 = *(uint64_u *)&g_1423b0d30;
        local_f8 = *(uint64_u *)&g_1423b0d48;
        local_f0 = 0;
        local_e8 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_108;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        v16 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
        v17 = (struct s_1409839b0_33 *)VCALL(v16, 9)(v16, &g_1423b0d20, this, (void *)this + 144, this->f0x274_32) /* likely */;
        while (v17 != NULL) {
            v18 = (struct s_1409839b0_34 *)v17->f0x40_64;
            if (v18 == NULL || (v18->f0x190_32 & 0x10000) != 0) goto continue_b16;
            v19 = this->f0x284_32;
            if ((v19 & 2) == 0) {
                v20 = this;
                v21 = (struct class_141cf5160 *)648;
                v22 = 0;
            } else if ((this->f0x288_32 & 0x800) == 0) {
                v20 = this;
                v21 = (struct class_141cf5160 *)648;
                v22 = 0;
            } else {
                v20 = (struct class_141cf5160 *)648;
                v21 = this;
                v22 = 1;
            }
            if ((v19 & 8) == 0) {
                v23 = 0;
            } else if ((uint32_t)sub_140966180(v18->f0x189_8, (void *)v20 + (uint64_t)v21) != 0) {
                v23 = 1;
            } else {
                v23 = 0;
            }
            if ((uint32_t)v22 != 0 || v23 != 0) {
                local_e0 = as_u32(v12 - v11);
                local_dc = as_u32(v13 - v10);
                local_d8 = as_u32(v14 - v9);
                local_d4 = as_u32(v12 + v11);
                local_d0 = as_u32(v13 + v10);
                local_cc = as_u32(v14 + v9);
                local_c8 = 1;
                VCALL(v18, 114)(v18, &local_b8, &local_e0, v22, v23) /* likely */;
            }
        continue_b16:
            v17 = (struct s_1409839b0_33 *)v17->f0x0_64;
        }
        v24 = (struct s_1409839b0_35 *)local_108;
        if (v24 != NULL && local_f0 == 0) {
            local_f0 = 1;
            v24->f0x40_32 = v24->f0x40_32 - 1;
            v25 = local_f8;
            v26 = (struct s_1409839b0_36 *)local_108;
            if (v25 != v26->f0x28_64) {
                sub_1403933c0(v26, v25);
                v26 = (struct s_1409839b0_36 *)local_108;
            }
            v26->f0x10_64 = local_100;
            *(uint64_u *)(local_108 + 48) = local_e8;
            local_100 = 0;
            v24 = (struct s_1409839b0_35 *)local_108;
        }
        if (v24 != NULL && local_f0 == 0) {
            local_f0 = 1;
            v24->f0x40_32 = v24->f0x40_32 - 1;
            v27 = local_f8;
            v28 = (struct s_1409839b0_38 *)local_108;
            if (v27 != v28->f0x28_64) {
                sub_1403933c0(v28, v27);
                v28 = (struct s_1409839b0_38 *)local_108;
            }
            v28->f0x10_64 = local_100;
            *(uint64_u *)(local_108 + 48) = local_e8;
        }
        v15 = local_80;
    }
    if (this->f0x281_8 == 1) {
        this->f0x284_32 = this->f0x284_32 & 0xfffffffe;
    }
    local_78 = 0;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_80 = 0;
    }
    sub_1404a94a0(&local_90);
    return;
}
