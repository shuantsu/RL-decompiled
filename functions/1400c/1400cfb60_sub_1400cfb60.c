/* sub_1400cfb60 @ 0x1400cfb60
 * 729 bytes, 19 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cfbe1 sub_1400cfe40
 *   0x1400cfc36 sub_1400cfb60
 *   0x1400cfc7f sub_1400cfb60
 *   0x1400cfd1e sub_1400d0cb0
 *   0x1400cfdde sub_1400d0cb0
 *   0x1400cfe26 sub_1400d0330
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cfb60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cfb60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400cfb60_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_1) == 16, "");

struct s_1400cfb60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400cfb60_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_0) == 16, "");

struct s_1400cfb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_32) == 24, "");

struct s_1400cfb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_33) == 24, "");

struct s_1400cfb60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_34) == 24, "");

struct s_1400cfb60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_35) == 24, "");

struct s_1400cfb60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_36) == 24, "");

struct s_1400cfb60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cfb60_37) == 24, "");

// 0x1400cfb60 sub_1400cfb60 (729 bytes)
// likely: that there is no result (heuristic)
void sub_1400cfb60(struct s_1400cfb60_0 *a1, struct s_1400cfb60_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v10, v11, v14;
    int64_t v3, v8, v18;
    uint8_t v4;
    bool v5;
    struct s_1400cfb60_32 *v7, *v12;
    struct s_1400cfb60_33 *v9;
    struct s_1400cfb60_34 *v13;
    struct s_1400cfb60_35 *v15;
    struct s_1400cfb60_36 *v16;
    struct s_1400cfb60_37 *v17;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x8_64;
    v2 = a1->f0x8_64;
    v3 = v1 - v2;
    v4 = v3 > 32;
    if ((int64_t)a3 >= 1 && v3 >= 33) {
        do {
            local_58 = *(uint128_u *)a2;
            local_68 = *(uint128_u *)a1;
            sub_1400cfe40(local_f8, &local_68, &local_58);
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)(*(uint64_u *)&local_f8[8] - a1->f0x8_64) >= (int64_t)(a2->f0x8_64 - *(uint64_u *)&local_e8[8])) {
                local_98 = *(uint128_u *)a2;
                local_a8 = *(uint128_u *)local_e8;
                sub_1400cfb60(&local_a8, &local_98, a3) /* likely */;
                *(uint128_u *)a2 = *(uint128_u *)local_f8;
            } else {
                local_78 = *(uint128_u *)local_f8;
                local_88 = *(uint128_u *)a1;
                sub_1400cfb60(&local_88, &local_78, a3) /* likely */;
                *(uint128_u *)a1 = *(uint128_u *)local_e8;
            }
            v1 = a2->f0x8_64;
            v2 = a1->f0x8_64;
            v3 = v1 - v2;
            v5 = v3 > 32;
            v4 = v5;
        } while (a3 != 0 && v5);
    }
    if (v4 == 0) {
        if (v3 >= 2) {
            local_b8 = *(uint128_u *)a2;
            local_c8 = *(uint128_u *)a1;
            sub_1400d0330(local_f8, &local_c8, &local_b8);
        }
    } else {
        v6 = v1 - v2;
        if ((int64_t)v6 < 2) {
            return;
        }
        v7 = (struct s_1400cfb60_32 *)a1->f0x0_64;
        v8 = (v6 >> 1) - 1;
        for (;;) {
            v9 = *(ptr_u *)(v7->f0x8_64 + (((v7->f0x10_64 - 1) & (v8 + v2)) << 3));
            *(uint64_u *)local_e8 = v9->f0x10_64;
            *(uint128_u *)local_f8 = *(uint128_u *)v9;
            local_d8 = (uint64_t)v7;
            local_d0 = v2;
            sub_1400d0cb0(&local_d8, v8, v6, local_f8);
            if (v8 + 1 > 1) {
                v8 = v8 - 1;
            } else {
                break;
            }
        }
        v10 = a2->f0x8_64;
        v11 = a1->f0x8_64;
        if ((int64_t)(v10 - v11) >= 2) {
            v12 = (struct s_1400cfb60_32 *)a1->f0x0_64;
            v13 = (struct s_1400cfb60_34 *)a2->f0x0_64;
            v14 = v10 - 1;
            do {
                v15 = *(ptr_u *)(v13->f0x8_64 + (((v13->f0x10_64 - 1) & v14) << 3));
                *(uint64_u *)local_e8 = v15->f0x10_64;
                *(uint128_u *)local_f8 = *(uint128_u *)v15;
                v16 = *(ptr_u *)(v12->f0x8_64 + (((v12->f0x10_64 - 1) & v11) << 3));
                v17 = *(ptr_u *)(v13->f0x8_64 + (((v13->f0x10_64 - 1) & v14) << 3));
                v17->f0x10_64 = v16->f0x10_64;
                *(uint128_u *)v17 = *(uint128_u *)v16;
                v18 = v14 - v11;
                local_d8 = (uint64_t)v12;
                local_d0 = v11;
                sub_1400d0cb0(&local_d8, 0, v18, local_f8);
                v14 = v14 - 1;
            } while (v18 > 1);
        }
    }
    return;
}
