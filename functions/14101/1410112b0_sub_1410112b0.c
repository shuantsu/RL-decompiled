/* sub_1410112b0 @ 0x1410112b0
 * 776 bytes, 44 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101130f sub_141016f30
 *   0x1410113ab sub_141016f30
 *   0x141011420 sub_141016f30
 *   0x141011462 sub_141016f30
 *   0x141011485 sub_140ff0850
 *   0x14101149e sub_141016f30
 *   0x1410114d2 sub_1410123f0
 *   0x1410114f6 sub_1410111d0
 *   0x141011560 sub_1410123f0
 *   0x14101158b sub_1410115c0
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410112b0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410112b0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410112b0_2) == 24, "");

struct s_1410112b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410112b0_0) == 36, "");

struct s_141016f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1410112b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410112b0_32) == 16, "");

struct s_1410111d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410115c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410112b0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410112b0_33) == 24, "");

// 0x1410112b0 sub_1410112b0 (776 bytes)
// likely: that there is no result (heuristic)
void sub_1410112b0(struct s_1410112b0_0 *a1, uint8_t a2, struct s_1410112b0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1410112b0_33 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v14, v15, v16, v17, v20;
    uint8_t v3, v10;
    int32_t v4, v13;
    void *v11, *v19, *v21;
    struct s_1410111d0_0 *v12;
    struct s_1410112b0_32 *v18;
    struct s_1410115c0_0 *v22;
    uint64_t local_68;
    uint64_t local_48;

    v1 = (struct s_1410112b0_33 *)a5;
    local_68 = (uint64_t)&a3->f0x8_8;
    if (a3->f0x0_8 != 255) {
        local_68 = (uint64_t)&a3->f0x8_8;
    } else if (a3->f0x8_8 != 255) {
        local_68 = (uint64_t)&a3->f0x8_8;
    } else if (a3->f0x10_64 != 0) {
        local_68 = (uint64_t)&a3->f0x8_8;
    } else {
        v2 = a1->f0x10_8 == 0 ? 0 : (uint64_t)a1 + 8;
        if (v2 != 0) {
            local_68 = (uint64_t)&a3->f0x8_8;
            if (*(uint64_u *)a4 != 0) {
                sub_141016f30(*(uint64_u *)v2);
                local_68 = (uint64_t)&a3->f0x8_8;
            }
        }
    }
    v3 = a3->f0x0_8;
    local_48 = (uint64_t)&a1->f0x18_64;
    if (v3 == 255) {
        v4 = a1->f0x20_32;
        if (v4 < 1) {
            v1->f0x0_8 = 255;
            return;
        }
        v5 = 0;
        v6 = v4;
        v7 = v4;
        v8 = 0;
        for (;;) {
            v9 = a1->f0x18_64 + v5;
            v1->f0x0_8 = *(uint8_t *)v9;
            if (a3->f0x8_8 == 255 && a3->f0x10_64 == 0) {
                if (*(uint8_t *)(v9 + 16) != 0 && *(uint64_u *)a4 != 0) {
                    sub_141016f30(*(uint64_u *)(v9 + 8));
                    v5 = v8;
                    v6 = v7;
                }
            }
            v10 = a3->f0x8_8;
            v11 = (void *)(v9 + 24);
            if (v10 != 255) {
                v12 = (struct s_1410111d0_0 *)sub_1410123f0(v11, v10);
                if (v12 != NULL) {
                    v1->f0x8_8 = v10;
                    sub_1410111d0(v12, a2, (void *)a3 + 16, a4, (void *)v1 + 16);
                }
            } else {
                v13 = *(uint32_u *)(v9 + 32);
                if (v13 < 1) {
                    v7 = v6;
                    goto continue_b39;
                }
                v14 = 0;
                v15 = v13;
                do {
                    v16 = *(uint64_u *)v11 + v14;
                    v1->f0x8_8 = *(uint8_t *)v16;
                    if (*(uint8_t *)(v16 + 16) != 0 && *(uint64_u *)a4 != 0) {
                        sub_141016f30(*(uint64_u *)(v16 + 8));
                    }
                    v17 = a3->f0x10_64;
                    if (v17 != 0) {
                        v18 = (struct s_1410112b0_32 *)sub_140ff0850(v16 + 24, v17);
                        if (v18 != NULL) {
                            v1->f0x10_64 = v17;
                            if (*(uint64_u *)a4 != 0) {
                                sub_141016f30(v18->f0x8_64);
                            }
                        }
                    } else {
                        v19 = (void *)(v16 + 24);
                        v20 = *(uint64_u *)v19;
                        v21 = (void *)(v16 + 32);
                        if (v20 == ((uint64_t)*(uint32_u *)v21 << 4) + v20) goto continue_b34;
                        do {
                            v1->f0x10_64 = *(uint64_u *)v20;
                            if (*(uint64_u *)a4 != 0) {
                                sub_141016f30(*(uint64_u *)(v20 + 8));
                            }
                            v20 = v20 + 16;
                        } while (v20 != ((uint64_t)*(uint32_u *)v21 << 4) + *(uint64_u *)v19);
                    }
                continue_b34:
                    v1->f0x10_64 = 0;
                    v14 = v14 + 40;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            v5 = v8;
        continue_b39:
            v5 = v5 + 40;
            v6 = v7 - 1;
            v1->f0x8_8 = 255;
            if (v7 != 1) {
                v7 = v6;
                v8 = v5;
            } else {
                break;
            }
        }
        v1->f0x0_8 = 255;
        return;
    }
    v22 = (struct s_1410115c0_0 *)sub_1410123f0((void *)a1 + 24, v3);
    if (v22 != NULL) {
        v1->f0x0_8 = v3;
        sub_1410115c0(v22, a2, (void *)a3 + 8, a4, (void *)v1 + 8);
        v1->f0x0_8 = 255;
        return;
    }
    v1->f0x0_8 = 255;
    return;
}
