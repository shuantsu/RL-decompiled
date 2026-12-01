/* sub_1411138d0 @ 0x1411138d0
 * 327 bytes, 51 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411138d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411138d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[11];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
            uint8_t _pad1_0xe[10];
            uint16_t f0x18_16;
            uint8_t _pad1_0x1a[6];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411138d0_0) == 40, "");

struct s_1411138d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
            uint8_t _pad1_0x1a[14];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411138d0_32) == 42, "");

struct s_1411138d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
            uint8_t _pad1_0x1a[14];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411138d0_33) == 42, "");

// 0x1411138d0 sub_1411138d0 (327 bytes)
// likely: that there is no result (heuristic)
void sub_1411138d0(struct s_1411138d0_0 *a1, void *a2)
{
    uint32_t v1, v9, v12, v15, v21;
    uint64_t v2, v7, v10, v11, v16;
    void *v3, *v4, *v5, *v6, *v17, *v18, *v19, *v20, *v23;
    int32_t v8, v14;
    struct s_1411138d0_32 *v13;
    struct s_1411138d0_33 *v22;

    if ((a1->f0xc_8 & 1) == 0) {
        if ((a1->f0x18_8 & 1) == 0) {
            a1->f0x18_16 = 1;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            a1->f0x20_16 = 1;
        }
        a1->f0xc_16 = 1;
    }
    if ((a1->f0x18_8 & 1) == 0) {
        a1->f0x18_16 = 1;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        a1->f0x20_16 = 1;
    }
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = v1 + (uint64_t)a2;
        if (v2 != 0) {
            v3 = (void *)(v2 + 12);
            if ((*(uint8_t *)v3 & 1) == 0) {
                v4 = (void *)(v2 + 20);
                if ((*(uint8_t *)v4 & 1) == 0) {
                    *(uint16_u *)v4 = 1;
                }
                *(uint16_u *)v3 = 1;
            }
            v5 = (void *)(v2 + 20);
            if ((*(uint8_t *)v5 & 1) == 0) {
                *(uint16_u *)v5 = 1;
            }
            v6 = (void *)(v2 + 16);
            if (*(int32_u *)v6 >= 1) {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(v2 + 24);
                    if (v9 != 0) {
                        v10 = v9 + (uint64_t)a2;
                    } else {
                        v10 = 0;
                    }
                    v11 = v7 + v10;
                    if ((*(uint8_t *)v11 & 1) == 0) {
                        *(uint16_u *)v11 = 1;
                    }
                    v12 = *(uint32_u *)(v11 + 4);
                    if (v12 == 0) {
                        v13 = NULL;
                    } else {
                        v13 = a2 + v12;
                    }
                    if ((v13->f0x18_8 & 1) == 0) {
                        v13->f0x18_16 = 1;
                    }
                    if ((v13->f0x28_8 & 1) == 0) {
                        v13->f0x28_16 = 1;
                    }
                    v14 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v14;
                } while (v8 < *(int32_u *)v6);
            }
        }
    }
    v15 = a1->f0x24_32;
    if (v15 == 0) {
        return;
    }
    v16 = v15 + (uint64_t)a2;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)(v16 + 6);
    if ((*(uint8_t *)v17 & 1) == 0) {
        v18 = (void *)(v16 + 88);
        if ((*(uint8_t *)v18 & 1) == 0) {
            *(uint16_u *)v18 = 1;
        }
        v19 = (void *)(v16 + 80);
        if ((*(uint8_t *)v19 & 1) == 0) {
            *(uint16_u *)v19 = 1;
        }
        *(uint16_u *)v17 = 1;
    }
    v20 = (void *)(v16 + 88);
    if ((*(uint8_t *)v20 & 1) == 0) {
        *(uint16_u *)v20 = 1;
    }
    v21 = *(uint32_u *)(v16 + 92);
    if (v21 == 0) {
        v22 = NULL;
    } else {
        v22 = a2 + v21;
    }
    if ((v22->f0x18_8 & 1) == 0) {
        v22->f0x18_16 = 1;
    }
    if ((v22->f0x28_8 & 1) == 0) {
        v22->f0x28_16 = 1;
    }
    v23 = (void *)(v16 + 80);
    if ((*(uint8_t *)v23 & 1) == 0) {
        *(uint16_u *)v23 = 1;
    }
    return;
}
