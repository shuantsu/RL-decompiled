/* sub_140ff0530 @ 0x140ff0530
 * 484 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff055e sub_140fef860
 *   0x140ff05b0 sub_140fbc430
 *   0x140ff0618 sub_140ff1fc0
 *   0x140ff067e sub_140fa5080
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff0530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff0530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[324];
    uint64_t f0x210_64; /* pointer */
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0530_1) == 552, "");

struct s_140ff0530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[324];
    uint64_t f0x210_64; /* pointer */
    uint8_t _pad_0x218[8];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0530_0) == 552, "");

struct s_140ff0530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0530_32) == 24, "");

// 0x140ff0530 sub_140ff0530 (484 bytes)
// likely: that there is no result (heuristic)
void sub_140ff0530(struct s_140ff0530_0 *a1, struct s_140ff0530_1 *a2)
{
    uint32_t v1, v2, v8, v13, v16, v19;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v17, v18, v22;
    void *v14, *v15, *v20, *v21;

    a1->f0x220_64 = a2->f0x220_64;
    *(uint128_u *)((void *)a1 + 552) = *(uint128_u *)((void *)a2 + 552);
    sub_140fef860(a1, a2);
    *(uint128_u *)((void *)a1 + 184) = *(uint128_u *)((void *)a2 + 184);
    a1->f0xc8_32 = a2->f0xc8_32;
    v1 = a2->f0xb0_32;
    if (v1 != 0) {
        if (v1 >= a1->f0xb0_32) {
            v2 = a1->f0xb4_32;
            if (v1 > v2) {
                if ((uint8_t)sub_140fbc430((void *)a1 + 168, v1 - v2) == 0) goto L_b6;
            }
        }
        a1->f0xb0_32 = v1;
        v3 = 0;
        v4 = v1;
        do {
            v3 = v3 + 24;
            v5 = v3 + a2->f0xa8_64;
            v6 = *(uint64_u *)(v5 - 8);
            v7 = v3 + a1->f0xa8_64;
            *(uint128_u *)(v7 - 24) = *(uint128_u *)(v5 - 24);
            *(uint64_u *)(v7 - 8) = v6;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
L_b6:
    v8 = a2->f0x218_32;
    if (v8 == 0) {
        return;
    }
    if ((uint8_t)sub_140ff1fc0((void *)a1 + 208, v8) == 0) {
        return;
    }
    v9 = 0;
    v10 = v8;
    do {
        v11 = a2->f0x210_64 + v9;
        v12 = a1->f0x210_64 + v9;
        *(uint128_u *)v12 = *(uint128_u *)v11;
        *(uint64_u *)(v12 + 16) = *(uint64_u *)(v11 + 16);
        v13 = *(uint32_u *)(v12 + 36);
        v14 = (void *)(v12 + 32);
        *(uint32_u *)v14 = 0;
        v15 = (void *)(v11 + 32);
        v16 = *(uint32_u *)v15;
        if (v16 > v13) {
            if ((uint8_t)sub_140fa5080(v12 + 24, v16 - v13) == 0) goto continue_b17;
        }
        *(uint32_u *)v14 = v16;
        if (*(uint32_u *)v15 != 0) {
            v17 = 0;
            do {
                v18 = v17 << 3;
                v19 = (uint32_t)v17 + 1;
                *(uint64_u *)(v18 + *(uint64_u *)(v12 + 24)) = *(uint64_u *)(v18 + *(uint64_u *)(v11 + 24));
                v17 = v19;
            } while (v19 < *(uint32_u *)v15);
        }
        v20 = (void *)(v12 + 24);
        v21 = *(ptr_u *)v20;
        if ((uint64_t)v21 == (uint64_t)v21 + ((uint64_t)*(uint32_u *)v14 << 3)) goto continue_b17;
        do {
            v22 = *(uint64_u *)v21 + 20;
            *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
            v21 = v21 + 8;
        } while ((uint64_t)v21 != *(uint64_u *)v20 + ((uint64_t)*(uint32_u *)v14 << 3));
    continue_b17:
        v9 = v9 + 40;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
