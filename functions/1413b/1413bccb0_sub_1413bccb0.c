/* sub_1413bccb0 @ 0x1413bccb0
 * 170 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bcd02 sub_14135f680
 *   0x1413bcd11 sub_14137b5a0
 *   0x1413bcd36 sub_1413f6650
 *   0x1413bcd48 sub_14137b5a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413bccb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bccb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bccb0_0) == 16, "");

struct s_1413bccb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bccb0_1) == 65, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bccb0 sub_1413bccb0 (170 bytes)
// likely: the result (heuristic)
void *sub_1413bccb0(struct s_1413bccb0_0 *a1, struct s_1413bccb0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14137b5a0_0 *v3;
    uint64_t v4;
    struct s_14135f680_0 *v5;
    struct s_14137b5a0_0 *v6;
    uint8_t local_18[16];

    if (a1->f0x0_32 == 0) {
        return (void *)a1->f0x8_64;
    }
    v1 = a2->f0x40_8;
    v2 = a1->f0x8_32;
    *(uint128_u *)local_18 = 0;
    if (v1 == 0 || v2 >= a2->f0x8_32) {
        sub_1413f6650(a2, local_18, v2);
        v3 = *(ptr_u *)local_18;
    } else {
        v4 = ((uint64_t)v2 << 4) + a2->f0x10_64;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_14135f680(v5);
            v6 = *(ptr_u *)local_18;
            if (v6 != NULL) {
                sub_14137b5a0(v6);
            }
        }
        v3 = *(ptr_u *)v4;
        *(ptr_u *)local_18 = v3;
        *(uint64_u *)&local_18[8] = *(uint64_u *)(v4 + 8);
    }
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    return (void *)v3;
}
