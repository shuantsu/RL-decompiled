/* sub_140cf2fa0 @ 0x140cf2fa0
 * 670 bytes, 44 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf2fe5 sub_140cde0b0
 *   0x140cf30d6 strcmp (import)
 *   0x140cf30f0 sub_141373d20
 *   0x140cf318d memmove (import)
 *   0x140cf31de (indirect)
 * structure: 18 ifs, 1 switches, 3 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140cf2fa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf2fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cde0b0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2fa0_0) == 12, "");

struct s_140cf2fa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2fa0_1) == 48, "");

struct s_140cde0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf2fa0 sub_140cf2fa0 (670 bytes)
// likely: the result (heuristic)
int32_t sub_140cf2fa0(struct s_140cf2fa0_0 *a1, struct s_140cf2fa0_1 *a2)
{
    int32_t v1, v3, v5, v6, v24;
    uint32_t v2, v10, v12, v13, v15, v32, v33;
    int64_t v4, v7, v25;
    uint64_t v8, v11, v21, v26, v27;
    struct s_140cde0b0_0 *v9;
    bool v14, v16, v17, v22, v23;
    double v18, v19;
    void *v20, *v28, *v29, *v30, *v31;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (uint32_t)(uint8_t)sub_140cde0b0(a1->f0x0_64, a2) ^ 1;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v3 + 1;
            v7 = v4 + 1;
            v8 = v7 * 48;
            while (v7 < v1) {
                v9 = (struct s_140cde0b0_0 *)a1->f0x0_64;
                v10 = a2->f0x18_32;
                v11 = v8 + (uint64_t)v9;
                v12 = *(uint32_u *)(v11 + 24);
                v13 = v12 & 0x8f;
                if (v13 == (v10 & 0x8f)) {
                    if (v13 > 11) {
                        v14 = *(uint64_u *)(v11 + 32) == a2->f0x20_64;
                        v15 = !v14;
                    } else {
                        switch ((uint64_t)v13) {
                        case 0: case 1:
                            v15 = 0;
                            break;
                        case 2:
                            v16 = *(uint8_t *)(v11 + 32) == a2->f0x20_8;
                            goto L_b26;
                        case 3: case 4:
                            v17 = *(uint32_u *)(v11 + 32) == a2->f0x20_32;
                            v15 = !v17;
                            break;
                        case 5:
                            v18 = *(double_u *)(v11 + 32);
                            v19 = as_f64(a2->f0x20_64);
                            if (f64_unordered(v18, v19)) {
                                v15 = 1;
                            } else if (f64_lessgreater(v18, v19)) {
                                v15 = 1;
                            } else {
                                v15 = 0;
                            }
                            break;
                        case 6:
                            if (((uint8_t)v10 & 0x40) == 0) {
                                v20 = (void *)a2 + 32;
                            } else {
                                v20 = (void *)a2->f0x20_64;
                            }
                            v21 = (uint64_t)v9 + 32 + v8;
                            if (((uint8_t)v12 & 0x40) != 0) {
                                v21 = *(uint64_u *)v21;
                            }
                            v22 = (uint32_t)strcmp(*(uint64_u *)v21, *(uint64_u *)v20, v9, v12) /* likely */ == 0;
                            v15 = !v22;
                            break;
                        case 7:
                            v23 = (uint32_t)sub_141373d20(*(uint64_u *)(v11 + 32), a2->f0x20_64) == 0;
                            v15 = !v23;
                            break;
                        case 8:
                            v16 = *(uint64_u *)(v11 + 32) == a2->f0x20_64;
                            goto L_b26;
                        case 9:
                            v16 = *(uint64_u *)(v11 + 32) == a2->f0x20_64;
                            goto L_b26;
                        case 10:
                            v16 = *(uint64_u *)(v11 + 32) == a2->f0x20_64;
                            goto L_b26;
                        case 11:
                            if (*(uint64_u *)(v11 + 32) != a2->f0x20_64) {
                                v15 = 1;
                            } else if (*(uint64_u *)(v11 + 40) != a2->f0x28_64) {
                                v15 = 1;
                            } else {
                                v15 = 0;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    v15 = 1;
                }
            L_b27:
                if (v2 != v15) break;
                goto continue_140cf3138;
            L_b26:
                v15 = !v16;
                goto L_b27;
            continue_140cf3138:
                v6 = v6 + 1;
                v7 = v7 + 1;
                v8 = v8 + 48;
            }
            v24 = v6 - v3;
            if (v2 == 0) {
                v25 = v6;
                if (v4 < v25) {
                    v26 = v4 * 48;
                    v27 = v25 - v4;
                    do {
                        v28 = (void *)(a1->f0x0_64 + v26);
                        v29 = v28 + 24;
                        if ((*(uint8_t *)v29 & 0x40) != 0) {
                            v30 = v28 + 16;
                            v31 = *(ptr_u *)v30;
                            VCALL(v31, 2)(v31, v28, *(uint64_u *)(v28 + 32)) /* likely */;
                            *(uint64_u *)v30 = 0;
                        }
                        *(uint32_u *)v29 = 0;
                        v26 = v26 + 48;
                        v27 = v27 - 1;
                    } while (v27 != 0);
                }
                v32 = v5;
            } else {
                if (v5 != v3) {
                    memmove((int64_t)v5 * 48 + a1->f0x0_64, (int64_t)v3 * 48 + a1->f0x0_64, (int64_t)v24 * 48) /* likely */;
                }
                v5 = v5 + v24;
                v32 = v5;
            }
            v3 = v6;
            v4 = v7;
            v2 = v2 ^ 1;
        } while (v4 < v1);
        a1->f0x8_32 = v32;
        v33 = v1 - v32;
    } else {
        v33 = 0;
    }
    return v33;
}
