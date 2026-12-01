/* sub_14097e350 @ 0x14097e350
 * 577 bytes, 27 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e519 (indirect)
 *   0x14097e535 (indirect)
 *   0x14097e54b (indirect)
 *   0x14097e562 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097e350(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e350_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e350_0) == 124, "");

struct s_14097e350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14097e350_33 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e350_32) == 180, "");

struct s_14097e350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e350_33) == 129, "");

// 0x14097e350 sub_14097e350 (577 bytes)
// likely: that there is no result (heuristic)
void sub_14097e350(struct s_14097e350_0 *a1, uint64_t a2)
{
    uint64_t v1, v10, v12, v14, v15, v19, v21;
    int64_t v2, v9;
    int32_t v3, v6, v22;
    struct s_14097e350_32 *v4;
    struct s_14097e350_33 *v5;
    uint8_t v7;
    void *v8, *v20;
    uint32_t v11;
    float v13, v16, v17, v18;

    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = a2;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x70_64);
        v5 = (struct s_14097e350_33 *)v4->f0x60_64;
        if (v5 != NULL) {
            v6 = v4->f0x98_32;
            if (v6 >= 1) {
                v7 = v5->f0x80_8;
                v8 = (void *)v4->f0x90_64;
                v9 = 0;
                while (*(uint32_u *)v8 != v7) {
                    v9 = v9 + 1;
                    if (v9 >= v6) {
                        v2 = v6;
                        v5 = (struct s_14097e350_33 *)(uint64_t)v7;
                        goto L_b15;
                    }
                    v8 = v8 + 16;
                }
                v2 = *(uint64_u *)(v4->f0x90_64 + (v9 << 4) + 8);
                if (v2 == 0 || (*(uint8_t *)(v2 + 264) & 2) == 0) {
                    v2 = 0;
                }
                if (v2 == 0) {
                    v5 = (struct s_14097e350_33 *)(uint64_t)v7;
                } else {
                    v10 = v2 + 232;
                    v11 = *(uint32_u *)v10;
                    if ((uint32_t)a2 == 0) {
                        *(uint32_u *)v10 = v11 & 0xfffffffd;
                        v12 = v2 + 400;
                        *(uint32_u *)v12 = 0x3f800000;
                        *(uint32_u *)(v2 + 404) = 0x3f800000;
                        *(uint64_u *)(v2 + 408) = 0x3f800000;
                        v13 = *(float_u *)(v2 + 384);
                        *(float_u *)(v2 + 928) = v13 * *(float_u *)v12;
                        *(float_u *)(v2 + 932) = v13;
                        *(float_u *)(v2 + 936) = v13;
                        *(uint32_u *)(v2 + 940) = 0;
                        v14 = v2 + 296;
                        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                        *(uint32_u *)(v2 + 912) = 0x3f800000;
                        *(uint32_u *)(v2 + 916) = 0x3f800000;
                        *(uint64_u *)(v2 + 920) = 0x3f800000;
                        v5 = (struct s_14097e350_33 *)(uint64_t)v7;
                    } else {
                        v15 = v2 + 400;
                        *(uint128_u *)v15 = 0;
                        *(uint32_u *)v10 = v11 | 2;
                        v16 = *(float_u *)(v2 + 384);
                        v17 = v16 * *(float_u *)(v2 + 404);
                        v18 = v16 * *(float_u *)(v2 + 408);
                        *(float_u *)(v2 + 928) = v16 * *(float_u *)v15;
                        *(float_u *)(v2 + 932) = v17;
                        *(float_u *)(v2 + 936) = v18;
                        *(uint32_u *)(v2 + 940) = 0;
                        v19 = v2 + 296;
                        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                        *(uint64_u *)(v2 + 912) = 0;
                        *(uint64_u *)(v2 + 920) = 0;
                        v5 = (struct s_14097e350_33 *)(uint64_t)v7;
                    }
                }
            }
        }
    L_b15:
        if ((v4->f0xb0_32 & 0x400) != 0 && (uint32_t)a2 == 1) goto continue_b24;
        v20 = (void *)v4->f0x88_64;
        if (v20 == NULL) goto continue_b24;
        if ((uint8_t)VCALL(v20, 29)(v20, v2, v5) /* likely */ == 0) {
            v2 = __clobbered_rdx;
            goto continue_b24;
        }
        v21 = VCALL(v20, 91)(v20, 128) /* likely */;
        if ((uint32_t)a2 == 0) {
            if ((uint8_t)v21 == 0) {
                v2 = __clobbered_rdx;
            } else {
                VCALL(v20, 90)(v20, 128) /* likely */;
                v2 = __clobbered_rdx;
            }
        } else if ((uint8_t)v21 != 0) {
            v2 = __clobbered_rdx;
        } else {
            VCALL(v20, 89)(v20, 128) /* likely */;
            v2 = __clobbered_rdx;
        }
    continue_b24:
        v22 = v3 + 1;
        v1 = v1 + 8;
        v3 = v22;
    } while (v3 < (int32_t)a1->f0x78_32);
    return;
}
