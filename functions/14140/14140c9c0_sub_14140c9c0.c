/* sub_14140c9c0 @ 0x14140c9c0
 * 663 bytes, 22 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140c9c7 __chkstk
 *   0x14140ca38 sub_14140b150
 *   0x14140caa0 (indirect)
 *   0x14140cb13 sub_14140be50
 *   0x14140cb3b sub_141470ec0
 *   0x14140cb81 memset (import)
 *   0x14140cbeb sub_14135f700
 *   0x14140cbf8 sub_141470e20
 *   0x14140cc05 sub_141470e20
 *   0x14140cc12 sub_141470e20
 *   0x14140cc1f sub_141470e20
 *   0x14140cc2c sub_141470e20
 *   0x14140cc36 sub_141470e20
 *   0x14140cc49 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14140c9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140c9c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c9c0_0) == 24, "");

struct s_14140c9c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140c9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c9c0_1) == 24, "");

struct s_14140c9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c9c0_32) == 24, "");

struct s_14140c9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c9c0_33) == 32, "");

struct s_14140c9c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c9c0_34) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140c9c0 sub_14140c9c0 (663 bytes)
// likely: the result (heuristic)
int8_t sub_14140c9c0(struct s_14140c9c0_0 *a1, struct s_14140c9c0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v10, v13, v14, v20, v23;
    uint64_t v4, v6, v12, v15, v17, v18, v19, v22;
    void *v7, *v8, *v9;
    uint8_t v11, v16;
    struct s_14140c9c0_33 *v21;
    struct s_14135f700_0 *v24;
    uint64_t local_3628;
    uint64_t local_3618;
    uint8_t local_3608[2112];
    uint8_t local_2dc8[1088];
    uint8_t local_2988[2112];
    uint8_t local_2148[2112];
    uint8_t local_1908[2112];
    uint64_t local_10c8;
    uint64_t local_10c0;
    uint64_t local_10b8;
    uint8_t local_10b0[4160];
    uint64_t local_70;

    __chkstk();
    v1 = a1->f0x0_32;
    v2 = a1->f0x8_32;
    local_3618 = a4;
    sub_14140b150(local_3608, 0, v2, v1);
    if (a1->f0xc_32 != -1) {
        v3 = 1;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = (uint64_t)&local_10c8 + ((uint64_t)v3 << 3);
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 16);
            *(uint32_u *)v7 = 0;
            *(uint32_u *)(v7 + ((uint64_t)(a1->f0x8_32 + 1) << 2)) = 0;
            if ((uint32_t)v4 >= a1->f0xc_32) {
                memset(v7, 0, *(uint64_u *)(*(uint64_u *)v6 + 32)) /* likely */;
            } else {
                v8 = v7 + 4;
                v9 = (void *)a1->f0x10_64;
                v10 = a1->f0x8_32 << 2;
                if ((uint32_t)VCALL(v9, 10)(v9, v8, v10) /* likely */ != v10) {
                    v11 = 0;
                    goto L_b18;
                }
                if (a1->f0x8_32 != 0) {
                    v12 = 2;
                    v13 = 0;
                    do {
                        v14 = v13 + 1;
                        v15 = (uint32_t)(v12 - 2) + (uint64_t)v8;
                        v16 = *(uint8_t *)v15;
                        v17 = (uint32_t)(v12 - 1) + (uint64_t)v8;
                        *(uint8_t *)v15 = *(uint8_t *)v17;
                        v18 = (uint32_t)v12 + (uint64_t)v8;
                        *(uint8_t *)v17 = *(uint8_t *)v18;
                        v19 = (uint32_t)(v12 + 1) + (uint64_t)v8;
                        *(uint8_t *)v18 = *(uint8_t *)v19;
                        *(uint8_t *)v19 = v16;
                        v12 = (uint32_t)v12 + 4;
                        v13 = v14;
                    } while (v13 < a1->f0x8_32);
                }
                a4 = local_3618;
            }
            v20 = v5 + 1;
            if (v20 >= 2) {
                sub_14140be50(local_3608);
                v21 = (struct s_14140c9c0_33 *)a2->f0x10_64;
                local_3628 = a4;
                sub_141470ec0(local_10b0, (uint32_t)(v4 - 1) * v21->f0x8_64 + v21->f0x18_64, 0, a3);
            }
            if (v3 != 2) {
                v3 = v3 + 1;
            } else {
                v22 = local_10b8;
                local_10b8 = local_10c8;
                local_10c8 = local_10c0;
                local_10c0 = v22;
            }
            v23 = (uint32_t)v4 + 1;
            if (v23 >= a1->f0xc_32 + 1) break;
            v4 = v23;
            v5 = v20;
        }
    }
    v11 = 1;
L_b18:
    v24 = (struct s_14135f700_0 *)local_70;
    if (v24 != NULL) {
        sub_14135f700(v24);
    }
    sub_141470e20(local_10b0);
    sub_141470e20(local_1908);
    sub_141470e20(local_2148);
    sub_141470e20(local_2988);
    sub_141470e20(local_2dc8);
    sub_141470e20(local_3608);
    return v11;
}
