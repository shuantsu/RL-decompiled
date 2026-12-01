/* sub_1410b98f0 @ 0x1410b98f0
 * 385 bytes, 14 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410b98f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b98f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b98f0_3) == 16, "");

struct s_1410b98f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410b98f0_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b98f0_0) == 29, "");

struct s_1410b98f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b98f0_1) == 16, "");

struct s_1410b98f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b98f0_32) == 64, "");

// 0x1410b98f0 sub_1410b98f0 (385 bytes)
// likely: that there is no result (heuristic)
void sub_1410b98f0(struct s_1410b98f0_0 *a1, struct s_1410b98f0_1 *a2, int32_t a3, struct s_1410b98f0_3 *a4, uint32_t a5)
{
    struct s_1410b98f0_32 *v1;
    uint8_t v2, v15, v17, v21;
    uint32_t v3, v4, v12, v18, v22;
    uint64_t v5, v9, v13, v20;
    void *v6, *v7, *v8, *v14, *v19, *v24;
    int8_t v10;
    int32_t v11, v23, v25;
    uint16_t v16;

    v1 = (struct s_1410b98f0_32 *)a1->f0x10_64;
    v2 = a1->f0x1c_8;
    v3 = v1->f0x34_32;
    v4 = v1->f0x3c_32;
    v5 = (int64_t)a3 << 2;
    v6 = (void *)(a2->f0x8_64 + v5);
    v7 = (void *)(a2->f0x0_64 + v5);
    v8 = v6 + ((int64_t)(int32_t)a5 << 2);
    if (v6 == v8) {
        return;
    }
    v9 = 0;
    do {
        v10 = a4->f0x8_8;
        v11 = 64 - (int32_t)v10;
        v9 = v9 | (*(uint64_u *)a4->f0x0_64 >> (v10 & 0x3f));
        if (v11 < v2) {
            v12 = v11;
            goto continue_b12;
        }
        v12 = v11;
        while (v6 != v8) {
            v13 = a1->f0x18_16 & v9;
            v14 = (void *)a1->f0x0_64;
            v15 = *(uint8_t *)(a1->f0x8_64 + v13);
            v16 = *(uint16_u *)(v14 + (v13 << 1));
            v9 = v9 >> (v15 & 0x3f);
            if (v16 < 0x8000) {
                v17 = 0;
                v18 = v15;
                v19 = v14 + ((uint64_t)v16 << 1);
                do {
                    v20 = v9 >> 1;
                    v18 = v18 + 1;
                    v19 = v19 + ((uint64_t)v17 << 1);
                    v21 = *(uint8_t *)(v19 + ((uint32_t)v9 & 1));
                    v9 = v20;
                    v17 = v21;
                } while (v17 < 128);
                v22 = *(uint16_u *)(v19 + ((uint64_t)((uint32_t)v21 & 0x7f) << 1));
                v9 = v20;
            } else {
                v22 = (uint32_t)v16 & 0x7fff;
                v18 = v15;
            }
            v23 = v12 - v18;
            v24 = v7 + 4;
            *(uint32_u *)v7 = *(uint32_u *)v7 + (v22 * v4 + v3);
            if (v23 < v2) {
                v12 = v23;
                v7 = v6;
                v6 = v24;
                break;
            }
            v12 = v23;
            v7 = v6;
            v6 = v24;
        }
    continue_b12:
        v25 = v11 + ((int8_t)a4->f0x8_8 - v12);
        a4->f0x8_8 = (uint8_t)v25 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v25 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v25 >> 3);
    } while (v6 != v8);
    return;
}
