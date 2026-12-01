/* sub_1416e3180 @ 0x1416e3180
 * 533 bytes, 43 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e329d sub_1416ec160
 *   0x1416e32d0 sub_1416ec160
 *   0x1416e3312 sub_1416ec160
 *   0x1416e3324 sub_1416e2e70
 * structure: 23 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416e3180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416e3180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e3180_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[80];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[16];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[212];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[391];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[63];
    uint64_t f0x430_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3180_0) == 1080, "");

struct s_1416e3180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[2411];
    uint8_t f0xa53_8;
    uint8_t _pad_0xa54[167];
    uint8_t f0xafb_8;
    uint8_t _pad_0xafc[92];
    uint64_t f0xb58_64;
    uint8_t _pad_0xb60[1392];
    uint64_t f0x10d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3180_32) == 4312, "");

// 0x1416e3180 sub_1416e3180 (533 bytes)
// likely: the result (heuristic)
int8_t sub_1416e3180(struct s_1416e3180_0 *a1, void *a2, void *a3, int32_t a4)
{
    struct s_1416e3180_32 *v1;
    uint8_t v2, v5, v8, v14, v16;
    void *v3, *v6, *v7, *v13, *v15;
    uint32_t v4, v17;
    uint64_t v9, v10, v11, v12, v18;

    v1 = (struct s_1416e3180_32 *)a1->f0x0_64;
    if (a1->f0x16c_32 != 2 || *(uint8_t *)((void *)a1 + a4 + 1000) != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if (v2 == 0) {
        v3 = (void *)a1->f0xd0_64;
        v4 = a1->f0x184_32;
    } else {
        v3 = (void *)a1->f0x158_64;
        v4 = a1->f0x180_32;
    }
    *(uint64_u *)a2 = 0;
    if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint32_t)808 : 784)) == 2) {
        v5 = v1->f0xa53_8;
    } else {
        v5 = v1->f0xafb_8;
    }
    if (v5 != 0) {
        v6 = (void *)v1->f0xe0_64;
        if (v6 == NULL) {
            v7 = (void *)v1 + 4312;
        } else if ((*(uint8_t *)v6 & 0x10) != 0) {
            v7 = v6 + 192;
        } else {
            v7 = (void *)v1 + 4312;
        }
        if (v1->f0xb58_64 == 0) {
            v8 = 1;
        } else {
            v9 = 0;
            v10 = 0;
            for (;;) {
                v11 = v1->f0x10d0_64;
                v12 = v9 + v11;
                v13 = (void *)(v12 + 24);
                if (*(uint64_u *)v13 == 0) goto continue_b33;
                v11 = sub_1416ec160(v3, *(uint64_u *)v12);
                if ((uint32_t)v11 == 0) goto continue_b33;
                v14 = a1->f0x3ef_8;
                if (v14 == 0) {
                    if (*(uint64_u *)(v12 + 8) == 0) goto L_1416e32d9;
                    if (v14 == 0) {
                        v11 = v14;
                        goto continue_b33;
                    }
                }
                v15 = *(ptr_u *)(v12 + 8);
                if (v15 == NULL) {
                    v11 = v14;
                    goto continue_b33;
                }
                v11 = sub_1416ec160(a1->f0x100_64, v15);
                if ((uint32_t)v11 == 0) goto continue_b33;
            L_1416e32d9:
                v16 = a1->f0x3f0_8;
                if (v16 == 0) {
                    if (*(uint32_u *)(v12 + 48) == -1) {
                        v11 = v16;
                        goto L_b30;
                    }
                    if (v16 == 0) {
                        v11 = v16;
                        goto continue_b33;
                    }
                }
                v17 = *(uint32_u *)(v12 + 48);
                if (v17 == -1 || a1->f0x188_32 != v17) {
                    v11 = v17;
                    goto continue_b33;
                }
                v11 = v17;
            L_b30:
                if (v4 != *(uint32_u *)(v12 + 44)) goto continue_b33;
                v11 = sub_1416ec160(*(uint64_u *)a1->f0x430_64, *(uint64_u *)(v12 + 16));
                if ((uint32_t)v11 == 0) goto continue_b33;
                v11 = sub_1416e2e70((void *)a1 + (v2 != 0 ? (uint32_t)920 : 840), v12 + 56);
                if ((uint8_t)v11 == 0) goto continue_b33;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                *(uint32_u *)(v12 + 40) = *(uint32_u *)v7;
                v18 = *(uint64_u *)v13;
                *(uint64_u *)a2 = v18;
                if (a3 != NULL) {
                    v18 = *(uint64_u *)(v12 + 32);
                    *(uint64_u *)a3 = v18;
                }
                return 0;
            continue_b33:
                v10 = v10 + 1;
                if (v10 >= v1->f0xb58_64) {
                    v8 = 1;
                    break;
                }
                v9 = v9 + 136;
            }
        }
    } else {
        v8 = 1;
    }
    return v8;
}
