/* sub_1418cc1f0 @ 0x1418cc1f0
 * 674 bytes, 31 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cc21f (indirect)
 *   0x1418cc247 (indirect)
 *   0x1418cc255 (indirect)
 *   0x1418cc271 (indirect)
 *   0x1418cc28b (indirect)
 *   0x1418cc2c4 (indirect)
 *   0x1418cc2fe (indirect)
 *   0x1418cc310 (indirect)
 *   0x1418cc31e (indirect)
 *   0x1418cc331 (indirect)
 *   0x1418cc33e (indirect)
 *   0x1418cc351 (indirect)
 *   0x1418cc362 (indirect)
 *   0x1418cc383 (indirect)
 *   0x1418cc393 sub_14181c300
 *   0x1418cc3b9 sub_1418d0e40
 *   0x1418cc3df sub_1418cbef0
 *   0x1418cc413 (indirect)
 *   0x1418cc44f (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i32@rax sub_1418cc1f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cc1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1418cc1f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc1f0_0) == 56, "");

struct s_1418cc1f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc1f0_1) == 80, "");

struct s_1418cc1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc1f0_32) == 8, "");

struct s_1418cc1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc1f0_33) == 24, "");

struct s_1418cc1f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc1f0_34) == 16, "");

// 0x1418cc1f0 sub_1418cc1f0 (674 bytes)
// likely: the result (heuristic)
int32_t sub_1418cc1f0(struct s_1418cc1f0_0 *a1, struct s_1418cc1f0_1 *a2)
{
    struct s_1418cc1f0_32 *v1, *v3, *v12;
    uint8_t v2, v25;
    uint64_t v4, v8, v10, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32;
    uint32_t v5, v6, v14, v15;
    void *v7, *v9, *v11, *v13, *v16, *v17, *v19, *v22, *v31, *v33;
    struct s_1418cc1f0_34 *v28;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1418cc1f0_32 *)a1->f0x30_64;
    v2 = 0;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 0;
    if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ == 0) {
        return 0;
    }
    v3 = (struct s_1418cc1f0_32 *)a1->f0x30_64;
    v4 = VCALL(v3, 17)(v3) /* likely */;
    v5 = (uint32_t)VCALL(v3, 18)(v3) /* likely */;
    if (v5 == (uint32_t)v4) {
        v6 = 0;
    } else {
        v7 = (void *)a2->f0x20_64;
        v8 = VCALL(v7, 13)(v7) /* likely */;
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = v5 - (uint32_t)v4;
        v11 = (void *)VCALL(v9, 2)(v9, v10 << 3, 1) /* likely */;
        v12 = (struct s_1418cc1f0_32 *)a1->f0x30_64;
        v13 = (void *)v12->f0x0_64;
        local_58 = (uint64_t)v11;
        v14 = (uint32_t)VTCALL(v13, 73)(v12, a2, 1, v10, v11, 0, 0xffffffff, v8, 0) /* likely */;
        if (v14 != 0) {
            shadow_3 = v14;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(*(uint64_u *)v11 + 16);
                if (VCALL(v16, 2)(v16) /* likely */ != 0) goto continue_b21;
                if ((uint32_t)VCALL(v16, 1)(v16) /* likely */ != 6) {
                    if ((uint32_t)VCALL(v16, 1)(v16) /* likely */ != 7) goto continue_b21;
                }
                v17 = (void *)a2->f0x20_64;
                v18 = VCALL(v17, 12)(v17) /* likely */;
                v19 = (void *)a2->f0x20_64;
                v20 = (uint16_t)v18;
                v21 = VCALL(v19, 13)(v19) /* likely */;
                v22 = *(ptr_u *)a1->f0x30_64;
                v23 = VCALL(v16, 25)(v16) /* likely */;
                v24 = ((fn_t)*(uint64_u *)(v22 + 712))(a1->f0x30_64, v20, (uint16_t)v23) /* likely */;
                if ((uint8_t)v24 != 0) {
                    if (v21 == 0) {
                        v25 = 0;
                    } else {
                        v15 = v15 | 1;
                        v26 = VCALL(v16, 27)(v16, local_50) /* likely */;
                        v27 = sub_14181c300(a1->f0x30_64, v21, v26) /* likely */;
                        if ((uint32_t)v27 != 0) {
                            v25 = 0;
                        } else {
                            v25 = 1;
                        }
                    }
                    if (((uint8_t)v15 & 1) != 0) {
                        v15 = v15 & 0xfffffffe;
                    }
                    if (v25 == 0) {
                        if ((uint8_t)sub_1418d0e40(a1, v16, a2->f0x18_64) != 0) {
                            shadow_2 = 0;
                            v28 = (struct s_1418cc1f0_34 *)sub_1418cbef0(a1, a2, v16, &shadow_2);
                            if (v28 != NULL) {
                                v29 = v28->f0x8_64;
                                v2 = 1;
                                *(uint8_t *)shadow_0 = 1;
                                if (v29 == 0) goto continue_b21;
                                v30 = shadow_2;
                                if (v30 == 0) goto continue_b21;
                                v31 = (void *)a2->f0x20_64;
                                VCALL(v31, 7)(v31, v30, a2->f0x48_64) /* likely */;
                                goto continue_b21;
                            }
                        }
                    }
                }
                v2 = *(uint8_t *)shadow_0;
            continue_b21:
                v32 = shadow_3;
                shadow_3 = v32 - 1;
                v11 = v11 + 8;
            } while (v32 != 1);
            v11 = (void *)local_58;
        }
        if (v11 != NULL) {
            v33 = *(ptr_u *)&g_1425578d0;
            VCALL(v33, 5)(v33, v11) /* likely */;
        }
        v6 = v2;
    }
    return v6;
}
