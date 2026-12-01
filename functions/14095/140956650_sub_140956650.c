/* sub_140956650 @ 0x140956650
 * 537 bytes, 46 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140956650(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140956650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64;
    uint64_t f0x370_64; /* struct s_140956650_32 * */
    uint64_t f0x378_64;
    uint64_t f0x380_64; /* struct s_140956650_37 * */
    uint64_t f0x388_64;
    uint64_t f0x390_64; /* struct s_140956650_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_1) == 920, "");

struct s_140956650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_140956650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_0) == 144, "");

struct s_140956650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_32) == 768, "");

struct s_140956650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_33) == 104, "");

struct s_140956650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64;
    uint8_t _pad_0x640[16];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_34) == 1632, "");

struct s_140956650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64; /* struct s_140956650_36 * */
    uint8_t _pad_0x378[8];
    uint64_t f0x380_64; /* struct s_140956650_38 * */
    uint8_t _pad_0x388[8];
    uint64_t f0x390_64; /* struct s_140956650_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_35) == 920, "");

struct s_140956650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_36) == 768, "");

struct s_140956650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_37) == 1056, "");

struct s_140956650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_38) == 1056, "");

struct s_140956650_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_39) == 1008, "");

struct s_140956650_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956650_40) == 1008, "");

// 0x140956650 sub_140956650 (537 bytes)
// likely: that there is no result (heuristic)
void sub_140956650(struct s_140956650_0 *a1, struct s_140956650_1 *a2)
{
    uint64_t v1, v9, v17;
    struct s_140956650_32 *v2;
    struct s_140956650_34 *v3;
    void *v4, *v11, *v19;
    int32_t v5, v8, v12, v15, v20, v23;
    struct s_140956650_35 *v6, *v13, *v21;
    struct s_140956650_36 *v7;
    struct s_140956650_37 *v10, *v16;
    struct s_140956650_38 *v14;
    struct s_140956650_39 *v18, *v24;
    struct s_140956650_40 *v22;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x368_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140956650_32 *)a2->f0x370_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    if (v1 != v3->f0x638_64) {
        if ((int32_t)a1->f0x80_32 >= 1) {
            v4 = (void *)a1->f0x78_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)v4;
                if ((void *)v6 == a2) goto continue_1409566ed;
                v7 = (struct s_140956650_36 *)v6->f0x370_64;
                if (v7 == NULL) goto continue_1409566ed;
                if (v7->f0x2f8_64 == v1) {
                    v7->f0x2f8_64 = v2->f0x2f8_64;
                    break;
                }
            continue_1409566ed:
                v8 = v5 + 1;
                v4 = v4 + 8;
                v5 = v8;
            } while (v5 < (int32_t)a1->f0x80_32);
        }
    } else {
        v3->f0x638_64 = v2->f0x2f8_64;
    }
    *(uint64_u *)(a2->f0x370_64 + 760) = 0;
    v9 = a2->f0x378_64;
    if (v9 != 0) {
        v10 = (struct s_140956650_37 *)a2->f0x380_64;
        if (v10 != NULL) {
            if (v9 != v3->f0x650_64) {
                if ((int32_t)a1->f0x80_32 >= 1) {
                    v11 = (void *)a1->f0x78_64;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)v11;
                        if ((void *)v13 == a2) goto continue_14095678d;
                        v14 = (struct s_140956650_38 *)v13->f0x380_64;
                        if (v14 == NULL) goto continue_14095678d;
                        if (v14->f0x418_64 == v9) {
                            v14->f0x418_64 = v10->f0x418_64;
                            break;
                        }
                    continue_14095678d:
                        v15 = v12 + 1;
                        v11 = v11 + 8;
                        v12 = v15;
                    } while (v12 < (int32_t)a1->f0x80_32);
                }
            } else {
                v3->f0x650_64 = v10->f0x418_64;
            }
            v16 = (struct s_140956650_37 *)a2->f0x380_64;
            if (v16 != NULL) {
                v16->f0x418_64 = 0;
            }
        }
    }
    v17 = a2->f0x388_64;
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_140956650_39 *)a2->f0x390_64;
    if (v18 == NULL) {
        return;
    }
    if (v17 != v3->f0x658_64) {
        if ((int32_t)a1->f0x80_32 >= 1) {
            v19 = (void *)a1->f0x78_64;
            v20 = 0;
            do {
                v21 = *(ptr_u *)v19;
                if ((void *)v21 == a2) goto continue_140956820;
                v22 = (struct s_140956650_40 *)v21->f0x390_64;
                if (v22 == NULL) goto continue_140956820;
                if (v22->f0x3e8_64 == v17) {
                    v22->f0x3e8_64 = v18->f0x3e8_64;
                    break;
                }
            continue_140956820:
                v23 = v20 + 1;
                v19 = v19 + 8;
                v20 = v23;
            } while (v20 < (int32_t)a1->f0x80_32);
        }
    } else {
        v3->f0x658_64 = v18->f0x3e8_64;
    }
    v24 = (struct s_140956650_39 *)a2->f0x390_64;
    if (v24 != NULL) {
        v24->f0x3e8_64 = 0;
    }
    return;
}
