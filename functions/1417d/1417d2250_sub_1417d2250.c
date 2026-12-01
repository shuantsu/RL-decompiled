/* sub_1417d2250 @ 0x1417d2250
 * 1012 bytes, 44 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d226e (indirect)
 *   0x1417d2277 (indirect)
 *   0x1417d2298 sub_1418159e0
 *   0x1417d22d5 (indirect)
 *   0x1417d22f1 (indirect)
 *   0x1417d2386 (indirect)
 *   0x1417d23a3 (indirect)
 *   0x1417d2415 (indirect)
 *   0x1417d24a5 (indirect)
 *   0x1417d24c5 (indirect)
 *   0x1417d24fa (indirect)
 *   0x1417d2521 (indirect)
 *   0x1417d259c (indirect)
 *   0x1417d25b2 (indirect)
 *   0x1417d25cb (indirect)
 *   0x1417d25de (indirect)
 *   0x1417d25f7 (indirect)
 *   0x1417d260a (indirect)
 *   0x1417d2623 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d2250(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d2250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[1720];
    uint64_t f0x940_64; /* pointer */
    uint64_t f0x948_64;
    uint8_t _pad_0x950[8];
    uint32_t f0x958_32;
    uint8_t _pad_0x95c[4];
    uint64_t f0x960_64;
    uint64_t f0x968_64;
    uint8_t _pad_0x970[8];
    uint64_t f0x978_64;
    uint64_t f0x980_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_0) == 2440, "");

struct s_1417d2250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_32) == 40, "");

struct s_1417d2250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_33) == 40, "");

struct s_1417d2250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_34) == 40, "");

struct s_1417d2250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_35) == 40, "");

struct s_1417d2250_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_36) == 40, "");

struct s_1417d2250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_37) == 40, "");

struct s_1417d2250_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_38) == 40, "");

struct s_1417d2250_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_39) == 40, "");

struct s_1417d2250_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2250_40) == 40, "");

// 0x1417d2250 sub_1417d2250 (1012 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d2250(struct s_1417d2250_0 *a1)
{
    struct s_1417d2250_32 *v1;
    void *v2, *v3, *v6, *v13, *v18, *v23, *v26, *v29, *v31, *v33, *v35;
    uint32_t v4, v7, v8, v14, v15, v19, v27;
    struct s_1417d2250_33 *v5;
    uint64_t v9, v10, v11, v16, v17, v21, v24;
    struct s_1417d2250_34 *v12;
    int64_t v20;
    struct s_1417d2250_35 *v22;
    struct s_1417d2250_36 *v25;
    struct s_1417d2250_37 *v28;
    struct s_1417d2250_38 *v30;
    struct s_1417d2250_39 *v32;
    struct s_1417d2250_40 *v34;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    v3 = (void *)VCALL(v2, 3)(v2) /* likely */;
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    sub_1418159e0((void *)a1 + 168);
    if ((uint32_t)((a1->f0x968_64 - a1->f0x960_64) >> 3) != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)&g_1425578c8;
            if (v5 == NULL) {
                __trap("bp");
            }
            v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
            VCALL(v6, 6)(v6, a1->f0x960_64 + ((uint64_t)v4 << 3), 256) /* likely */;
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < (uint32_t)((a1->f0x968_64 - a1->f0x960_64) >> 3));
    }
    a1->f0x968_64 = a1->f0x960_64;
    if ((uint32_t)((a1->f0x948_64 - a1->f0x940_64) >> 3) != 0) {
        v8 = 0;
        do {
            v9 = (uint64_t)v8 << 3;
            v10 = 0;
            v11 = 1024;
            do {
                if (*(uint64_u *)(v10 + *(uint64_u *)(v9 + a1->f0x940_64)) == 0) goto continue_b15;
                v12 = *(ptr_u *)&g_1425578c8;
                if (v12 == NULL) {
                    __trap("bp");
                }
                v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
                VCALL(v13, 6)(v13, *(uint64_u *)(v9 + a1->f0x940_64) + v10, 32) /* likely */;
            continue_b15:
                v10 = v10 + 16;
                v11 = v11 - 1;
            } while (v11 != 0);
            v14 = v8 + 1;
            v8 = v14;
        } while (v8 < (uint32_t)((a1->f0x948_64 - a1->f0x940_64) >> 3));
    }
    if ((uint32_t)((a1->f0x948_64 - a1->f0x940_64) >> 3) != 0) {
        v15 = 0;
        do {
            v16 = (uint64_t)v15 << 3;
            v17 = *(uint64_u *)(v16 + a1->f0x940_64);
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_1425578d0;
                VCALL(v18, 5)(v18, v17) /* likely */;
                *(uint64_u *)(v16 + a1->f0x940_64) = 0;
            }
            v19 = v15 + 1;
            v15 = v19;
        } while (v15 < (uint32_t)((a1->f0x948_64 - a1->f0x940_64) >> 3));
    }
    a1->f0x948_64 = a1->f0x940_64;
    a1->f0x958_32 = 0;
    v20 = (int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24;
    if ((uint32_t)v20 != 0) {
        v21 = 0;
        do {
            v22 = *(ptr_u *)&g_1425578c8;
            if (v22 == NULL) {
                __trap("bp");
            }
            v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32, v20) /* likely */;
            VCALL(v23, 6)(v23, a1->f0x978_64 + (uint64_t)(uint32_t)v21 * 24, 4) /* likely */;
            v24 = (uint32_t)v21 / 303;
            if ((uint32_t)v21 % 303 != 302) goto continue_b30;
            v25 = *(ptr_u *)&g_1425578c8;
            if (v25 == NULL) {
                __trap("bp");
            }
            v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32, v24) /* likely */;
            VCALL(v26, 6)(v26, a1->f0x978_64 + 1 + (uint64_t)(uint32_t)(v21 - 302) * 24, 4) /* likely */;
        continue_b30:
            v27 = (uint32_t)v21 + 1;
            v20 = (int64_t)(a1->f0x980_64 - a1->f0x978_64) / 24;
            v21 = v27;
        } while (v27 < (uint32_t)v20);
    }
    a1->f0x980_64 = a1->f0x978_64;
    v3 = (void *)a1 + 544;
    if ((uint64_t)a1 == 0xfffffffffffffde0 || a1->f0x280_64 == 0) {
        return (uint64_t)v3;
    }
    v28 = *(ptr_u *)&g_1425578c8;
    if (v28 == NULL) {
        __trap("bp");
    }
    v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32, v20) /* likely */;
    VCALL(v29, 6)(v29, (void *)a1 + 2004, 1) /* likely */;
    v30 = *(ptr_u *)&g_1425578c8;
    if (v30 == NULL) {
        __trap("bp");
    }
    v31 = (void *)VCALL(&v30->f0x20_64, 6)((void *)v30 + 32) /* likely */;
    VCALL(v31, 6)(v31, (void *)a1 + 1, 1) /* likely */;
    v32 = *(ptr_u *)&g_1425578c8;
    if (v32 == NULL) {
        __trap("bp");
    }
    v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
    VCALL(v33, 6)(v33, (void *)a1 + 2, 1) /* likely */;
    v34 = *(ptr_u *)&g_1425578c8;
    if (v34 != NULL) {
        v35 = (void *)VCALL(&v34->f0x20_64, 6)((void *)v34 + 32) /* likely */;
        return VCALL(v35, 6)(v35, a1, 1) /* likely */;
    }
    __trap("bp");
}
