/* sub_1410083a0 @ 0x1410083a0
 * 779 bytes, 26 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410084e0 sub_141003450
 *   0x141008590 sub_141003450
 *   0x1410085ab sub_141060100
 *   0x1410085c5 sub_1410601f0
 *   0x14100861c sub_141003450
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410083a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410083a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1410083a0_33 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[3];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410083a0_0) == 206, "");

struct s_1410083a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410083a0_32) == 12, "");

struct s_1410083a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410083a0_33) == 52, "");

// 0x1410083a0 sub_1410083a0 (779 bytes)
// likely: the result (heuristic)
int32_t sub_1410083a0(struct s_1410083a0_0 *a1, void *a2)
{
    struct s_1410083a0_32 *v1, *v8, *v16, *v19, *v21, *v24, *v25, *v31;
    uint8_t v2, v5, v6, v7, v9, v10, v11, v12, v13;
    uint64_t v3, v14, v30;
    bool v4, v23, v27;
    uint32_t v15, v18, v20, v22, v26, v29, v32, v33, v34, v36;
    struct s_1410083a0_33 *v17, *v28, *v35;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    v3 = a1->f0x90_64;
    v4 = (v2 & 1) == 0;
    v5 = v2 >> 1;
    a1->f0x90_64 = v4 ? v3 & 0xffff0007ffffffff : v3 | 0xfff800000000;
    v6 = a1->f0xcd_8;
    v7 = ((v5 ^ v6) & 1) ^ v6;
    a1->f0xcd_8 = v7;
    if (v4) {
        return 1;
    }
    a1->f0xc8_8 = a1->f0xc8_8 & 0xf8;
    a1->f0xcd_8 = (v5 & 6) | (v7 & 0xf1);
    a1->f0xc8_8 = a1->f0xc8_8 | ((v2 >> 5) & 3);
    if ((v2 & 2) == 0) {
        return 1;
    }
    v8 = *(ptr_u *)a2;
    v9 = v8->f0x0_8;
    *(ptr_u *)a2 = (void *)v8 + 1;
    v10 = ((((v9 & 0xf8) << 3) ^ ((((v9 & 3) << 3) | (a1->f0xc8_8 & 0xc7)) & 0x3f)) & 0x7f) | ((v9 & 0xf0) << 3);
    v11 = a1->f0xc9_8;
    a1->f0xc8_8 = v10;
    v12 = (((v9 >> 5) ^ v11) & 1) ^ v11;
    v13 = v10 & 7;
    a1->f0xc9_8 = (((v9 >> 6) ^ v12) & 2) ^ v12;
    if (v13 != 1 && v13 != 2) {
        return 1;
    }
    v14 = sub_141003450(a1);
    v15 = v14;
    if ((uint32_t)v14 != 1) {
        return v14;
    }
    v16 = *(ptr_u *)a2;
    v17 = (struct s_1410083a0_33 *)a1->f0x60_64;
    v18 = v16->f0x0_8;
    *(ptr_u *)a2 = (void *)v16 + 1;
    v17->f0x30_32 = v17->f0x30_32 & 0x7fffffff;
    v17->f0x30_32 = v17->f0x30_32 | (((uint32_t)v9 & 0xffffffc0) << 25);
    v17->f0x10_32 = v18;
    v19 = *(ptr_u *)a2;
    v20 = v19->f0x0_32;
    *(ptr_u *)a2 = (void *)v19 + 4;
    v17->f0x14_32 = v20;
    v21 = *(ptr_u *)a2;
    v22 = v21->f0x0_32;
    *(ptr_u *)a2 = (void *)v21 + 4;
    v23 = v22 == 0;
    if (v23) {
        v24 = (void *)v21 + 4;
        v25 = NULL;
    } else {
        v24 = (void *)v21 + (((uint64_t)v22 << 4) + 4);
        *(ptr_u *)a2 = v24;
        v25 = (void *)v21 + 4;
    }
    v26 = v24->f0x0_32;
    *(ptr_u *)a2 = (void *)v24 + 4;
    v27 = v26 == 0;
    if (!v27) {
        *(ptr_u *)a2 = (void *)v24 + ((uint64_t)v26 << 3) + 4;
        if (!v23) {
            sub_141003450(a1);
            v28 = (struct s_1410083a0_33 *)a1->f0x60_64;
            if (v28 == NULL) {
                v15 = 1;
            } else if ((uint8_t)sub_141060100(v28, v25, v22, (void *)v24 + 4, v26) == 0) {
                v15 = 1;
            } else {
                v15 = (uint32_t)sub_1410601f0(a1->f0x60_64, v25, v22, (void *)v24 + 4, v26);
            }
        }
    }
    if (v27) {
        return (uint64_t)v15;
    }
    v29 = 0;
    v30 = 0;
    do {
        v31 = *(ptr_u *)a2;
        v32 = v31->f0x0_32;
        v33 = v31->f0x4_32;
        v34 = v31->f0x8_32;
        *(ptr_u *)a2 = (void *)v31 + 12;
        sub_141003450(a1);
        v35 = (struct s_1410083a0_33 *)a1->f0x60_64;
        if (v35 != NULL && v29 < (v35->f0x30_32 & 0x7fffffff)) {
            *(uint32_u *)(v35->f0x28_64 + v30 + 12) = v32;
            *(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + 40) + v30 + 16) = v33;
            *(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + 40) + v30 + 20) = v34;
        }
        v36 = v29 + 1;
        v29 = v36;
        v30 = v30 + 24;
    } while (v29 < v26);
    return (uint64_t)v15;
}
