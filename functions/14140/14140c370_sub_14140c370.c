/* sub_14140c370 @ 0x14140c370
 * 811 bytes, 22 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140c377 __chkstk
 *   0x14140c407 sub_141470be0
 *   0x14140c41d sub_14140b150
 *   0x14140c449 (indirect)
 *   0x14140c4ad (indirect)
 *   0x14140c540 sub_14140be50
 *   0x14140c56f sub_141470ec0
 *   0x14140c5b7 memset (import)
 *   0x14140c622 sub_14135f700
 *   0x14140c62f sub_141470e20
 *   0x14140c63c sub_141470e20
 *   0x14140c649 sub_141470e20
 *   0x14140c656 sub_141470e20
 *   0x14140c663 sub_141470e20
 *   0x14140c670 sub_141470e20
 *   0x14140c67a sub_141470e20
 *   0x14140c68d __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14140c370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140c370_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c370_0) == 28, "");

struct s_14140c370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140c370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c370_1) == 24, "");

struct s_14140c370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c370_32) == 24, "");

struct s_14140c370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c370_33) == 32, "");

struct s_14140c370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c370_34) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140c370 sub_14140c370 (811 bytes)
// likely: the result (heuristic)
int8_t sub_14140c370(struct s_14140c370_0 *a1, struct s_14140c370_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v8, v10, v16, v18, v22;
    void *v2, *v3, *v7, *v12;
    uint8_t v6;
    uint64_t v9, v11, v13, v14, v15, v17, v20, v21;
    struct s_14140c370_33 *v19;
    struct s_14135f700_0 *v23;
    uint64_t local_3a78;
    uint64_t local_3a68;
    uint64_t local_3a60;
    uint64_t local_3a58;
    uint8_t local_3a48[16];
    uint64_t local_3a38;
    uint8_t local_3a08[1024];
    uint8_t local_3608[2112];
    uint8_t local_2dc8[16];
    uint64_t local_2db8;
    uint8_t local_2988[2112];
    uint8_t local_2148[2112];
    uint8_t local_1908[2112];
    uint64_t local_10c8;
    uint64_t local_10c0;
    uint64_t local_10b8;
    uint8_t local_10b0[4160];
    uint64_t local_70;

    __chkstk();
    local_3a58 = a3;
    v1 = a1->f0x18_32;
    local_3a60 = a4;
    local_3a68 = (uint64_t)a2;
    sub_141470be0(local_3a48, 1, v1, 1, local_3a08, 1024);
    sub_14140b150(local_3608, 0, a1->f0x8_32, a1->f0x0_32);
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)local_3a38;
    v4 = a1->f0x18_32 << 2;
    v5 = (a1->f0x8_32 + 3) & 0xfffffffc;
    if ((uint32_t)VCALL(v2, 10)(v2, v3, v4) /* likely */ != v4) {
        v6 = 0;
    } else {
        if (a1->f0xc_32 == -1) {
            v7 = (void *)(uint64_t)v4;
        } else {
            v8 = 1;
            v9 = 0;
            v10 = 0;
            do {
                v11 = (uint64_t)&local_10c8 + ((uint64_t)v8 << 3);
                v7 = *(ptr_u *)(*(uint64_u *)v11 + 16);
                *(uint32_u *)v7 = 0;
                *(uint32_u *)(v7 + ((uint64_t)(a1->f0x8_32 + 1) << 2)) = 0;
                if ((uint32_t)v9 >= a1->f0xc_32) {
                    memset(v7, 0, *(uint64_u *)(*(uint64_u *)v11 + 32)) /* likely */;
                } else {
                    v12 = (void *)a1->f0x10_64;
                    v13 = local_2db8;
                    if ((uint32_t)VCALL(v12, 10)(v12, v13, v5) /* likely */ != v5) {
                        v6 = 0;
                        goto L_b18;
                    }
                    if (a1->f0x8_32 != 0) {
                        v14 = 0;
                        v15 = 2;
                        do {
                            v16 = (uint32_t)v14 + 1;
                            v17 = (uint64_t)*(uint8_t *)(v14 + v13) << 2;
                            *(uint8_t *)(v7 + (uint32_t)(v15 - 2) + 4) = *(uint8_t *)(v3 + v17);
                            *(uint8_t *)(v7 + (uint32_t)(v15 - 1) + 4) = *(uint8_t *)(v3 + (v17 + 1));
                            *(uint8_t *)(v7 + (uint32_t)v15 + 4) = *(uint8_t *)(v3 + (v17 + 2));
                            *(uint8_t *)(v7 + (uint32_t)(v15 + 1) + 4) = *(uint8_t *)(v3 + (v17 + 3));
                            v14 = v16;
                            v15 = (uint32_t)v15 + 4;
                        } while (v16 < a1->f0x8_32);
                    }
                    a2 = (struct s_14140c370_1 *)local_3a68;
                }
                v18 = v10 + 1;
                if (v18 >= 2) {
                    sub_14140be50(local_3608);
                    v19 = (struct s_14140c370_33 *)a2->f0x10_64;
                    v20 = local_3a58;
                    local_3a78 = local_3a60;
                    sub_141470ec0(local_10b0, (uint32_t)(v9 - 1) * v19->f0x8_64 + v19->f0x18_64, 0, v20);
                }
                if (v8 != 2) {
                    v8 = v8 + 1;
                } else {
                    v21 = local_10b8;
                    local_10b8 = local_10c8;
                    local_10c8 = local_10c0;
                    local_10c0 = v21;
                }
                v22 = (uint32_t)v9 + 1;
                v9 = v22;
                v10 = v18;
            } while (v22 < a1->f0xc_32 + 1);
        }
        v6 = 1;
    }
L_b18:
    v23 = (struct s_14135f700_0 *)local_70;
    if (v23 != NULL) {
        sub_14135f700(v23);
    }
    sub_141470e20(local_10b0);
    sub_141470e20(local_1908);
    sub_141470e20(local_2148);
    sub_141470e20(local_2988);
    sub_141470e20(local_2dc8);
    sub_141470e20(local_3608);
    sub_141470e20(local_3a48);
    return v6;
}
