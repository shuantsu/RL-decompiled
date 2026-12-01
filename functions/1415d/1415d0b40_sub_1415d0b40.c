/* sub_1415d0b40 @ 0x1415d0b40
 * 910 bytes, 41 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d0bf4 sub_1415ca250
 *   0x1415d0c1e sub_14163b730
 *   0x1415d0c3b sub_14165d0e0
 *   0x1415d0cb3 sub_141678fe0
 *   0x1415d0ccb sub_14140f200
 *   0x1415d0d5a sub_141678f60
 *   0x1415d0d92 sub_141650600
 *   0x1415d0d99 sub_141650390
 *   0x1415d0db8 sub_141650600
 *   0x1415d0dbf sub_141650390
 *   0x1415d0df0 sub_141613380
 *   0x1415d0dfb sub_14165b0c0
 *   0x1415d0e20 sub_141650600
 *   0x1415d0e27 sub_141650390
 *   0x1415d0e3e sub_141613380
 *   0x1415d0e49 sub_14165b0c0
 *   0x1415d0e58 sub_1413c5580
 *   0x1415d0e77 sub_141650600
 *   0x1415d0e7e sub_141650390
 *   0x1415d0e9b sub_141650600
 *   0x1415d0ea2 sub_141650390
 *   0x1415d0eae __security_check_cookie
 * structure: 22 ifs, 0 switches, 3 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415d0b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d0b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d0b40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0b40_0) == 48, "");

struct s_1415d0b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163b730_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0b40_32) == 136, "");

struct s_14163b730_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d0b40_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_1415d0b40_34 * */
            uint8_t _pad_0x30[24];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64; /* struct s_141613380_2 * */
            uint64_t f0x58_64; /* pointer */
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0b40_33) == 104, "");

struct s_1415d0b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415d0b40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0b40_34) == 136, "");

struct s_1415d0b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0b40_35) == 520, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d0b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0b40_36) == 28, "");

