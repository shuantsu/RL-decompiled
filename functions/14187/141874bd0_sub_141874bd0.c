/* sub_141874bd0 @ 0x141874bd0
 * 375 bytes, 22 blocks, 100 instructions; found by CallTarget (High confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_141874bd0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141874bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141874bd0_34 * */
    uint64_t f0x20_64; /* struct s_141874bd0_34 * */
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_0) == 84, "");

struct s_141874bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_32) == 96, "");

struct s_141874bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_33) == 96, "");

struct s_141874bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_34) == 113, "");

struct s_141874bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_35) == 96, "");

struct s_141874bd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_36) == 96, "");

struct s_141874bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_37) == 96, "");

struct s_141874bd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874bd0_38) == 96, "");

// 0x141874bd0 sub_141874bd0 (375 bytes)
// likely: the result (heuristic)
uint64_t sub_141874bd0(struct s_141874bd0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17;
    uint8_t v3;
    uint64_t v5, v6, v8, v10, v11, v13, v15, v16, v18;

    v1 = a1->f0x50_32;
    if (((uint8_t)(v1 >> 18) & 1) == 0) {
        if (((uint8_t)(v1 >> 16) & 1) == 0) {
            if (((uint8_t)(v1 >> 17) & 1) == 0) {
                v2 = (void *)(uint64_t)(v1 >> 16);
                goto L_b16;
            }
            v2 = (void *)a1->f0x20_64;
        } else {
            v2 = (void *)a1->f0x18_64;
        }
        v3 = *(uint8_t *)(v2 + 112);
        if (v3 == 0) {
            if (a1->f0x34_8 == v3) {
                return (uint64_t)v2;
            }
            a1->f0x34_8 = v3;
            v4 = (void *)a1->f0x38_64;
            v5 = v4 == NULL ? 376 : (uint64_t)v4 + 368;
            if (*(uint64_u *)v5 != 0) {
                v6 = *(uint64_u *)v5 + 92;
                *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
            }
            v7 = (void *)a1->f0x40_64;
            v2 = (void *)(v7 == NULL ? 376 : (uint64_t)v7 + 368);
            if (*(uint64_u *)v2 == 0) {
                return (uint64_t)v2;
            }
            v8 = *(uint64_u *)v2 + 92;
            *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
            return (uint64_t)v2;
        }
    L_b16:
        if (a1->f0x34_8 != 0) {
            return (uint64_t)v2;
        }
        v9 = (void *)a1->f0x38_64;
        a1->f0x34_8 = 1;
        v10 = v9 == NULL ? 376 : (uint64_t)v9 + 368;
        if (*(uint64_u *)v10 != 0) {
            v11 = *(uint64_u *)v10 + 92;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        }
        v12 = (void *)a1->f0x40_64;
        v2 = (void *)(v12 == NULL ? 376 : (uint64_t)v12 + 368);
        if (*(uint64_u *)v2 != 0) {
            v13 = *(uint64_u *)v2 + 92;
            *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        }
    } else {
        if (a1->f0x34_8 == 0) {
            return v1 >> 18;
        }
        v14 = (void *)a1->f0x38_64;
        a1->f0x34_8 = 0;
        v15 = v14 == NULL ? 376 : (uint64_t)v14 + 368;
        if (*(uint64_u *)v15 != 0) {
            v16 = *(uint64_u *)v15 + 92;
            *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
        }
        v17 = (void *)a1->f0x40_64;
        v2 = (void *)(v17 == NULL ? 376 : (uint64_t)v17 + 368);
        if (*(uint64_u *)v2 != 0) {
            v18 = *(uint64_u *)v2 + 92;
            *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
            return (uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}
