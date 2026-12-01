/* sub_1418ce830 @ 0x1418ce830
 * 926 bytes, 22 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ce875 (indirect)
 *   0x1418ce8cb memset (import)
 *   0x1418ce8db (indirect)
 *   0x1418ce914 (indirect)
 *   0x1418ce942 (indirect)
 *   0x1418ce97a (indirect)
 *   0x1418ce9c1 (indirect)
 *   0x1418ce9cf (indirect)
 *   0x1418ce9e0 (indirect)
 *   0x1418ce9f1 (indirect)
 *   0x1418cea04 (indirect)
 *   0x1418cea2d (indirect)
 *   0x1418cea3e (indirect)
 *   0x1418cea4f (indirect)
 *   0x1418cea60 (indirect)
 *   0x1418cea71 (indirect)
 *   0x1418cea80 (indirect)
 *   0x1418cea8f (indirect)
 *   0x1418ceab7 (indirect)
 *   0x1418cead7 (indirect)
 *   0x1418ceae6 (indirect)
 *   0x1418ceafe (indirect)
 *   0x1418ceb25 (indirect)
 *   0x1418ceb41 (indirect)
 *   0x1418ceb55 sub_1417c2b00
 *   0x1418ceb7c sub_1418ce730
 *   0x1418ceba1 sub_141753c30
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418ce830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ce830_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_2) == 45, "");

struct s_1418ce830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_1) == 40, "");

struct s_1418ce830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_0) == 48, "");

struct s_1418ce830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418ce830_2 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_32) == 60, "");

struct s_1418ce830_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_33) == 16, "");

struct s_1418ce830_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_34) == 12, "");

struct s_1418ce830_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_35) == 16, "");

struct s_1418ce830_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_36) == 12, "");

struct s_1418ce830_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce830_37) == 12, "");

// 0x1418ce830 sub_1418ce830 (926 bytes)
// likely: that there is no result (heuristic)
void sub_1418ce830(struct s_1418ce830_0 *a1, struct s_1418ce830_1 *a2, struct s_1418ce830_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v5, *v6, *v14, *v16, *v17, *v18, *v19, *v22, *v23;
    struct s_1418ce830_32 *v2, *v20;
    uint64_t v3, v4, v15, v21, v24, v25;
    struct s_1418ce830_33 *v7;
    struct s_1418ce830_34 *v8;
    struct s_1418ce830_35 *v9;
    struct s_1418ce830_36 *v10;
    uint32_t v11, v13;
    struct s_1418ce830_37 *v12;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_9c;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_38 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_1418ce830_32 *)VCALL(v1, 2)(v1, 64, 110) /* likely */;
    shadow_3 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = a2->f0x20_64;
        v4 = a2->f0x18_64;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x0_64 = (uint64_t)a3;
        v2->f0x8_64 = 0;
        v2->f0x28_64 = v4;
        v2->f0x30_64 = v3;
        v2->f0x38_32 = 0;
    }
    v5 = (void *)a6;
    *(ptr_u *)v5 = v2;
    if (a4 == NULL) {
        v6 = (void *)a7;
        *(uint64_u *)v6 = 0;
    } else {
        memset(&local_d8, 0, 160) /* likely */;
        v7 = (struct s_1418ce830_33 *)VCALL(a4, 2)(a4, local_e8) /* likely */;
        local_d8 = v7->f0x0_32;
        local_d4 = v7->f0x4_32;
        local_d0 = v7->f0x8_32;
        local_cc = v7->f0xc_32;
        v8 = (struct s_1418ce830_34 *)VCALL(a4, 1)(a4, local_e8) /* likely */;
        local_c8 = v8->f0x0_32;
        local_c4 = v8->f0x4_32;
        local_c0 = v8->f0x8_32;
        v9 = (struct s_1418ce830_35 *)VCALL(a4, 20)(a4, local_e8) /* likely */;
        local_bc = v9->f0x0_32;
        local_b8 = v9->f0x4_32;
        local_b4 = v9->f0x8_32;
        local_b0 = v9->f0xc_32;
        v10 = (struct s_1418ce830_36 *)VCALL(a4, 19)(a4, local_e8) /* likely */;
        local_ac = v10->f0x0_32;
        v11 = v10->f0x4_32;
        local_a8 = v11;
        local_a4 = v10->f0x8_32;
        local_9c = 0;
        local_a0 = 0;
        local_90 = 0;
        local_94 = 0;
        local_88 = (uint32_t)VCALL(a4, 12)(a4, v11) /* likely */;
        local_84 = (uint32_t)VCALL(a4, 24)(a4) /* likely */;
        local_80 = (uint32_t)VCALL(a4, 26)(a4) /* likely */;
        local_7c = (uint32_t)VCALL(a4, 15)(a4) /* likely */;
        v12 = (struct s_1418ce830_37 *)VCALL(a4, 17)(a4, local_e8) /* likely */;
        local_78 = v12->f0x0_32;
        v13 = v12->f0x4_32;
        local_74 = v13;
        local_70 = v12->f0x8_32;
        local_6c = (uint32_t)VCALL(a4, 32)(a4, v13) /* likely */;
        local_68 = (uint32_t)VCALL(a4, 34)(a4) /* likely */;
        local_64 = (uint32_t)VCALL(a4, 36)(a4) /* likely */;
        local_60 = (uint32_t)VCALL(a4, 40)(a4) /* likely */;
        local_50 = (uint32_t)VCALL(a4, 30)(a4) /* likely */;
        local_4c = (uint32_t)VCALL(a4, 38)(a4) /* likely */;
        local_54 = (uint32_t)VCALL(a4, 48)(a4) /* likely */;
        local_48 = a3->f0x0_64;
        local_50 = local_50 | 0x80;
        v14 = (void *)a2->f0x18_64;
        v15 = VCALL(v14, 19)(v14, &local_d8, 0) /* likely */;
        v6 = (void *)a7;
        *(uint64_u *)v6 = v15;
        if (a3->f0x2c_8 == 0 && v15 != 0) {
            v16 = (void *)a2->f0x18_64;
            if ((uint32_t)VCALL(v16, 5)(v16) /* likely */ == 4) {
                v17 = *(ptr_u *)v6;
                VCALL(v17, 45)(v17, &local_c8, &local_d8) /* likely */;
            } else {
                v18 = (void *)a2->f0x18_64;
                if ((uint32_t)VCALL(v18, 5)(v18) /* likely */ == 5) {
                    v19 = *(ptr_u *)v6;
                    VCALL(v19, 45)(v19, &local_c8, &local_d8) /* likely */;
                }
            }
        }
        if (*(uint64_u *)v6 == 0) {
            v20 = *(ptr_u *)v5;
            if (v20 != NULL) {
                v21 = v20->f0x10_64;
                if (v21 != 0) {
                    v22 = *(ptr_u *)&g_1425578d0;
                    VCALL(v22, 5)(v22, v21) /* likely */;
                }
                v20->f0x10_64 = 0;
                v20->f0x18_64 = 0;
                v20->f0x20_64 = 0;
                v23 = *(ptr_u *)&g_1425578d0;
                VCALL(v23, 5)(v23, v20) /* likely */;
            }
            *(uint64_u *)v5 = 0;
            sub_1417c2b00(a1->f0x28_64 + 112, 296);
            return;
        }
    }
    if (a5 != 0) {
        sub_1418ce730(a1, a2, *(uint64_u *)v5, *(uint64_u *)v6, a8);
    }
    v24 = *(uint64_u *)v5;
    v25 = a3->f0x18_64;
    if (a3->f0x20_64 <= v25) {
        sub_141753c30((void *)a3 + 16, (uint32_t)(((int64_t)(v25 - a3->f0x10_64) >> 3 << 1) + 2));
    }
    *(uint64_u *)a3->f0x18_64 = v24;
    a3->f0x18_64 = a3->f0x18_64 + 8;
    return;
}
