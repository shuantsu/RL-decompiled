/* sub_1416649a0 @ 0x1416649a0
 * 343 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416649f8 sub_141613380
 *   0x141664a0a sub_14165ad40
 *   0x141664a1a sub_1413c5580
 *   0x141664a8d sub_141572050
 *   0x141664aa0 sub_141640260
 *   0x141664ae4 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416649a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416649a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416649a0_32 * */
    uint8_t _pad_0x50[96];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416649a0_0) == 177, "");

struct s_1416649a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416649a0_32) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416649a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416649a0_33) == 28, "");

struct s_1416649a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416649a0_34) == 92, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

// 0x1416649a0 sub_1416649a0 (343 bytes)
// likely: the result (heuristic)
uint64_t sub_1416649a0(struct s_1416649a0_0 *a1, uint32_t a2)
{
    struct s_1416649a0_32 *v1;
    uint32_t v2, v3, v6, v9, v12, v17, v18;
    uint64_t v4, v5, v14, v15, v16;
    uint8_t v7;
    struct s_1416649a0_33 *v8;
    uint128_t v10;
    void *v11, *v19;
    struct s_1416649a0_34 *v13;
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416649a0_32 *)a1->f0x48_64;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 0) {
        v3 = v2 - 12;
        if (v3 > 3) {
            v4 = v3;
            goto L_b8;
        }
        v5 = v1->f0x10_64;
        if (v5 != 0) {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
            goto L_b8;
        }
    }
    v6 = v2 - 12;
    if (v6 > 3) {
        v7 = 0;
    } else {
        v7 = v1->f0x10_64 == 0;
    }
    v4 = sub_14165ad40(a1, sub_141613380(&local_38, (uint32_t)((int32_t)-(int32_t)(v7 != 0) + 1010), a1), &g_142025580);
    v8 = (struct s_1416649a0_33 *)local_30;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        v4 = sub_1413c5580(v8);
    }
L_b8:
    if (a1->f0xb0_8 != 0) {
        return v4;
    }
    v10 = *(uint128_u *)&v1->f0x10_64;
    v11 = (void *)v1->f0x8_64;
    v12 = v1->f0x0_32;
    v1->f0x0_32 = 0;
    local_38 = v12;
    v13 = *(ptr_u *)((uint64_t)v10 + 40);
    local_30 = (uint64_t)v11;
    local_28 = v10;
    v14 = (uint64_t)a2 - 1 + v13->f0x58_32;
    if ((int64_t)v14 < 0) {
        sub_141572050(v13->f0x30_64, v14, /*out rax*/ &v15);
    } else {
        v16 = v13->f0x28_64;
        if (v14 < v16) {
            sub_141572050(v13->f0x30_64, v14, /*out rax*/ &v15);
        } else {
            v15 = v13->f0x38_64 + 16 + ((uint32_t)v14 - v16) * 56;
        }
    }
    sub_141640260(v15, shadow_0, v1, (uint64_t)v10) /* likely */;
    v17 = v12 & 0x1f;
    if ((uint8_t)v17 < 10) {
        return v17;
    }
    if (((uint8_t)(v12 >> 9) & 1) == 0) {
        v4 = sub_141650390(&local_38);
    } else {
        v18 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v18 - 1;
        if (v18 == 1) {
            v19 = *(ptr_u *)&g_14251f348;
            return VCALL(v19, 12)(v19, v11) /* likely */;
        }
        v4 = v17;
    }
    return v4;
}
