/* sub_140f87040 @ 0x140f87040
 * 833 bytes, 22 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8710e sub_140f85800
 *   0x140f871ff sub_140f813f0
 *   0x140f87225 sub_140f813f0
 *   0x140f8724b sub_140f813f0
 *   0x140f87271 sub_140f813f0
 *   0x140f8736a __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f87040(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f87040_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87040_3) == 88, "");

struct s_140f87040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87040_32) == 12, "");

struct s_140f87040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87040_33) == 12, "");

struct s_140f87040_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87040_34) == 12, "");

struct s_140f87040_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87040_35) == 12, "");

struct s_140f87040_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87040_36) == 12, "");

// 0x140f87040 sub_140f87040 (833 bytes)
// likely: that there is no result (heuristic)
void sub_140f87040(uint32_t a1, uint32_t a2, int32_t a3, struct s_140f87040_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v8, v9, v12, v14, v22, v23;
    void *v2, *v7, *v13, *v19, *v29;
    uint8_t v4, v5, v6, v10, v18, v30;
    int32_t v11, v31;
    uint32_t v15, v16, v17, v20, v21;
    struct s_140f87040_32 *v24;
    struct s_140f87040_33 *v25;
    struct s_140f87040_34 *v26;
    struct s_140f87040_35 *v27;
    struct s_140f87040_36 *v28;
    uint8_t local_d8[48];
    uint8_t local_a8;
    uint8_t local_a7;
    uint8_t local_a6;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[4];
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a3;
    v4 = 0;
    local_80 = (uint64_t)v2;
    local_90 = v1;
    v5 = *(uint8_t *)(v2 + v3);
    if ((v5 & 1) == 0) {
        do {
            v6 = v4 + 1;
            v4 = v6;
        } while (!(((uint32_t)v5 >> ((uint32_t)v6 & 0x1f)) & 1));
    }
    v7 = (void *)a4->f0x50_64;
    local_a6 = v4;
    local_84 = a3;
    local_a7 = *(uint8_t *)(v7 + v3);
    local_98 = 1;
    v8 = a2;
    v9 = a1;
    v10 = v4;
    v11 = 1;
    do {
        v12 = (int32_t)v3;
        if ((*(uint8_t *)(v2 + v12) & (uint8_t)((uint32_t)1 << (v4 & 0x1f))) == 0) {
            local_78 = u128(0x1, 0xffffffff);
            v13 = (void *)a4->f0x40_64;
            v14 = (uint64_t)local_d8 + ((uint64_t)((uint32_t)v4 & 3) << 2) + 96;
            v15 = (uint32_t)v9 + *(uint32_u *)v14;
            local_78 = u128(0xffffffff00000000, 0x100000000);
            v16 = (uint32_t)v8 + *(uint32_u *)v14;
            v17 = ((*(uint32_u *)(v13 + (v12 << 3) + 4) & 0xffffff) >> ((uint8_t)((uint32_t)((uint64_t)v4 * 3) << 1) & 0x1f)) & 0x3f;
            if (v17 == 63) break;
            v18 = v4 - 1;
            v3 = (*(uint32_u *)(a4->f0x38_64 + ((int64_t)(int32_t)(a4->f0x0_32 * v16 + v15) << 2)) & 0xffffff) + v17;
            v8 = v16;
            v9 = v15;
        } else {
            local_a8 = 0;
            *(uint8_t *)local_9c = 0;
            local_a4 = v9;
            local_88 = (uint32_t)sub_140f85800((uint32_t)v9, (uint32_t)v8, (uint32_t)v3, v4, a4, &local_a8);
            local_a0 = v8;
            if (v4 == 0) {
                local_a0 = v8 + 1;
            } else if (v4 == 1) {
                local_a4 = v9 + 1;
                local_a0 = v8 + 1;
            } else if (v4 == 2) {
                local_a4 = v9 + 1;
            }
            v19 = (void *)a4->f0x40_64;
            v20 = ((*(uint32_u *)(v19 + (v12 << 3) + 4) & 0xffffff) >> ((v4 * 6) & 0x1f)) & 0x3f;
            if (v20 == 63) {
                v21 = 0;
            } else {
                local_68 = u128(0xffffffff00000000, 0x100000000);
                local_78 = u128(0x1, 0xffffffff);
                v22 = (uint64_t)local_d8 + ((uint64_t)((uint32_t)v4 & 3) << 2);
                v23 = (*(uint32_u *)(a4->f0x38_64 + ((int64_t)(int32_t)((*(uint32_u *)(v22 + 112) + (uint32_t)v8) * a4->f0x0_32 + *(uint32_u *)(v22 + 96) + (uint32_t)v9) << 2)) & 0xffffff) + v20;
                v21 = *(uint16_u *)(v19 + (v23 << 3) + 2);
                *(uint32_u *)local_9c = local_a7 != *(uint8_t *)(v23 + a4->f0x50_64) ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_9c;
            }
            if (local_a8 != 0) {
                v21 = v21 | 0x10000;
            }
            v24 = (struct s_140f87040_32 *)local_90;
            sub_140f813f0(v24, v24->f0x8_32 + 1);
            v25 = (struct s_140f87040_33 *)local_90;
            *(uint32_u *)(v25->f0x0_64 + ((int64_t)(int32_t)(v25->f0x8_32 - 1) << 2)) = local_a4;
            sub_140f813f0(v25, v25->f0x8_32 + 1);
            v26 = (struct s_140f87040_34 *)local_90;
            *(uint32_u *)(v26->f0x0_64 + ((int64_t)(int32_t)(v26->f0x8_32 - 1) << 2)) = local_88;
            sub_140f813f0(v26, v26->f0x8_32 + 1);
            v27 = (struct s_140f87040_35 *)local_90;
            *(uint32_u *)(v27->f0x0_64 + ((int64_t)(int32_t)(v27->f0x8_32 - 1) << 2)) = local_a0;
            sub_140f813f0(v27, v27->f0x8_32 + 1);
            v28 = (struct s_140f87040_36 *)local_90;
            v11 = local_98;
            v10 = local_a6;
            v2 = (void *)local_80;
            *(uint32_u *)(v28->f0x0_64 + ((int64_t)(int32_t)(v28->f0x8_32 - 1) << 2)) = *(uint8_t *)local_9c == 0 ? v21 : v21 | 0x20000;
            v29 = v2 + v12;
            *(uint8_t *)v29 = *(uint8_t *)v29 & ~((uint32_t)1 << ((uint32_t)v4 & 0x1f));
            v18 = v4 + 1;
        }
        v30 = v18 & 3;
        if (local_84 == (uint32_t)v3 && v10 == v30) break;
        v31 = v11 + 1;
        local_98 = v31;
        v4 = v30;
        v11 = v31;
    } while (v11 < 40000);
    return;
}
