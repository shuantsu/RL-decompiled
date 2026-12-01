/* sub_140928bb0 @ 0x140928bb0
 * 1340 bytes, 66 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140928be2 sub_140412b90
 *   0x140928bee sub_140412b90
 *   0x140928bfa sub_140412b90
 *   0x140928c3f (indirect)
 *   0x140928c5c (indirect)
 *   0x140928c7f (indirect)
 *   0x140928c9b (indirect)
 *   0x140928cc2 sub_14046ae00
 *   0x140928cd1 sub_14046ae00
 *   0x140928ce0 sub_14046ae00
 *   0x140928d0f (indirect)
 *   0x140928d28 (indirect)
 *   0x140928d6f (indirect)
 *   0x140928d88 (indirect)
 *   0x140928daf (indirect)
 *   0x140928dc8 (indirect)
 *   0x140928def (indirect)
 *   0x140928e08 (indirect)
 *   0x140928e3f (indirect)
 *   0x140928e61 (indirect)
 *   0x140928e92 sub_140412b90
 *   0x140928ea1 sub_140412b90
 *   0x140928eb0 sub_140412b90
 *   0x140928ebf sub_140412b90
 *   0x140928ece sub_140412b90
 *   0x140928edd sub_140412b90
 *   0x140928eec sub_140412b90
 *   0x140928efb sub_140412b90
 *   0x140928f0a sub_140412b90
 *   0x140928f3f (indirect)
 *   0x140928f5b (indirect)
 *   0x140929020 sub_140412b90
 *   0x14092902f sub_140412b90
 *   0x14092903e sub_140412b90
 *   0x14092905f (indirect)
 *   0x14092907b (indirect)
 *   0x1409290af (indirect)
 *   0x1409290cc (indirect)
 * structure: 29 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140928bb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140928bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140928bb0_1) == 84, "");

// 0x140928bb0 sub_140928bb0 (1340 bytes)
// likely: the result (heuristic)
uint64_t sub_140928bb0(uint64_t a1, struct s_140928bb0_1 *a2, void *a3, int32_t a4)
{
    void *v1, *v2, *v5, *v8, *v12, *v15, *v16, *v19, *v22, *v26, *v28, *v31, *v32, *v33, *v34, *v37, *v40;
    uint64_t v3, v4, v11, v27;
    int32_t v6, v7, v9, v10, v13, v14, v17, v18, v20, v21, v23, v24, v25, v29, v30, v35, v36, v38, v39,
        v41, v42;

    v1 = a3 + (int64_t)a4 * 372;
    sub_140412b90(a2, v1) /* likely */;
    sub_140412b90(a2, v1 + 12) /* likely */;
    sub_140412b90(a2, v1 + 24) /* likely */;
    v2 = v1 + 40;
    v3 = 3;
    do {
        v4 = 8;
        for (;;) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v2 - 4, 4) /* likely */;
            } else {
                v5 = v2 - 1;
                v6 = 3;
                do {
                    VCALL(a2, 1)(a2, v5, 1) /* likely */;
                    v7 = v6 - 1;
                    v5 = v5 - 1;
                    v6 = v7;
                } while (v6 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v2, 4) /* likely */;
            } else {
                v8 = v2 + 3;
                v9 = 3;
                do {
                    VCALL(a2, 1)(a2, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            v2 = v2 + 8;
            v11 = v4 - 1;
            if (v4 != 1) {
                v4 = v11;
            } else {
                break;
            }
        }
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_14046ae00(a2, v1 + 228) /* likely */;
    sub_14046ae00(a2, v1 + 232) /* likely */;
    sub_14046ae00(a2, v1 + 236) /* likely */;
    if (a2->f0x50_32 == (uint32_t)v11) {
        VCALL(a2, 1)(a2, v1 + 240, 4) /* likely */;
    } else {
        v12 = v1 + 243;
        v13 = 3;
        do {
            VCALL(a2, 1)(a2, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    v15 = v1 + 244;
    if ((int32_t)a2->f0x8_32 > 513) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, v15, 4) /* likely */;
        } else {
            v16 = v1 + 247;
            v17 = 3;
            do {
                VCALL(a2, 1)(a2, v16, 1) /* likely */;
                v18 = v17 - 1;
                v16 = v16 - 1;
                v17 = v18;
            } while (v17 > -1);
        }
    } else {
        *(uint32_u *)v15 = 0;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, v1 + 248, 4) /* likely */;
    } else {
        v19 = v1 + 251;
        v20 = 3;
        do {
            VCALL(a2, 1)(a2, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, v1 + 252, 4) /* likely */;
    } else {
        v22 = v1 + 255;
        v23 = 3;
        do {
            VCALL(a2, 1)(a2, v22, 1) /* likely */;
            v24 = v23 - 1;
            v22 = v22 - 1;
            v23 = v24;
        } while (v23 > -1);
    }
    v25 = a2->f0x8_32;
    if (v25 < 723) {
        v26 = v1 + 368;
        *(uint32_u *)v26 = 0;
        v27 = 0;
    } else if (v25 > 822) {
        v27 = 0;
        v26 = v1 + 368;
    } else {
        v26 = v1 + 368;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, v26, 4) /* likely */;
            v27 = 0;
            v26 = v1 + 368;
        } else {
            v28 = v1 + 371;
            v29 = 3;
            do {
                VCALL(a2, 1)(a2, v28, 1) /* likely */;
                v30 = v29 - 1;
                v28 = v28 - 1;
                v29 = v30;
            } while (v29 > -1);
            v27 = 0;
        }
    }
    if ((int32_t)a2->f0x8_32 < 563) {
        if (a2->f0x18_32 != 0) {
            *(uint64_u *)(v1 + 256) = 0;
            v31 = v1 + 364;
            *(uint64_u *)(v1 + 264) = 0;
            *(uint64_u *)(v1 + 292) = 0;
            *(uint64_u *)(v1 + 300) = 0;
            v32 = v1 + 328;
            *(uint64_u *)v32 = 0;
            *(uint64_u *)(v1 + 336) = 0;
            *(uint64_u *)(v1 + 272) = 0;
            *(uint64_u *)(v1 + 308) = 0;
            *(uint64_u *)(v1 + 344) = 0;
            *(uint64_u *)(v1 + 280) = 0;
            *(uint32_u *)(v1 + 288) = v27;
            *(uint64_u *)(v1 + 316) = 0;
            *(uint32_u *)(v1 + 324) = v27;
            v33 = v1 + 352;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)(v1 + 360) = v27;
            if ((int32_t)a2->f0x8_32 < 541) {
                *(uint32_u *)v31 = v27;
            } else {
                sub_140412b90(a2, v32) /* likely */;
                sub_140412b90(a2, v1 + 340) /* likely */;
                sub_140412b90(a2, v33) /* likely */;
                if (a2->f0x50_32 == 0) {
                    v27 = VCALL(a2, 1)(a2, v31, 4) /* likely */;
                } else {
                    v34 = v1 + 367;
                    v35 = 3;
                    do {
                        v27 = VCALL(a2, 1)(a2, v34, 1) /* likely */;
                        v36 = v35 - 1;
                        v34 = v34 - 1;
                        v35 = v36;
                    } while (v35 > -1);
                }
            }
        }
    } else {
        sub_140412b90(a2, v1 + 256) /* likely */;
        sub_140412b90(a2, v1 + 268) /* likely */;
        sub_140412b90(a2, v1 + 280) /* likely */;
        sub_140412b90(a2, v1 + 292) /* likely */;
        sub_140412b90(a2, v1 + 304) /* likely */;
        sub_140412b90(a2, v1 + 316) /* likely */;
        sub_140412b90(a2, v1 + 328) /* likely */;
        sub_140412b90(a2, v1 + 340) /* likely */;
        sub_140412b90(a2, v1 + 352) /* likely */;
        if (a2->f0x50_32 == 0) {
            v27 = VCALL(a2, 1)(a2, v1 + 364, 4) /* likely */;
        } else {
            v37 = v1 + 367;
            v38 = 3;
            do {
                v27 = VCALL(a2, 1)(a2, v37, 1) /* likely */;
                v39 = v38 - 1;
                v37 = v37 - 1;
                v38 = v39;
            } while (v38 > -1);
        }
    }
    if ((int32_t)a2->f0x8_32 < 823) {
        return v27;
    }
    if (a2->f0x50_32 == 0) {
        v27 = VCALL(a2, 1)(a2, v26, 4) /* likely */;
    } else {
        v40 = v26 + 3;
        v41 = 3;
        do {
            v27 = VCALL(a2, 1)(a2, v40, 1) /* likely */;
            v42 = v41 - 1;
            v40 = v40 - 1;
            v41 = v42;
        } while (v41 > -1);
    }
    return v27;
}
