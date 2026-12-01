/* sub_1417d4a70 @ 0x1417d4a70
 * 433 bytes, 3 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d4a95 sub_140989c90
 *   0x1417d4af6 sub_1417d7410
 *   0x1417d4b41 (indirect)
 *   0x1417d4b9d sub_1417d9890
 *   0x1417d4bb9 sub_1417d9890
 *   0x1417d4bdc sub_1417d9890
 *   0x1417d4bf8 sub_1417d9890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d4a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h */

struct s_1417d4a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4a70_1) == 8, "");

struct s_1417d4a70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[392];
            uint64_t f0x188_64;
            uint64_t f0x190_64;
            uint64_t f0x198_64; /* pointer */
            uint64_t f0x1a0_64; /* pointer */
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint64_t f0x1b8_64; /* pointer */
            uint64_t f0x1c0_64; /* pointer */
            uint64_t f0x1c8_64;
            uint64_t f0x1d0_64; /* struct class_4634 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint64_t f0x1b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4a70_0) == 472, "");

// 0x1417d4a70 sub_1417d4a70 (433 bytes)
// likely: the result (heuristic)
struct s_1417d4a70_0 *sub_1417d4a70(struct s_1417d4a70_0 *a1, struct s_1417d4a70_1 *a2, struct class_142088c48 *a3)
{
    void *v1, *v10, *v14, *v18;
    uint128_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v11, v12, v15, v16;
    uint32_t v9, v13, v17;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[8];

    sub_140989c90(a1);
    a1->f0x1b0_32 = 4;
    a1->f0x188_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x1b4_32 = 4;
    a1->f0x1d0_64 = (uint64_t)a3;
    sub_1417d7410(a1, a2);
    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        *(uint64_u *)local_58 = 0;
        *(uint128_u *)local_48 = 0;
        *(uint32_u *)&local_18[4] = 0;
        *(uint128_u *)local_28 = 0;
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 4;
        *(uint32_u *)&local_38[12] = 4;
        *(uint32_u *)local_18 = 0;
        VCALL(v1, 1)(v1, local_58) /* likely */;
        v2 = *(uint128_u *)local_58;
        v3 = *(uint128_u *)local_48;
        v4 = *(uint128_u *)local_38;
        v5 = *(uint128_u *)local_28;
        *(uint128_u *)&a1->f0x188_64 = v2;
        *(uint128_u *)&a1->f0x198_64 = v3;
        v6 = *(uint64_u *)local_18;
        *(uint128_u *)&a1->f0x1a8_32 = v4;
        *(uint128_u *)&a1->f0x1b8_64 = v5;
        a1->f0x1c8_64 = v6;
        a1->f0x1b0_64 = 0;
        v7 = sub_1417d9890((uint64_t)v5, 4, (uint32_t)v2, (uint32_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v8 = *(uint32_u *)&local_38[8];
        v9 = *(uint32_u *)local_58;
        v10 = *(ptr_u *)&local_28[8];
        a1->f0x1b8_64 = v7;
        v11 = sub_1417d9890(v10, 4, v9, v8);
        v12 = *(uint32_u *)&local_58[8];
        v13 = *(uint32_u *)local_58;
        v14 = *(ptr_u *)local_48;
        a1->f0x1c0_64 = v11;
        a1->f0x190_64 = 0;
        v15 = sub_1417d9890(v14, 12, v13, v12);
        v16 = *(uint32_u *)&local_58[12];
        v17 = *(uint32_u *)local_58;
        v18 = *(ptr_u *)&local_48[8];
        a1->f0x198_64 = v15;
        a1->f0x1a0_64 = sub_1417d9890(v18, 12, v17, v16);
    }
    return a1;
}
