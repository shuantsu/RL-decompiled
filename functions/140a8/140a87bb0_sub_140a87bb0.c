/* sub_140a87bb0 @ 0x140a87bb0
 * 837 bytes, 39 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a87c07 memset (import)
 *   0x140a87ee8 __security_check_cookie
 * structure: 21 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140a87bb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a87bb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87bb0_32) == 20, "");

struct s_140a87bb0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* struct s_140a87bb0_34 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_140a87bb0_35 * */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87bb0_33) == 48, "");

struct s_140a87bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87bb0_34) == 288, "");

struct s_140a87bb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87bb0_35) == 288, "");

struct s_140a87bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87bb0_36) == 288, "");

// 0x140a87bb0 sub_140a87bb0 (837 bytes)
// likely: that there is no result (heuristic)
void sub_140a87bb0(uint64_t a1, int32_t a2)
{
    uint64_t v1, v4, v5, v9, v14, v15, v16, v17, v18, v20, v25, v28, v31, v32;
    struct s_140a87bb0_32 *v2, *v34;
    struct s_140a87bb0_33 *v3, *v11, *v29, *v30;
    void *v6, *v8, *v12, *v13, *v21, *v22, *v26, *v27;
    uint128_t v7, v19, v24, v33;
    uint32_t v10, v23, v35;
    uint8_t local_228[8];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = a1;
    local_210 = a1 + (((int64_t)a2 * 3 - 3) << 3);
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(ptr_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = (int64_t)mulhi_s64((uint64_t)v2 - (uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)v3 + (((v5 >> 1) + (v5 & 0xfffffffffffffffe)) << 3);
                v7 = *(uint128_u *)v6;
                v8 = v6 + 16;
                v9 = *(uint64_u *)v8;
                *(uint64_u *)v6 = v3->f0x0_64;
                *(uint64_u *)(v6 + 8) = v3->f0x8_64;
                *(uint32_u *)v8 = v3->f0x10_32;
                v3->f0x0_64 = v7;
                *(uint64_u *)local_228 = v9;
                v10 = *(uint32_u *)local_228;
                v3->f0x8_64 = v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v3->f0x10_32 = v10;
                v11 = v3;
                v12 = (void *)v2 + 24;
                for (;;) {
                    if ((uint64_t)&v11->f0x18_64 > (uint64_t)v2) {
                        v13 = v12;
                    } else {
                        v14 = *(uint64_u *)(v3->f0x8_64 + 280);
                        v15 = *(uint64_u *)(v11->f0x20_64 + 280);
                        if (v15 < v14) {
                            v11 = (void *)v11 + 24;
                            continue;
                        }
                        if (v15 > v14) {
                            v13 = v12;
                        } else {
                            if (v11->f0x18_64 <= v3->f0x0_64) {
                                v11 = (void *)v11 + 24;
                                continue;
                            }
                            v13 = v12;
                        }
                    }
                    for (;;) {
                        v12 = v13 - 24;
                        if ((uint64_t)v12 <= (uint64_t)v3) break;
                        v16 = *(uint64_u *)(v3->f0x8_64 + 280);
                        v17 = *(uint64_u *)(*(uint64_u *)(v13 - 16) + 280);
                        if (v17 < v16 || (v17 <= v16 && *(uint64_u *)v12 < v3->f0x0_64)) {
                            break;
                        } else {
                            v13 = v12;
                        }
                    }
                    v18 = *(uint64_u *)v12;
                    if ((uint64_t)&v11->f0x18_64 > (uint64_t)v12) break;
                    v19 = *(uint128_u *)&v11->f0x18_64;
                    v20 = v11->f0x28_64;
                    v11->f0x18_64 = v18;
                    v21 = v13 - 16;
                    v11->f0x20_64 = *(uint64_u *)v21;
                    v22 = v13 - 8;
                    v11->f0x28_32 = *(uint32_u *)v22;
                    *(uint64_u *)v12 = v19;
                    *(uint64_u *)local_228 = v20;
                    v23 = *(uint32_u *)local_228;
                    *(uint64_u *)v21 = v_shuffle8x16(v19, v19, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    *(uint32_u *)v22 = v23;
                    v11 = (void *)v11 + 24;
                }
                v24 = *(uint128_u *)v3;
                v25 = v3->f0x10_64;
                v3->f0x0_64 = v18;
                v26 = v13 - 16;
                v3->f0x8_64 = *(uint64_u *)v26;
                v27 = v13 - 8;
                v3->f0x10_32 = *(uint32_u *)v27;
                *(uint64_u *)local_228 = v25;
                *(uint32_u *)v27 = *(uint32_u *)local_228;
                *(uint64_u *)v12 = v24;
                *(uint64_u *)v26 = v_shuffle8x16(v24, v24, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)v3 - 24) / 24 < (int64_t)((uint64_t)v2 - (uint64_t)&v11->f0x18_64) / 24) {
                    if ((uint64_t)v2 > (uint64_t)&v11->f0x18_64) {
                        *(ptr_u *)v1 = (void *)v11 + 24;
                        *(ptr_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v3->f0x18_64 >= (uint64_t)v12) goto continue_b35;
                    v2 = v13 - 48;
                } else {
                    if ((uint64_t)&v3->f0x18_64 < (uint64_t)v12) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v13 - 48;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v2 <= (uint64_t)&v11->f0x18_64) goto continue_b35;
                    v3 = (void *)v11 + 24;
                }
                v28 = (int64_t)mulhi_s64((uint64_t)v2 - (uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2;
                v5 = (v28 >> 63) + 1 + v28;
            } while ((int64_t)v5 > 8);
        }
        if ((uint64_t)v2 <= (uint64_t)v3) goto continue_b35;
        do {
            if ((uint64_t)&v3->f0x18_64 > (uint64_t)v2) {
                v29 = v3;
                goto continue_b34;
            }
            v29 = v3;
            v30 = (void *)v3 + 24;
            for (;;) {
                v31 = *(uint64_u *)(v29->f0x8_64 + 280);
                v32 = *(uint64_u *)(v30->f0x8_64 + 280);
                if (v32 >= v31 && (v32 > v31 || v30->f0x0_64 > v29->f0x0_64)) {
                    v29 = v30;
                }
                if ((uint64_t)&v30->f0x18_64 <= (uint64_t)v2) {
                    v30 = (void *)v30 + 24;
                } else {
                    break;
                }
            }
        continue_b34:
            v33 = *(uint128_u *)v29;
            v34 = (void *)v2 - 24;
            *(uint64_u *)local_228 = v29->f0x10_64;
            v29->f0x0_64 = v2->f0x0_64;
            v29->f0x8_64 = v2->f0x8_64;
            v29->f0x10_32 = v2->f0x10_32;
            v35 = *(uint32_u *)local_228;
            v2->f0x0_64 = v33;
            v2->f0x8_64 = v_shuffle8x16(v33, v33, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v2->f0x10_32 = v35;
            v2 = v34;
        } while ((uint64_t)v2 > (uint64_t)v3);
    continue_b35:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