// 0x1415d0b40 sub_1415d0b40 (910 bytes)
// likely: that there is no result (heuristic)
void sub_1415d0b40(struct s_1415d0b40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    struct s_1415d0b40_32 *v8;
    struct s_14163b730_0 *v9;
    int64_t v10;
    uint64_t v11, v16, v17, v18;
    struct s_1415d0b40_33 *v12;
    void *v13, *v14;
    uint32_t v15, v19, v20, v21, v25, v26, v27;
    struct s_141613380_2 *v22, *v24;
    struct s_1415d0b40_36 *v23;
    uint8_t local_158[1];
    uint8_t local_157[7];
    uint64_t local_150;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_u *)((void *)a1 + 64);
    v2 = *(uint128_u *)((void *)a1 + 80);
    local_150 = (uint64_t)a2;
    v3 = *(uint128_u *)((void *)a1 + 112);
    v4 = *(uint128_u *)((void *)a1 + 144);
    v5 = *(uint128_u *)((void *)a1 + 176);
    local_c8 = v1;
    v6 = *(uint128_u *)((void *)a1 + 96);
    *(uint128_u *)local_b8 = v2;
    local_a8 = v6;
    v7 = *(uint128_u *)((void *)a1 + 128);
    *(uint128_u *)local_98 = v3;
    *(uint128_u *)local_78 = v4;
    local_88 = v7;
    local_68 = *(uint128_u *)((void *)a1 + 160);
    *(double_u *)&local_b8[8] = as_f64((uint64_t)v_shuffle64x2(v2, v2, 1, 3)) * 0.05;
    *(double_u *)&local_98[8] = as_f64((uint64_t)v_shuffle64x2(v3, v3, 1, 3)) * 0.05;
    local_58 = v5;
    *(double_u *)&local_78[8] = as_f64((uint64_t)v_shuffle64x2(v4, v4, 1, 3)) * 0.05;
    sub_1415ca250(&local_c8);
    v8 = (struct s_1415d0b40_32 *)a1->f0x28_64;
    local_f8 = 0;
    local_108 = 4;
    local_100 = 0;
    v9 = (struct s_14163b730_0 *)v8->f0x80_64;
    sub_14165d0e0(v9, a2, sub_14163b730(v9), 1, &local_108) /* likely */;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)a2;
        v13 = (void *)v12 + 64;
        local_118 = *(uint64_u *)((void *)&local_88 + v10 - 64);
        local_128 = 4;
        local_120 = 0;
        v14 = *(ptr_u *)(*(uint64_u *)(v12->f0x28_64 + 128) + 512);
        if (v12->f0x48_8 == 0 || (uint32_t)v11 < v12->f0x60_32) {
            v15 = v12->f0x60_32;
            if ((uint32_t)v11 <= v15) {
                if ((uint32_t)v11 == v15) {
                    v16 = (uint32_t)(v11 + 1);
                    if (*(uint8_t *)sub_141678fe0(v13, local_158) == 0) goto L_b32;
                    v17 = v12->f0x60_64;
                    sub_14140f200((void *)v12 + 88, v16);
                    if (v17 < v16) {
                        if (v16 - v17 >= 4) {
                            do {
                                v18 = v17 << 3;
                                *(uint64_u *)(v12->f0x58_64 + v18) = 0;
                                *(uint64_u *)(v12->f0x58_64 + v18 + 8) = 0;
                                *(uint64_u *)(v12->f0x58_64 + v18 + 16) = 0;
                                *(uint64_u *)(v12->f0x58_64 + v18 + 24) = 0;
                                v17 = v17 + 4;
                            } while (v17 < v16 - 3);
                        }
                        while (v17 < v16) {
                            *(uint64_u *)(v12->f0x58_64 + (v17 << 3)) = 0;
                            v17 = v17 + 1;
                        }
                    }
                    a2 = (void *)local_150;
                }
                local_148 = 0;
                local_140 = 0;
                if (*(uint8_t *)sub_141678f60(v13, local_157, v14, &local_128, &local_148) /* likely */ == 0) {
                    v19 = local_148;
                    if ((uint8_t)(v19 & 0x1f) < 10) goto L_b32;
                    if (((uint8_t)(v19 >> 9) & 1) == 0) {
                        sub_141650390(&local_148);
                        goto L_b32;
                    }
                    sub_141650600(&local_148);
                    goto L_b32;
                }
                *(uint64_u *)(v10 + v12->f0x58_64) = local_138;
                v20 = local_148;
                if ((uint8_t)(v20 & 0x1f) >= 10) {
                    if (((uint8_t)(v20 >> 9) & 1) == 0) {
                        sub_141650390(&local_148);
                    } else {
                        sub_141650600(&local_148);
                    }
                }
                v21 = local_128;
                if ((uint8_t)(v21 & 0x1f) >= 10) {
                    if (((uint8_t)(v21 >> 9) & 1) == 0) {
                        sub_141650390(&local_128);
                    } else {
                        sub_141650600(&local_128);
                    }
                }
                v10 = v10 + 8;
                if (v10 > 127) break;
                goto continue_1415d0ddb;
            }
            v22 = (struct s_141613380_2 *)v12->f0x50_64;
            sub_14165b0c0(v22, sub_141613380(local_d8, 1125, v22));
            v23 = (struct s_1415d0b40_36 *)local_d0;
        } else {
            v24 = (struct s_141613380_2 *)v12->f0x50_64;
            sub_14165b0c0(v24, sub_141613380(local_e8, 1125, v24));
            v23 = (struct s_1415d0b40_36 *)local_e0;
        }
        v25 = v23->f0x18_32;
        v23->f0x18_32 = v25 - 1;
        if (v25 != 1) goto L_b32;
        sub_1413c5580(v23);
        goto L_b32;
    continue_1415d0ddb:
        v11 = (uint32_t)v11 + 1;
    }
L_b36:
    v26 = local_108;
    if ((uint8_t)(v26 & 0x1f) >= 10) {
        if (((uint8_t)(v26 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
    }
    return;
L_b32:
    v27 = local_128;
    if ((uint8_t)(v27 & 0x1f) < 10) goto L_b36;
    if (((uint8_t)(v27 >> 9) & 1) == 0) {
        sub_141650390(&local_128);
        goto L_b36;
    }
    sub_141650600(&local_128);
    goto L_b36;
}
