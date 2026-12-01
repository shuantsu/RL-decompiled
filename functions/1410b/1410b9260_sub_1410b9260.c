/* sub_1410b9260 @ 0x1410b9260
 * 343 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410b9260(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b9260_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b9260_3) == 16, "");

struct s_1410b9260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410b9260_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b9260_0) == 29, "");

struct s_1410b9260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b9260_32) == 64, "");

// 0x1410b9260 sub_1410b9260 (343 bytes)
// likely: that there is no result (heuristic)
void sub_1410b9260(struct s_1410b9260_0 *a1, void *a2, int32_t a3, struct s_1410b9260_3 *a4, uint32_t a5)
{
    struct s_1410b9260_32 *v1;
    uint8_t v2, v14, v16, v20;
    uint32_t v3, v4, v5, v11, v17, v21;
    void *v6, *v7, *v12, *v18;
    uint64_t v8, v13, v19;
    int8_t v9;
    int32_t v10, v22, v23;
    uint16_t v15;

    v1 = (struct s_1410b9260_32 *)a1->f0x10_64;
    v2 = a1->f0x1c_8;
    v3 = v1->f0x34_32;
    v4 = v1->f0x38_32;
    v5 = v1->f0x3c_32;
    v6 = (void *)(*(uint64_u *)a2 + ((int64_t)a3 << 2));
    v7 = v6 + ((int64_t)(int32_t)a5 << 2);
    if (v6 == v7) {
        return;
    }
    v8 = 0;
    do {
        v9 = a4->f0x8_8;
        v10 = 64 - (int32_t)v9;
        v8 = v8 | (*(uint64_u *)a4->f0x0_64 >> (v9 & 0x3f));
        if (v10 < v2) {
            v11 = v10;
            goto continue_b12;
        }
        v11 = v10;
        while (v6 != v7) {
            v12 = (void *)a1->f0x0_64;
            v13 = a1->f0x18_16 & v8;
            v14 = *(uint8_t *)(a1->f0x8_64 + v13);
            v15 = *(uint16_u *)(v12 + (v13 << 1));
            v8 = v8 >> (v14 & 0x3f);
            if (v15 < 0x8000) {
                v16 = 0;
                v17 = v14;
                v18 = v12 + ((uint64_t)v15 << 1);
                do {
                    v19 = v8 >> 1;
                    v17 = v17 + 1;
                    v18 = v18 + ((uint64_t)v16 << 1);
                    v20 = *(uint8_t *)(v18 + ((uint32_t)v8 & 1));
                    v8 = v19;
                    v16 = v20;
                } while (v16 < 128);
                v21 = *(uint16_u *)(v18 + ((uint64_t)((uint32_t)v20 & 0x7f) << 1));
                v8 = v19;
            } else {
                v21 = (uint32_t)v15 & 0x7fff;
                v17 = v14;
            }
            v22 = v11 - v17;
            *(uint32_u *)v6 = *(uint32_u *)v6 + ((v21 & v4) * v5 + v3);
            v6 = v6 + 4;
            if (v22 < v2) {
                v11 = v22;
                break;
            }
            v11 = v22;
        }
    continue_b12:
        v23 = v10 + ((int8_t)a4->f0x8_8 - v11);
        a4->f0x8_8 = (uint8_t)v23 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v23 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v23 >> 3);
    } while (v6 != v7);
    return;
}
