/* sub_14173af10 @ 0x14173af10
 * 268 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173afc4 sub_1417390c0
 *   0x14173afdf sub_1417390c0
 *   0x14173b008 sub_14173b0f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173af10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173af10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173af10_1) == 36, "");

struct s_14173af10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173af10_2) == 53, "");

struct s_14173af10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173af10_0) == 56, "");

// 0x14173af10 sub_14173af10 (268 bytes)
// likely: the result (heuristic)
uint64_t sub_14173af10(struct s_14173af10_0 *a1, struct s_14173af10_1 *a2, struct s_14173af10_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v6;
    void *v3;
    int64_t v5;

    v1 = a2->f0x18_64;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a3->f0x0_64 = v1;
    v2 = v1 + (uint64_t)a3;
    *(uint64_u *)v2 = 0;
    v3 = (void *)(v2 + 8);
    *(uint64_u *)v3 = 0;
    *(uint64_u *)v2 = 2;
    *(uint64_u *)v3 = v1;
    *(uint32_u *)(v2 + 48) = 0xffffffff;
    *(ptr_u *)(v2 + 56) = a2;
    if (a4 == 0) {
        a1->f0x30_64 = a1->f0x30_64 + 1;
        a3->f0x34_8 = a2->f0x20_32 == 0;
        v4 = sub_14173b0f0(a3);
        a3->f0x28_64 = v4;
        return v4;
    }
    if (v1 < 0x400000) {
        if (v1 < 8192) {
            v5 = 0xffffffff;
        } else {
            v5 = (v1 - 8192) >> 13;
        }
    } else {
        v5 = 511;
    }
    v6 = (uint64_t)a1 + ((uint64_t)(int32_t)v5 >> 6 << 3) + 128;
    *(uint64_u *)v6 = *(uint64_u *)v6 | shl64(1, (uint8_t)(63 - ((uint32_t)v5 & 0x3f)));
    if (a2->f0x20_32 != 0) {
        a3->f0x34_8 = 0;
        return sub_1417390c0((void *)a1 + 192, v5, a3, v1, 0);
    }
    a3->f0x34_8 = 1;
    return sub_1417390c0((void *)a1 + 0x3100, v5, a3, v1, 0);
}
