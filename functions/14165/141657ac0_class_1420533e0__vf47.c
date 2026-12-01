/* class_1420533e0::vf47 @ 0x141657ac0
 * name: class_1420533e0::vf47 (vtable); C name class_1420533e0__vf47
 * 534 bytes, 27 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141657aff sub_141639970
 *   0x141657b42 sub_141577b20
 *   0x141657b84 (indirect)
 *   0x141657b92 class_142028128::class_142028128
 *   0x141657ba6 sub_141577b20
 *   0x141657bd5 sub_14161bd80
 *   0x141657bea (indirect)
 *   0x141657c15 (indirect)
 *   0x141657c48 (indirect)
 *   0x141657c64 sub_141650390
 *   0x141657cae (indirect)
 *   0x141657cc3 sub_141650390
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 47, introduced)
 * vtable slots:
 *   slot 47 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf47(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_141657ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141657ac0_33 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ac0_32) == 68, "");

struct s_141657ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ac0_33) == 124, "");

struct s_141657ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_141657ac0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ac0_34) == 552, "");

struct s_141657ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141657ac0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ac0_35) == 208, "");

struct s_141657ac0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141657ac0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ac0_36) == 136, "");

struct s_141657ac0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ac0_37) == 64, "");

struct class_142028128; /* likely: a class, its layout is in types.h */

// 0x141657ac0 class_1420533e0__vf47 (534 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t class_1420533e0__vf47(struct class_1420533e0 *this, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3, v14, v16, v19;
    struct s_141657ac0_32 *v4;
    struct s_141657ac0_33 *v5;
    uint8_t v6;
    struct s_141657ac0_34 *v7;
    struct s_141657ac0_36 *v8;
    void *v9, *v13, *v15, *v17, *v18, *v20;
    struct class_142028128 *v10;
    struct class_142028128 *v11;
    uint128_t v12;
    uint32_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[24];
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_70[16];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_40[16];

    v1 = a3;
    local_90 = 0;
    local_88 = 0;
    v2 = sub_141639970(this, &local_90, a2);
    v3 = local_90;
    if ((uint8_t)v2 != 0 && (v3 & 0x1f) - 12 <= 3) {
        v4 = (struct s_141657ac0_32 *)local_80;
        if (v4 != NULL) {
            v5 = (struct s_141657ac0_33 *)v4->f0x28_64;
            if (v5->f0x78_32 == 7) {
                if ((~(v5->f0x70_8 >> 5) & 1) != 0) {
                    if (a3 != v4->f0x40_32) {
                        sub_141577b20((void *)v4 + 64, v1);
                    }
                    v6 = 1;
                    goto L_b19;
                }
            }
        }
    }
    v7 = (struct s_141657ac0_34 *)this->f0x48_64;
    local_b8 = 337;
    v8 = *(ptr_u *)(v7->f0x220_64 + 200);
    v9 = *(ptr_u *)(v8->f0x80_64 + 56);
    v10 = (struct class_142028128 *)VCALL(v9, 10)(v9, v8->f0x68_32, &local_b8) /* likely */;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct class_142028128 *)class_142028128__ctor(v10, v8);
    }
    sub_141577b20((void *)v11 + 64, v1);
    *(ptr_u *)local_40 = v11;
    v12 = *(uint128_u *)local_40;
    *(uint64_u *)local_a8 = 0;
    local_b0 = 12;
    *(uint128_u *)&local_a8[8] = v12;
    local_60 = 0;
    local_58 = 0;
    sub_14161bd80(this, &local_b0, local_70);
    v6 = (uint8_t)this->vt->vf44(this, a2, local_70, a4) /* likely */;
    if (((uint8_t)(local_58 >> 6) & 1) != 0) {
        v13 = (void *)local_60;
        VCALL(v13, 2)(v13, local_70, local_50) /* likely */;
        local_60 = 0;
    }
    v14 = local_b0;
    local_58 = 0;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_b0);
        } else {
            v15 = *(ptr_u *)local_a8;
            v16 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v16 - 1;
            if (v16 == 1) {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v15) /* likely */;
            }
            local_b0 = local_b0 & 0xfffffde0;
            *(uint128_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = 0;
        }
    }
L_b19:
    if ((uint8_t)(v3 & 0x1f) < 10) {
        return v6;
    }
    if (((uint8_t)(v3 >> 9) & 1) == 0) {
        sub_141650390(&local_90);
    } else {
        v18 = (void *)local_88;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v18) /* likely */;
            return v6;
        }
    }
    return v6;
}
