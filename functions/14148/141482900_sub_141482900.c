/* sub_141482900 @ 0x141482900
 * 739 bytes, 25 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141482a76 sub_141483680
 *   0x141482ad8 sub_141482820
 *   0x141482b63 sub_141483680
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141482900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141482900_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* pointer */
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482900_1) == 120, "");

struct s_141482900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482900_0) == 120, "");

// 0x141482900 sub_141482900 (739 bytes)
// likely: that there is no result (heuristic)
void sub_141482900(struct s_141482900_0 *a1, struct s_141482900_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v7, *v9, *v13, *v16, *v21, *v24;
    uint64_t v2, v3, v4, v6, v15, v17, v18, v23, v25, v26;
    uint16_t v5, v10;
    uint32_t v8, v11, v12, v14, v19, v20, v22;
    uint8_t local_58[16];

    v1 = (void *)a2->f0x48_64;
    v2 = a3 >> 6 << 3;
    v3 = (uint64_t)((uint32_t)a3 & 0x3f) * 48;
    v4 = *(uint64_u *)(v1 + v2) + v3;
    v5 = *(uint16_u *)v4;
    if (v5 == 4) {
        if (a1->f0x70_64 != 0) {
            v6 = (a1->f0x70_64 << 6) + a1->f0x68_64;
            v7 = (void *)(v6 - 64);
            if (*(uint32_u *)v7 - 2 <= 1) {
                v8 = *(uint32_u *)(v6 - 60);
                if (*(uint64_u *)(v4 + 16) == *(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v8 >> 6 << 3)) + (uint64_t)(v8 & 0x3f) * 48 + 16)) {
                    *(uint32_u *)v7 = 3;
                    v9 = (void *)(v6 - 56);
                    *(uint32_u *)v9 = *(uint32_u *)v9 + ((uint32_t)a4 - (uint32_t)a3);
                    return;
                }
            }
        }
    }
    if (((uint16_t)((uint64_t)v5 - 8) & 0xfffb) == 0) {
        if (a3 >= a4) {
            return;
        }
        do {
            v10 = *(uint16_u *)(*(uint64_u *)(v2 + a2->f0x48_64) + v3);
            v11 = 1;
            v12 = a3;
            for (;;) {
                v13 = (void *)a2->f0x48_64;
                v14 = v11 < 0x3ffe ? v11 : 0x3ffe;
                v15 = a2->f0x58_64 >> 4;
                *(uint32_u *)local_58 = v10;
                *(uint32_u *)&local_58[4] = v12;
                v16 = *(ptr_u *)(v13 + ((uint64_t)v12 >> 6 << 3));
                *(uint32_u *)&local_58[8] = v14;
                v17 = *(uint64_u *)(v16 + (uint64_t)(v12 & 0x3f) * 48 + 16);
                if (v15 >= a2->f0x60_64) {
                    sub_141483680((void *)a2 + 80, v15);
                }
                v18 = *(uint64_u *)(a2->f0x70_64 + (v15 << 3)) + (uint64_t)(a2->f0x58_32 & 0xf) * 24;
                *(uint128_u *)v18 = *(uint128_u *)local_58;
                *(uint64_u *)(v18 + 16) = v17;
                a2->f0x58_64 = a2->f0x58_64 + 1;
                if (v11 != v14) {
                    v11 = v11 - v14;
                    v12 = v12 + v14;
                } else {
                    break;
                }
            }
            a3 = a3 + 1;
        } while (a3 < a4);
    } else if (v5 != 7) {
        sub_141482820(__noarg, a2, v5, (uint32_t)a3, (uint32_t)a4 - (uint32_t)a3);
    } else {
        if (a3 >= a4) {
            return;
        }
        do {
            v19 = 1;
            v20 = a3;
            for (;;) {
                v21 = (void *)a2->f0x48_64;
                v22 = v19 < 0x3ffe ? v19 : 0x3ffe;
                v23 = a2->f0x58_64 >> 4;
                *(uint32_u *)local_58 = 7;
                *(uint32_u *)&local_58[4] = v20;
                v24 = *(ptr_u *)(v21 + ((uint64_t)v20 >> 6 << 3));
                *(uint32_u *)&local_58[8] = v22;
                v25 = *(uint64_u *)(v24 + (uint64_t)(v20 & 0x3f) * 48 + 16);
                if (v23 >= a2->f0x60_64) {
                    sub_141483680((void *)a2 + 80, v23);
                }
                v26 = *(uint64_u *)(a2->f0x70_64 + (v23 << 3)) + (uint64_t)(a2->f0x58_32 & 0xf) * 24;
                *(uint128_u *)v26 = *(uint128_u *)local_58;
                *(uint64_u *)(v26 + 16) = v25;
                a2->f0x58_64 = a2->f0x58_64 + 1;
                if (v19 != v22) {
                    v19 = v19 - v22;
                    v20 = v20 + v22;
                } else {
                    break;
                }
            }
            a3 = a3 + 1;
        } while (a3 < a4);
    }
    return;
}
