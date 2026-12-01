/* sub_14188e7c0 @ 0x14188e7c0
 * 630 bytes, 40 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188e847 sub_141891780
 *   0x14188e894 sub_141890be0
 *   0x14188e9f9 sub_141891d10
 *   0x14188ea26 __security_check_cookie
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14188e7c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188e7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188e7c0_32 * */
    uint8_t _pad_0x1e0[14];
    uint16_t f0x1ee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e7c0_0) == 496, "");

struct s_14188e7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e7c0_32) == 53, "");

// 0x14188e7c0 sub_14188e7c0 (630 bytes)
// likely: the result (heuristic)
int8_t sub_14188e7c0(struct s_14188e7c0_0 *a1, uint32_t a2)
{
    struct s_14188e7c0_32 *v1, *v13, *v17;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v12, v18, v21, v23, v24, v26;
    uint8_t v7, v16, v22, v29, v32, v35;
    uint64_t v8, v11, v14, v27, v30, v33;
    void *v15, *v19, *v28, *v31, *v34;
    bool v20;
    uint16_t v25;
    uint32_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[32];

    v1 = (struct s_14188e7c0_32 *)a1->f0x1d8_64;
    if ((v1->f0x34_8 & 1) != 0) {
        v2 = v1->f0x10_32;
        v3 = a2 / v2;
        v4 = a2 % v2;
        if (v3 == 0 || v4 == 0) {
            return 0;
        }
        if (v3 > v2 - 2) {
            return 0;
        }
        v5 = v1->f0x14_32 - 2;
        if (v4 > v5) {
            return 0;
        }
    }
    sub_141891780(v1, a2, local_68, &local_78);
    v6 = local_78;
    if (v6 == 0) {
        v7 = 0;
        return v7;
    }
    v8 = (uint64_t)local_68;
    v9 = 0;
    v10 = 0;
    v11 = v6;
    do {
        sub_141890be0(a1->f0x1d8_64, *(uint32_u *)v8, local_70, &local_78);
        v12 = *(uint64_u *)local_70;
        if (local_78 < 2) {
            v13 = (struct s_14188e7c0_32 *)a1->f0x1d8_64;
            v14 = (v12 >> 1) * v13->f0x1c_32;
            v15 = (void *)v13->f0x20_64;
            if ((~(uint8_t)v12 & 1) == 0) {
                v16 = *(uint8_t *)(v15 + v14 + 3);
            } else {
                v16 = *(uint8_t *)(v15 + v14 + 2);
            }
            if ((uint16_t)(v16 & 0x7f) == a1->f0x1ee_16) goto continue_b33;
            v9 = v9 + 1;
        } else {
            v17 = (struct s_14188e7c0_32 *)a1->f0x1d8_64;
            v18 = v17->f0x1c_32;
            v19 = (void *)v17->f0x20_64;
            v20 = (~(uint8_t)v12 & 1) == 0;
            if (v20) {
                v21 = v12 >> 1;
                v22 = *(uint8_t *)(v19 + v18 * v21 + 3);
                v23 = v21;
            } else {
                v24 = v12 >> 1;
                v22 = *(uint8_t *)(v19 + v18 * v24 + 2);
                v23 = v24;
            }
            v25 = a1->f0x1ee_16;
            v26 = *(uint32_u *)&local_70[4];
            if ((uint16_t)(v22 & 0x7f) != v25) {
                v27 = (v26 >> 1) * v17->f0x1c_32;
                v9 = v9 + 1;
                v28 = (void *)v17->f0x20_64;
                if ((~(uint8_t)v26 & 1) == 0) {
                    v29 = *(uint8_t *)(v28 + v27 + 3);
                } else {
                    v29 = *(uint8_t *)(v28 + v27 + 2);
                }
                if ((uint16_t)(v29 & 0x7f) == v25) {
                    v10 = v10 + 1;
                }
            }
            v30 = (v26 >> 1) * v17->f0x1c_32;
            v31 = (void *)v17->f0x20_64;
            if ((~(uint8_t)v26 & 1) == 0) {
                v32 = *(uint8_t *)(v31 + v30 + 3);
            } else {
                v32 = *(uint8_t *)(v31 + v30 + 2);
            }
            if ((uint16_t)(v32 & 0x7f) == v25) goto continue_b33;
            v9 = v9 + 1;
            v33 = v17->f0x1c_32 * v23;
            v34 = (void *)v17->f0x20_64;
            if (v20) {
                v35 = *(uint8_t *)(v34 + v33 + 3);
            } else {
                v35 = *(uint8_t *)(v34 + v33 + 2);
            }
            if ((uint16_t)(v35 & 0x7f) != v25) goto continue_b33;
        }
        v10 = v10 + 1;
    continue_b33:
        v8 = v8 + 4;
        v11 = v11 - 1;
    } while (v11 != 0);
    if (v10 == 0) {
        if (v9 == 0) {
            v7 = 0;
            return v7;
        }
        if ((uint8_t)sub_141891d10(a1->f0x1d8_64, a2) == 0) {
            v7 = 0;
            return v7;
        }
    }
    v7 = 1;
    return v7;
}
