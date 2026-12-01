/* sub_1418d0420 @ 0x1418d0420
 * 831 bytes, 34 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d04b6 sub_1418d0f10
 *   0x1418d04d1 sub_1418cf490
 *   0x1418d04ea (indirect)
 *   0x1418d0506 (indirect)
 *   0x1418d051d sub_1418d08e0
 *   0x1418d0531 sub_1418d0a90
 *   0x1418d0559 (indirect)
 *   0x1418d05ac (indirect)
 *   0x1418d05ef (indirect)
 *   0x1418d05fc (indirect)
 *   0x1418d060d (indirect)
 *   0x1418d0624 (indirect)
 *   0x1418d0635 (indirect)
 *   0x1418d0642 (indirect)
 *   0x1418d0655 (indirect)
 *   0x1418d066c (indirect)
 *   0x1418d067d (indirect)
 *   0x1418d068a (indirect)
 *   0x1418d0694 (indirect)
 *   0x1418d06ba sub_1418d0770
 *   0x1418d06c9 (indirect)
 *   0x1418d06d6 (indirect)
 *   0x1418d06e6 sub_1417c2b00
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418d0420(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d0420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1418d0420_32 * */
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_0) == 152, "");

struct s_1418d0420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2012];
    uint32_t f0x7dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_32) == 2016, "");

struct s_1418d0420_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1418d0420_34 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_33) == 52, "");

struct s_1418d0420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_34) == 72, "");

struct s_1418d0420_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1418d0420_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_35) == 48, "");

struct s_1418d0420_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_36) == 33, "");

struct s_1418d0420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_37) == 68, "");

struct s_1418d0420_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0420_38) == 72, "");

// 0x1418d0420 sub_1418d0420 (831 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d0420(struct s_1418d0420_0 *a1)
{
    uint32_t v1, v3, v4, v9, v12, v13, v33, v34;
    int64_t v2, v35;
    struct s_1418d0420_33 *v5;
    uint64_t v6, v25, v26, v30, v31;
    void *v7, *v8, *v10, *v16, *v18, *v19, *v20, *v24, *v29, *v32;
    uint8_t v11;
    struct s_1418d0420_35 *v14;
    struct s_1418d0420_36 *v15, *v21, *v22, *v23, *v27;
    struct s_1418d0420_38 *v17;
    uint128_t v28;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[16];
    uint8_t local_80[24];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_b0 = 0xfffffffffffffffe;
    v1 = *(uint32_u *)(a1->f0x28_64 + 2012);
    local_b8 = v1;
    shadow_1 = 0;
    v2 = a1->f0x90_64 - a1->f0x88_64;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        return v2 >> 3;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x88_64 + ((uint64_t)v3 << 3));
        if (v5->f0x0_64 == 0) goto continue_b32;
        if ((v5->f0x30_32 & 0x10000) != 0) {
            sub_1418d0f10(a1, v5);
            if ((uint32_t)((v5->f0x18_64 - v5->f0x10_64) >> 3) == 0) {
                sub_1418cf490(a1, v5);
                v6 = v5->f0x10_64;
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_1425578d0;
                    VCALL(v7, 5)(v7, v6) /* likely */;
                }
                v5->f0x10_64 = 0;
                v5->f0x18_64 = 0;
                v5->f0x20_64 = 0;
                v8 = *(ptr_u *)&g_1425578d0;
                VCALL(v8, 5)(v8, v5) /* likely */;
                v3 = v3 - 1;
                goto continue_b32;
            }
        }
        if ((v5->f0x30_8 & 0xfb) != 0) {
            sub_1418d08e0(__noarg, v5);
        }
        if ((v5->f0x30_32 & 0x1ff00) != 0) {
            sub_1418d0a90(__noarg, v5);
        }
        v9 = v5->f0x30_32 & 0x20000;
        shadow_3 = v9;
        v5->f0x30_32 = 0;
        v10 = *(ptr_u *)(v5->f0x0_64 + 64);
        if (v10 != NULL) {
            if (as_f32((uint32_t)VCALL(v10, 12)(v10) /* likely */) > 0.0f) {
                v5->f0x2c_8 = 2;
            }
        }
        v11 = v5->f0x2c_8;
        if (v11 == 0) goto continue_b32;
        v5->f0x2c_8 = v11 - 1;
        if ((uint32_t)((v5->f0x18_64 - v5->f0x10_64) >> 3) == 0) goto continue_b32;
        v12 = 0;
        v13 = v9;
        do {
            v14 = *(ptr_u *)(v5->f0x10_64 + ((uint64_t)v12 << 3));
            v15 = (struct s_1418d0420_36 *)v14->f0x28_64;
            if (v15->f0x20_8 == 0) goto continue_b30;
            shadow_0 = *(uint32_u *)(VCALL(v15, 2)(v15) /* likely */ + 64) > v4;
            v16 = (void *)v14->f0x0_64;
            if (v16 == NULL) goto continue_b30;
            v17 = *(ptr_u *)v16;
            if (v17 == NULL) goto continue_b30;
            v18 = (void *)v17->f0x40_64;
            if (v18 == NULL) goto continue_b30;
            v19 = (void *)v14->f0x8_64;
            if (v19 == NULL) goto continue_b30;
            v20 = (void *)VCALL(v19, 2)(v19) /* likely */;
            v21 = (struct s_1418d0420_36 *)v14->f0x28_64;
            shadow_2 = (uint32_t)VCALL(v21, 5)(v21) /* likely */;
            v22 = (struct s_1418d0420_36 *)v14->f0x28_64;
            if ((uint32_t)VCALL(v22, 5)(v22) /* likely */ != 1) {
                if (v13 != 0) {
                    v23 = (struct s_1418d0420_36 *)v14->f0x28_64;
                    if ((uint32_t)VCALL(v23, 5)(v23) /* likely */ == 5) {
                        v24 = *(ptr_u *)v20;
                        v25 = VCALL(v18, 2)(v18, local_80) /* likely */;
                        v26 = VCALL(v18, 1)(v18, local_9c) /* likely */;
                        VTCALL(v24, 5)(v20, v26, v25) /* likely */;
                    }
                }
                v27 = (struct s_1418d0420_36 *)v14->f0x28_64;
                v28 = VCALL(v27, 14)(v27) /* likely */;
                sub_1418d0770(a1, v18, v20, v28, shadow_2, shadow_0) /* likely */;
            } else {
                v29 = *(ptr_u *)v20;
                v30 = VCALL(v18, 2)(v18, local_90) /* likely */;
                v31 = VCALL(v18, 1)(v18, local_a8) /* likely */;
                VTCALL(v29, 45)(v20, v31, v30) /* likely */;
            }
            v32 = *(ptr_u *)v20;
            VCALL(v18, 12)(v18) /* likely */;
            VTCALL(v32, 13)(v20) /* likely */;
            sub_1417c2b00(a1->f0x28_64 + 112, 21);
            v4 = local_b8;
            v13 = shadow_3;
        continue_b30:
            v33 = v12 + 1;
            v12 = v33;
        } while (v12 < (uint32_t)((v5->f0x18_64 - v5->f0x10_64) >> 3));
        v3 = shadow_1;
    continue_b32:
        v34 = v3 + 1;
        shadow_1 = v34;
        v35 = a1->f0x90_64 - a1->f0x88_64;
        v3 = v34;
    } while (v3 < (uint32_t)((uint64_t)v35 >> 3));
    return v35 >> 3;
}
