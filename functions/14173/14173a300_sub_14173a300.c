/* sub_14173a300 @ 0x14173a300
 * 610 bytes, 56 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173a38b SwitchToThread (import)
 * structure: 28 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173a300(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173a300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14173a300_33 * */
    uint64_t f0x18_64; /* struct s_14173a300_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a300_32) == 48, "");

struct s_14173a300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a300_33) == 32, "");

// 0x14173a300 sub_14173a300 (610 bytes)
// likely: the result (heuristic)
uint64_t sub_14173a300(void *a1, int32_t a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    void *v1, *v6, *v7, *v8, *v10, *v20, *v26, *v29;
    uint8_t v2, v3, v4, v9, v11, v14;
    uint64_t v5, v13, v16, v17, v19, v21, v22, v24, v25;
    int32_t v12;
    struct s_14173a300_32 *v15, *v28;
    bool v18, v23;
    struct s_14173a300_33 *v27;

    v1 = (void *)a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a2;
    v6 = a1 + v5 * 24;
    v7 = v6 + 64;
    if (*(uint64_u *)v7 == 0) {
        return 0;
    }
    do {
        if (v4 == 0) {
            v8 = v6 + 80;
            v9 = *(uint8_t *)v8;
            *(uint8_t *)v8 = v9 == 0 ? 1 : v9;
            if ((uint8_t)-v9 != 0) {
                if (v1 != NULL) {
                    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
                }
                return 0;
            }
        } else {
            v10 = v6 + 80;
            v11 = *(uint8_t *)v10;
            *(uint8_t *)v10 = v11 == 0 ? 1 : v11;
            if ((uint8_t)-v11 != 0) {
                v12 = 1;
                do {
                    if (v12 > 16) {
                        SwitchToThread() /* likely */;
                    } else {
                        if (v12 != 0) {
                            v13 = v12;
                            do {
                                pause();
                                v13 = v13 - 1;
                            } while (v13 != 0);
                        }
                        v12 = v12 << 1;
                    }
                    v14 = *(uint8_t *)v10;
                    *(uint8_t *)v10 = v14 == 0 ? 1 : v14;
                } while ((uint8_t)-v14 != 0);
            }
        }
        v15 = *(ptr_u *)v7;
        for (;;) {
            if (v15 == NULL) {
                *(uint8_t *)(v6 + 80) = 0;
                return (uint64_t)v15;
            }
            v16 = v15->f0x0_64;
            if (v16 < 2) break;
            for (;;) {
                v17 = v15->f0x0_64;
                v18 = v16 == v17;
                v15->f0x0_64 = v18 ? 0 : v17;
                if (v18) break;
                v16 = v15->f0x0_64;
                if (v16 <= 1) goto break_b26;
            }
            if (v16 < 2) break;
            v19 = v16 + (uint64_t)v15;
            v20 = (void *)(v19 + 8);
            v21 = *(uint64_u *)v20;
            if (v21 >= 2) {
                do {
                    v22 = *(uint64_u *)v20;
                    v23 = v21 == v22;
                    *(uint64_u *)v20 = v23 ? 0 : v22;
                    if (!v23) goto continue_14173a40a;
                    if (v21 < 2) break;
                    if (v16 == 0) goto break_b26;
                    if (v3 != 0 || v2 == 0) {
                        if (v16 < a4 || v16 - a4 - 1 <= 54) goto continue_b52;
                    } else {
                        v24 = ((uint64_t)v15 + 0x3fff) & 0xffffffffffffc000;
                        v25 = v24 + a4;
                        if (v25 > v19 || (v24 != (uint64_t)v15 && v24 - (uint64_t)v15 < 56) || (v25 != v19 && v19 - v25 < 56)) goto continue_b52;
                    }
                    *(uint64_u *)a3 = *(uint64_u *)a3 + 1;
                    if (*(uint64_u *)v7 == (uint64_t)v15) {
                        *(uint64_u *)v7 = v15->f0x18_64;
                    }
                    v26 = v6 + 72;
                    if (*(uint64_u *)v26 == (uint64_t)v15) {
                        *(uint64_u *)v26 = v15->f0x10_64;
                    }
                    v27 = (struct s_14173a300_33 *)v15->f0x10_64;
                    if (v27 != NULL) {
                        v27->f0x18_64 = v15->f0x18_64;
                    }
                    v28 = (struct s_14173a300_32 *)v15->f0x18_64;
                    if (v28 != NULL) {
                        v28->f0x10_64 = v15->f0x10_64;
                    }
                    if (*(uint64_u *)v7 == 0) {
                        v29 = a1 + (v5 >> 6 << 3);
                        *(uint64_u *)v29 = *(uint64_u *)v29 & ~shl64(1, (uint8_t)(63 - ((uint32_t)a2 & 0x3f)));
                    }
                    v15->f0x28_64 = v16;
                    *(uint8_t *)(v6 + 80) = 0;
                    return (uint64_t)v15;
                continue_14173a40a:
                    v21 = *(uint64_u *)v20;
                } while (v21 > 1);
            }
            v15->f0x0_64 = v16;
            break;
        continue_b52:
            v15->f0x0_64 = v16;
            *(uint64_u *)v20 = v16;
            v15 = (struct s_14173a300_32 *)v15->f0x18_64;
        }
    break_b26:
        *(uint8_t *)(v6 + 80) = 0;
    } while (*(uint64_u *)v7 != 0);
    return 0;
}
