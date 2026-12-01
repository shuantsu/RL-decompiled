/* sub_141481ca0 @ 0x141481ca0
 * 532 bytes, 14 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141481d48 sub_1413a6bf0
 *   0x141481db1 sub_141360d10
 *   0x141481de5 sub_141370990
 *   0x141481df3 sub_141370bc0
 *   0x141481e0d sub_141360190
 *   0x141481e3e sub_141370930
 *   0x141481e49 sub_141370760
 *   0x141481e5a sub_1413709c0
 *   0x141481e68 sub_141370b50
 *   0x141481e89 sub_1413709c0
 *   0x141481e98 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: i64@rax sub_141481ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ca0_0) == 240, "");

struct s_141481ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ca0_32) == 16, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141481ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ca0_33) == 12, "");

// 0x141481ca0 sub_141481ca0 (532 bytes)
// likely: the result (heuristic)
void *sub_141481ca0(struct s_141481ca0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4;
    struct s_141481ca0_32 *v5;
    uint64_t v6, v9, v16;
    void *v7, *v8, *v10, *v14, *v15, *v17;
    uint128_t v11, v12, v13;
    uint64_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0xc8_32;
    v2 = a1->f0xc4_32;
    local_88 = 0x3f800000;
    local_68 = u128(0x3f800000, 0x0);
    *(uint32_u *)local_58 = 0x3f800000;
    v3 = a1->f0xcc_32;
    local_78 = 0x3f80000000000000;
    v4 = a1->f0xc0_32;
    *(uint32_u *)&local_a8[4] = v3;
    *(uint32_u *)local_b8 = v4;
    *(uint32_u *)&local_b8[4] = v2;
    *(uint32_u *)&local_b8[8] = v1;
    *(uint32_u *)&local_b8[12] = v2;
    *(uint32_u *)local_a8 = v1;
    *(uint32_u *)&local_58[4] = 0x3f800000;
    sub_1413a6bf0(&local_88, &local_68, local_b8);
    v5 = *(ptr_u *)*(uint64_u *)a3;
    v6 = (uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5;
    if ((v5->f0xf_8 & 0x10) == 0) {
        sub_141360190(&local_88, (void *)v5 + (((uint64_t)*(uint8_t *)(g_1423a1244 + v6) + 1) << 4));
        if (a1->f0xe8_64 != (uint64_t)&g_1423a1290) {
            sub_141370b50((void *)a1 + 232, &local_88);
            v7 = (void *)a1 + 232;
            v8 = (void *)&g_1423a1290;
            goto L_b9;
        }
        v9 = sub_141370930(a1->f0xe0_64 + 3400, &local_c8, &local_88, 0);
        v7 = (void *)a1 + 232;
        v8 = (void *)&g_1423a1290;
    } else {
        v10 = (void *)v5 + (((uint64_t)*(uint8_t *)(g_1423a1244 + v6) + 1) << 4);
        v11 = *(uint128_u *)v10;
        local_68 = v11;
        v12 = *(uint128_u *)(v10 + 16);
        *(uint128_u *)local_b8 = v11;
        *(uint128_u *)local_58 = v12;
        v13 = *(uint128_u *)(v10 + 32);
        *(uint128_u *)local_a8 = v12;
        local_48 = v13;
        local_98 = v13;
        sub_141360d10(&local_68, local_b8, &local_88);
        if (a1->f0xe8_64 != (uint64_t)&g_1423a1290) {
            sub_141370bc0((void *)a1 + 232, &local_68);
            v7 = (void *)a1 + 232;
            v8 = (void *)&g_1423a1290;
            goto L_b9;
        }
        v9 = sub_141370990(a1->f0xe0_64 + 3400, &local_c8, &local_68, 16);
        v7 = (void *)a1 + 232;
        v8 = (void *)&g_1423a1290;
    }
    sub_141370760(v7, v9);
    v14 = (void *)local_c8;
    if (v14 != v8) {
        sub_1413709c0(*(uint64_u *)v14);
    }
L_b9:
    v15 = *(ptr_u *)v7;
    *(ptr_u *)a2 = v15;
    if (v15 != v8) {
        v16 = *(uint64_u *)v15 + 8;
        *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
    }
    v17 = *(ptr_u *)a3;
    if (v17 != v8) {
        sub_1413709c0(*(uint64_u *)v17);
    }
    return a2;
}
