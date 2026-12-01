/* class_141d2ece0::vf10 @ 0x140aaa480
 * name: class_141d2ece0::vf10 (vtable); C name class_141d2ece0__vf10
 * 939 bytes, 34 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaa4d1 (indirect)
 *   0x140aaa4dc (indirect)
 *   0x140aaa4ea (indirect)
 *   0x140aaa509 (indirect)
 *   0x140aaa538 (indirect)
 *   0x140aaa550 (indirect)
 *   0x140aaa55d sub_140506fb0
 *   0x140aaa57c (indirect)
 *   0x140aaa597 class_141b90da8::class_141b90da8 (84)
 *   0x140aaa5c5 sub_140a73ec0
 *   0x140aaa5df (indirect)
 *   0x140aaa608 (indirect)
 *   0x140aaa620 (indirect)
 *   0x140aaa64e sub_1409c0450
 *   0x140aaa66d sub_140ab5680
 *   0x140aaa68a sub_140460d80
 *   0x140aaa69b sub_140460cf0
 *   0x140aaa6a8 sub_140a20360
 *   0x140aaa6c0 (indirect)
 *   0x140aaa701 (indirect)
 *   0x140aaa71d sub_1409c0fc0
 *   0x140aaa741 sub_1409c0720
 *   0x140aaa764 sub_140598e20
 *   0x140aaa783 sub_1409c0660
 *   0x140aaa7a8 sub_140a3d920
 *   0x140aaa7b8 class_141b90da8::vf0
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d2ece0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d2ece0 vtable_141d2ece0 [code]
 * interface:
 *   signature: i32@rax class_141d2ece0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2ece0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x230_8, f0x230_32 */

struct s_140aaa480_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* pointer */
            uint64_t f0x120_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa480_1) == 296, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140aaa480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aaa480_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa480_32) == 24, "");

struct s_140aaa480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa480_33) == 196, "");

struct s_140aaa480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa480_34) == 448, "");

struct s_140aaa480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa480_35) == 288, "");

struct s_140aaa480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa480_36) == 60, "");

struct s_140ab5680_0; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140aaa480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa480_37) == 288, "");

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

// 0x140aaa480 class_141d2ece0__vf10 (939 bytes)
// likely: the result (heuristic)
int32_t class_141d2ece0__vf10(struct class_141d2ece0 *this, struct s_140aaa480_1 *a2)
{
    void *v1, *v2, *v7, *v10, *v11, *v14, *v16, *v17, *v24, *v27;
    uint32_t v3, v19, v20, v25, v32, v33;
    int32_t v4, v31, v34;
    struct s_1404a1fc0_2 *v5;
    struct s_140aaa480_32 *v6;
    struct s_140aaa480_33 *v8;
    uint64_t v9, v12, v13, v21, v23;
    struct s_140aaa480_35 *v15;
    struct s_140aaa480_36 *v18;
    struct s_140575060_0 *v22;
    struct s_140aaa480_37 *v26;
    struct s_1409c0720_1 *v28;
    struct s_140598e20_0 *v29;
    struct s_140574680_0 *v30;
    uint64_t local_108;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    shadow_2 = 0;
    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        v4 = 0;
    } else if (v3 - 1 < 2) {
        v4 = 0;
    } else if ((this->f0x230_8 & 0x10) != 0) {
        v4 = 0;
    } else if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    do {
        v5 = (struct s_1404a1fc0_2 *)this->f0x20_64;
        v6 = (struct s_140aaa480_32 *)this->f0x10_64;
        v7 = (void *)a2->f0x120_64;
        v8 = (struct s_140aaa480_33 *)VCALL(v7, 0)(v7) /* likely */;
        if ((int32_t)v8->f0xc0_32 < 1) {
            v9 = 0;
        } else {
            if ((uint32_t)VCALL(v8, 52)(v8) /* likely */ != 0) {
                v10 = v7;
            } else if ((uint32_t)sub_140506fb0(v8) != 0) {
                v10 = v7;
            } else {
                v11 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                v10 = (void *)VCALL(v11, 97)(v11, 0, 0) /* likely */;
            }
            class_141b90da8__ctor_84((struct class_141b90da8 *)local_f8, a2->f0x118_64, v10, v7);
            if ((a2->f0xe8_8 & 1) == 0 || a2->f0x100_64 == 0) {
                v12 = 0;
            } else {
                v12 = a2->f0x108_16;
            }
            v13 = sub_140a73ec0(local_f8, shadow_3, v12);
            local_108 = v13;
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 96)(v14, *(uint64_u *)v13) /* likely */;
            v15 = (struct s_140aaa480_35 *)local_c8;
            v16 = (void *)local_e8;
            v17 = (void *)v15->f0x118_64;
            if (v17 != NULL) {
                VCALL(v17, 3)(v17, v15, local_f0, v6) /* likely */;
            }
            v18 = (struct s_140aaa480_36 *)v6->f0x10_64;
            v19 = v18->f0x38_32;
            v20 = v18->f0x30_32;
            v21 = VCALL(v16, 0)(v16) /* likely */;
            local_98 = (uint64_t)v16;
            local_90 = v21;
            local_88 = v20;
            local_84 = v19;
            local_80 = (uint64_t)v6;
            local_78 = 1;
            sub_1409c0450((void *)v15 + 320, v15, &local_98);
            sub_140ab5680(local_c0, local_f0, local_e8, v6, local_a8);
            v22 = (struct s_140575060_0 *)local_b8;
            if (v22 != NULL) {
                if (local_b0 != 0) {
                    sub_140460d80(v22, local_e8, v6);
                    sub_140460cf0(local_b0, local_e8, v6);
                }
            }
            sub_140a20360(local_f8);
            v23 = *(uint64_u *)v13;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 230)(v24, v23) /* likely */;
            }
            if ((int32_t)a2->f0xd0_32 >= 1) {
                v25 = 0;
                do {
                    v26 = (struct s_140aaa480_37 *)local_c8;
                    v27 = (void *)v26->f0x118_64;
                    if (v27 != NULL) {
                        VCALL(v27, 4)(v27, v26, a2, v25, v6) /* likely */;
                    }
                    sub_1409c0fc0((void *)v26 + 320, v26, v5, a2, v25, v6);
                    v28 = (struct s_1409c0720_1 *)local_c0;
                    sub_1409c0720((void *)v28 + 280, v28, v5, a2, v25, v6, v4);
                    v29 = (struct s_140598e20_0 *)local_b8;
                    if (v29 == NULL) goto continue_b29;
                    if (local_b0 != 0) {
                        sub_140598e20(v29, v5, a2, v25, v6);
                        v30 = (struct s_140574680_0 *)local_b0;
                        sub_1409c0660((void *)v30 + 280, v30, v5, a2, v25, v6);
                    }
                continue_b29:
                    sub_140a3d920(local_f8, v6, v5, a2, v25, v4, shadow_1) /* likely */;
                    class_141b90da8__vf0((struct class_141b90da8 *)local_f8, a2, v25);
                    v31 = v25 + 1;
                    v25 = v31;
                } while ((int32_t)v25 < (int32_t)a2->f0xd0_32);
            }
            v9 = 1;
        }
        this = (struct class_141d2ece0 *)shadow_0;
        v32 = this->f0x230_32;
        this->f0x230_32 = (((uint32_t)(v9 << 1) | v32) & 2) ^ (v32 & 0xfffffffd);
        v33 = shadow_2 + (uint32_t)v9;
        shadow_2 = v33;
        v34 = v4 - 1;
        v4 = v34;
    } while (v4 > -1);
    return v33;
}
