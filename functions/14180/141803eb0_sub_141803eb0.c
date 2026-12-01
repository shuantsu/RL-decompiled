/* sub_141803eb0 @ 0x141803eb0
 * 805 bytes, 30 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141803f52 sub_1418737a0
 *   0x141803f69 sub_1418737a0
 *   0x141803f75 sub_141806440
 *   0x141803f82 sub_141873130
 *   0x141803fae sub_1418731c0
 *   0x141803fe0 sub_1418737a0
 *   0x141804080 (indirect)
 *   0x141804096 sub_14177bcf0
 *   0x1418040bd sub_14177bcf0
 *   0x141804105 sub_1418737a0
 *   0x141804123 sub_14177bcf0
 *   0x14180414a sub_14177bcf0
 *   0x141804164 memcpy (import)
 *   0x14180417a sub_14177bcf0
 *   0x141804197 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141803eb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141803eb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141803eb0_33 * */
    uint64_t f0x8_64; /* struct s_141803eb0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141803eb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803eb0_3) == 40, "");

struct s_141803eb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803eb0_2) == 16, "");

struct s_141803eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803eb0_32) == 185, "");

struct s_141803eb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803eb0_33) == 185, "");

struct s_141803eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803eb0_34) == 73, "");

struct s_141803eb0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803eb0_35) == 12, "");

struct s_141803eb0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803eb0_36) == 12, "");

// 0x141803eb0 sub_141803eb0 (805 bytes)
// likely: that there is no result (heuristic)
void sub_141803eb0(void *a1, void *a2, struct s_141803eb0_2 *a3, struct s_141803eb0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v6, v7;
    struct s_141803eb0_32 *v2;
    struct s_141803eb0_33 *v3;
    uint64_t v4, v5, v8, v19, v21, v23, v28;
    uint32_t v9, v10, v11, v13, v14, v15, v24, v25, v26, v27;
    uint16_t v12;
    struct s_141803eb0_34 *v16;
    struct s_141803eb0_35 *v17;
    struct s_141803eb0_36 *v18;
    uint128_t v20, v22;
    void *v29;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[8];

    v1 = a6;
    v2 = (struct s_141803eb0_32 *)a4->f0x8_64;
    v3 = (struct s_141803eb0_33 *)a4->f0x0_64;
    v4 = v2->f0xa0_64;
    v5 = v3->f0xa0_64;
    v6 = v3->f0xb8_8;
    v7 = v2->f0xb8_8;
    *(uint64_u *)local_d8 = v5;
    *(uint16_u *)local_a8 = v6;
    *(uint16_u *)&local_a8[2] = v7;
    *(uint64_u *)&local_d8[8] = v4;
    if (v1 == 0) {
        *(uint32_u *)&local_b8[12] = 0;
        *(uint32_u *)&local_b8[8] = 0;
        *(uint32_u *)&local_b8[4] = 0;
        *(uint32_u *)local_b8 = 0;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint32_u *)&local_c8[8] = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = v7;
        v13 = 0;
        v14 = 0;
        v15 = 0;
    } else {
        if (a4->f0x20_64 == 0) {
            sub_1418737a0(a4);
        }
        v16 = (struct s_141803eb0_34 *)a4->f0x20_64;
        if (v16->f0x48_8 != 0) {
            if (v16 == NULL) {
                sub_1418737a0(a4);
            }
            sub_141806440(__noarg, a4->f0x20_64);
        }
        v17 = (struct s_141803eb0_35 *)sub_141873130(a4, local_e8);
        v9 = v17->f0x0_32;
        v10 = v17->f0x4_32;
        v11 = v17->f0x8_32;
        *(uint32_u *)&local_c8[8] = v9;
        *(uint32_u *)&local_c8[12] = v10;
        *(uint32_u *)local_b8 = v11;
        v18 = (struct s_141803eb0_36 *)sub_1418731c0(a4, local_e8);
        v19 = a4->f0x20_64;
        v13 = v18->f0x0_32;
        v14 = v18->f0x4_32;
        v15 = v18->f0x8_32;
        *(uint32_u *)&local_b8[4] = v13;
        *(uint32_u *)&local_b8[8] = v14;
        *(uint32_u *)&local_b8[12] = v15;
        if (v19 == 0) {
            sub_1418737a0(a4);
        }
        v8 = *(uint64_u *)(a4->f0x20_64 + 56);
        v12 = *(uint16_u *)&local_a8[2];
    }
    *(uint64_u *)local_c8 = v8;
    if (a2 == NULL) {
        if (a3->f0x4_32 == a3->f0x0_32) {
            sub_14177bcf0(a3, 1);
        }
        *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = a5;
        a3->f0x4_32 = a3->f0x4_32 + 1;
        if (a3->f0x4_32 + 14 > a3->f0x0_32) {
            sub_14177bcf0(a3, 14);
        }
        v20 = *(uint128_u *)local_c8;
        v21 = a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2);
        *(uint128_u *)v21 = *(uint128_u *)local_d8;
        v22 = *(uint128_u *)local_b8;
        *(uint128_u *)(v21 + 16) = v20;
        v23 = *(uint64_u *)local_a8;
        *(uint128_u *)(v21 + 32) = v22;
        *(uint64_u *)(v21 + 48) = v23;
        a3->f0x4_32 = a3->f0x4_32 + 14;
        v24 = a3->f0x4_32;
        if (v8 == 0) {
            if (v24 == a3->f0x0_32) {
                sub_14177bcf0(a3, 1);
            }
            *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = 0;
            a3->f0x4_32 = a3->f0x4_32 + 1;
        } else {
            if (a4->f0x20_64 == 0) {
                sub_1418737a0(a4);
            }
            v25 = *(uint32_u *)(a4->f0x20_64 + 52);
            if (a3->f0x4_32 == a3->f0x0_32) {
                sub_14177bcf0(a3, 1);
            }
            *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v25 << 2;
            a3->f0x4_32 = a3->f0x4_32 + 1;
            v26 = a3->f0x4_32;
            v27 = v25 & 0x3fffffff;
            if (v27 != 0) {
                if (v26 + v27 > a3->f0x0_32) {
                    sub_14177bcf0(a3, v27);
                }
                memcpy(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2), v8, (uint64_t)v27 << 2) /* likely */;
                a3->f0x4_32 = a3->f0x4_32 + v27;
            }
        }
    } else {
        v28 = a5;
        *(uint32_u *)&local_c8[8] = v9;
        *(uint32_u *)&local_c8[12] = v10;
        *(uint8_t *)local_a8 = v6 != 0;
        *(uint32_u *)local_b8 = v11;
        *(uint32_u *)&local_b8[4] = v13;
        v29 = *(ptr_u *)a2;
        *(uint32_u *)&local_b8[8] = v14;
        *(uint8_t *)&local_a8[1] = v12 != 0;
        *(uint32_u *)&local_b8[12] = v15;
        *(uint64_u *)local_d8 = v5;
        *(uint64_u *)&local_d8[8] = v4;
        *(uint64_u *)local_c8 = v8;
        VTCALL(v29, 0)(a2, local_d8, v28) /* likely */;
    }
    return;
}
