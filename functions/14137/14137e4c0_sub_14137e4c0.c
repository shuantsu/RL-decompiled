/* sub_14137e4c0 @ 0x14137e4c0
 * 865 bytes, 33 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137e547 (indirect)
 *   0x14137e55b class_142010358::class_142010358
 *   0x14137e583 sub_141374040
 *   0x14137e58d sub_1413741b0
 *   0x14137e597 sub_1413741b0
 *   0x14137e5a9 sub_1413c1750
 *   0x14137e5b4 sub_1413c27b0
 *   0x14137e5dc (indirect)
 *   0x14137e602 sub_1413bb140
 *   0x14137e610 sub_14137b430
 *   0x14137e62a (indirect)
 *   0x14137e63e sub_14137e830
 *   0x14137e671 sub_1413c2840
 *   0x14137e694 class_14200fb08::class_14200fb08
 *   0x14137e6a0 sub_14137c4f0
 *   0x14137e6cb sub_14137eaf0
 *   0x14137e6df sub_14137c6e0
 *   0x14137e6e9 class_14200c650::class_14200c650
 *   0x14137e6f1 sub_14135f700
 *   0x14137e71b (indirect)
 *   0x14137e73d (indirect)
 *   0x14137e75d (indirect)
 *   0x14137e764 sub_14135f700
 *   0x14137e787 __security_check_cookie
 *   0x14137e7a7 sub_14137e830
 *   0x14137e7c7 sub_1413b3df0
 *   0x14137e7d1 sub_1413b3ae0
 *   0x14137e7f1 sub_14137c6e0
 *   0x14137e7fb class_14200c650::class_14200c650
 *   0x14137e803 sub_14135f700
 *   0x14137e817 sub_14137b5a0
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14137e4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c0710_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14137e4c0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e4c0_2) == 36, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_14137e4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14137e4c0_33 * */
    uint64_t f0x18_64; /* struct s_14137eaf0_2 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_14137b430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e4c0_32) == 104, "");

struct s_14137e4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14137e4c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e4c0_33) == 24, "");

struct s_14137e4c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e4c0_34) == 8, "");

struct s_14137b430_0; /* likely: accessed elsewhere (types.h) */

struct s_14137e4c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14137e4c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e4c0_35) == 72, "");

struct s_14137e4c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e4c0_36) == 244, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137eaf0_2; /* likely: accessed elsewhere (types.h) */

// 0x14137e4c0 sub_14137e4c0 (865 bytes)
// likely: the result (heuristic)
int8_t sub_14137e4c0(struct s_1413c0710_1 *a1, void *a2, struct s_14137e4c0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint8_t v1, v16, v29;
    void *v2, *v9, *v13, *v17, *v18, *v20, *v21, *v22, *v24, *v25, *v26, *v28;
    struct class_142010358 *v3;
    struct s_14137e4c0_32 *v4;
    uint64_t v5, v7, v12;
    struct s_14137e4c0_34 *v6;
    struct s_14137e4c0_35 *v8;
    bool v10;
    struct s_14135f700_0 *v11;
    struct s_14137eaf0_2 *v14;
    uint32_t v15, v19, v23, v27;
    uint8_t local_3b8[48];
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint32_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint8_t local_358[76];
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_e4;
    uint8_t local_d8[48];
    uint8_t local_a8[80];
    uint16_t local_58;

    v1 = a5;
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
        a3->f0x14_64 = 0;
        a3->f0x10_32 = 0;
        a3->f0x1c_16 = 0;
        a3->f0x20_32 = 0;
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct class_142010358 *)VCALL(v2, 10)(v2, 152, 0) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14137e4c0_32 *)class_142010358__ctor(v3, a1, 0, 0);
        }
        if (v4->f0x60_64 != 0) {
            local_370 = 0;
            sub_141374040(&local_368, a2);
            sub_1413741b0(&local_360);
            sub_1413741b0(&local_388);
            sub_1413c1750(v4, &local_388, &local_370);
            v5 = sub_1413c27b0(v4, v1);
            v6 = *(ptr_u *)(v4->f0x10_64 + 16);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = VCALL(v6, 2)(v6, (local_388 & 0xfffffffffffffffc) + 12) /* likely */;
            }
            sub_1413bb140(&local_380, (local_388 & 0xfffffffffffffffc) + 12, v7, v6, v5);
            v8 = (struct s_14137e4c0_35 *)sub_14137b430(v4->f0x60_64, &local_380);
            v9 = (void *)local_380;
            if (v9 != NULL) {
                VCALL(v9, 2)(v9, local_378) /* likely */;
            }
            v10 = v8 == NULL;
            if (v10) {
                v11 = (struct s_14135f700_0 *)sub_1413c2840(v4, (local_388 & 0xfffffffffffffffc) + 12, 0);
                if (v11 != NULL) {
                    class_14200fb08__ctor((struct class_14200fb08 *)local_358, 0, *(uint64_u *)&g_14251f348, 0, 0);
                    sub_14137c4f0(local_d8);
                    v12 = v4->f0x20_64;
                    v13 = (void *)v4->f0x40_64;
                    v14 = (struct s_14137eaf0_2 *)v4->f0x18_64;
                    local_58 = 0;
                    if ((uint8_t)sub_14137eaf0(local_358, v11, v14, v13, v12, 0) != 0) {
                        sub_14137e830(local_d8, a3);
                        if (a4 != 0) {
                            if (local_304 - local_308 + local_30c < local_e4) {
                                do {
                                    sub_1413b3df0(local_358);
                                    sub_1413b3ae0(local_358);
                                    v15 = local_304 - local_308 + local_30c;
                                    a3->f0x18_32 = a3->f0x18_32 + 1;
                                } while (v15 < local_e4);
                            }
                        }
                        sub_14137c6e0(local_a8);
                        class_14200c650__ctor((struct class_14200c650 *)local_358);
                        sub_14135f700(v11);
                        goto L_b31;
                    }
                    sub_14137c6e0(local_a8);
                    class_14200c650__ctor((struct class_14200c650 *)local_358);
                    sub_14135f700(v11);
                }
                v16 = 0;
                goto L_b19;
            }
            sub_14137e830(v8->f0x40_64 + 80, a3);
            if (a4 != 0) {
                a3->f0x18_32 = *(uint32_u *)(v8->f0x40_64 + 240);
            }
        L_b31:
            v16 = 1;
            if (!v10) {
                sub_14137b5a0(v8);
            }
        L_b19:
            v17 = (void *)(local_388 & 0xfffffffffffffffc);
            v18 = v17 + 8;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v17) /* likely */;
            }
            v21 = (void *)(local_360 & 0xfffffffffffffffc);
            v22 = v21 + 8;
            v23 = *(uint32_u *)v22;
            *(uint32_u *)v22 = v23 - 1;
            if (v23 == 1) {
                v24 = *(ptr_u *)&g_14251f348;
                VCALL(v24, 12)(v24, v21) /* likely */;
            }
            v25 = (void *)(local_368 & 0xfffffffffffffffc);
            v26 = v25 + 8;
            v27 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v27 - 1;
            if (v27 == 1) {
                v28 = *(ptr_u *)&g_14251f348;
                VCALL(v28, 12)(v28, v25) /* likely */;
            }
        } else {
            v16 = 0;
        }
        sub_14135f700(v4);
        v29 = v16;
    } else {
        v29 = 0;
    }
    return v29;
}
