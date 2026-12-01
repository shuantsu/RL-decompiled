/* sub_1414965d0 @ 0x1414965d0
 * 491 bytes, 30 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414965f2 sub_141491ee0
 *   0x141496616 sub_1414797c0
 *   0x14149668e sub_141479760
 *   0x1414966f8 sub_14147a220
 *   0x141496732 sub_141478300
 *   0x14149675c sub_141478300
 *   0x14149678e sub_14135f720
 *   0x14149679c sub_14135f700
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414965d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414965d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141491ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414965d0_0) == 24, "");

struct s_141491ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414965d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414965d0_32) == 29, "");

struct s_1414965d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[1];
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414965d0_33) == 8, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414965d0 sub_1414965d0 (491 bytes)
// likely: the result (heuristic)
void *sub_1414965d0(struct s_1414965d0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v9, v10, v12, v13, v15;
    struct s_1414965d0_32 *v2;
    uint32_t v3, v6, v7, v8, v14, v16;
    uint8_t v4;
    bool v5;
    struct s_1414965d0_33 *v11;
    struct s_14135f720_0 *v17;
    struct s_14135f700_0 *v18;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;

    v1 = sub_141491ee0(a1->f0x10_64, a2);
    if ((uint32_t)v1 == -1) {
        return NULL;
    }
    v2 = (struct s_1414965d0_32 *)sub_1414797c0(a1->f0x10_64 + 80, (uint32_t)v1);
    if (v2 == NULL) {
        return (void *)v2;
    }
    v3 = v2->f0x8_32;
    v4 = v2->f0x0_32 >> 31;
    v5 = v4 == 0;
    if (v5) {
        v6 = v3;
    } else {
        v7 = v3 & 0xffffff;
        v6 = v7 == 0xffffff ? 0xffffffff : v7;
    }
    if (v5) {
        v8 = v2->f0x4_32;
    } else {
        v8 = v2->f0x1c_8;
    }
    v9 = sub_141479760(v2);
    local_98 = 0xffffffffffffffff;
    local_90 = 0;
    v10 = (v4 != 0 ? (uint32_t)30 : 42) + (uint64_t)v2;
    local_c8 = v10;
    local_88 = 0xffffffffffffffff;
    local_80 = 0;
    local_78 = 0;
    local_c0 = v10 + ((uint64_t)v8 << 3);
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_a0 = 0;
    local_a8 = 0;
    local_58 = 0;
    local_50 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    local_b8 = v9;
    sub_14147a220(&local_c8);
    for (;;) {
        v11 = (struct s_1414965d0_33 *)local_c8;
        v12 = local_c0;
        if (v11 == NULL || (uint64_t)v11 >= v12 || v11->f0x4_16 > 4095 || (v11->f0x7_8 & 1) != 0) break;
        sub_141478300(&local_c8);
    }
    v13 = v6;
    v14 = 0;
    v15 = 0;
    v2 = NULL;
    for (;;) {
        v13 = (uint32_t)v13 + v14;
        if (v11 == NULL || (uint64_t)v11 >= v12) break;
        v16 = (uint32_t)v11->f0x4_16 >> 12;
        v15 = (uint32_t)v15 + v16;
        sub_141478300(&local_c8);
        if (v15 > a2 - v6) {
            v2 = (struct s_1414965d0_32 *)v11;
            break;
        }
        v14 = v16;
        v12 = local_c0;
        v2 = (struct s_1414965d0_32 *)v11;
        v11 = (struct s_1414965d0_33 *)local_c8;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v13;
    }
    v17 = *(ptr_u *)&local_48[8];
    if (v17 != NULL) {
        sub_14135f720(v17);
    }
    v18 = *(ptr_u *)local_48;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    return (void *)v2;
}
