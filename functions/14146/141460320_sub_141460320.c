/* sub_141460320 @ 0x141460320
 * 332 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414603da sub_14135f720
 *   0x141460417 sub_14135f720
 *   0x141460440 sub_141460470
 *   0x141460455 sub_14135f720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141460320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_141460320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460320_0) == 42, "");

struct s_141460320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460320_32) == 108, "");

struct s_141460320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460320_33) == 108, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141460320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460320_34) == 12, "");

// 0x141460320 sub_141460320 (332 bytes)
// likely: the result (heuristic)
int8_t sub_141460320(struct s_141460320_0 *a1, struct s_14145ee70_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v10, v11, v13;
    struct s_141460320_32 *v3;
    uint32_t v4, v5;
    uint8_t v6;
    void *v7, *v8;
    struct s_14135f720_0 *v9;
    struct s_141460320_34 *v12;
    struct s_14135f720_0 *v14;

    if (a3 == a4) {
        return 1;
    }
    v1 = a3 << 4;
    v2 = a1->f0x0_64 + v1;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = *(uint32_u *)(v2 + 8);
    v5 = *(uint32_u *)(v2 + 12);
    if ((uint8_t)(v3->f0x6a_16 >> 15) != 0 || (a4 < a1->f0x8_64 && (uint8_t)(*(uint16_u *)(*(uint64_u *)(a1->f0x0_64 + (a4 << 4)) + 106) >> 15) != 0)) {
        v6 = 0;
    } else {
        a1->f0x28_16 = a1->f0x28_16 + 1;
        v7 = (void *)a1->f0x0_64;
        v8 = v7 + v1;
        v9 = *(ptr_u *)v8;
        v10 = a4 << 4;
        v11 = v10 + (uint64_t)v7;
        v12 = *(ptr_u *)v11;
        if (v9 != NULL) {
            sub_14135f720(v9);
        }
        *(ptr_u *)v8 = v12;
        if (v12 != NULL) {
            v12->f0x8_32 = v12->f0x8_32 + 1;
        }
        *(uint32_u *)(v8 + 8) = *(uint32_u *)(v11 + 8);
        *(uint32_u *)(v8 + 12) = *(uint32_u *)(v11 + 12);
        v13 = a1->f0x0_64 + v10;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            sub_14135f720(v14);
        }
        *(ptr_u *)v13 = v3;
        v3->f0x8_32 = v3->f0x8_32 + 1;
        *(uint32_u *)(v13 + 8) = v4;
        *(uint32_u *)(v13 + 12) = v5;
        v6 = (uint8_t)sub_141460470(a1, a2, a3, a4);
    }
    sub_14135f720(v3);
    return v6;
}
