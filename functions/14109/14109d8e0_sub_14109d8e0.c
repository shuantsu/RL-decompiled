/* sub_14109d8e0 @ 0x14109d8e0
 * 245 bytes, 20 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d90c sub_140fbc1b0
 *   0x14109d959 (indirect)
 *   0x14109d991 sub_14109d8e0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109d8e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14109d8e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d8e0_3) == 16, "");

struct s_14109d8e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d8e0_1) == 44, "");

// 0x14109d8e0 sub_14109d8e0 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_14109d8e0(void *a1, struct s_14109d8e0_1 *a2, uint32_t a3, struct s_14109d8e0_3 *a4, uint64_t a5)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint8_t v5;
    uint64_t v6, v7;

    v1 = (void *)a5;
    v2 = a4->f0x8_32;
    if (v2 >= a4->f0xc_32) {
        if ((uint8_t)sub_140fbc1b0(a4) == 0) {
            return 2;
        }
    }
    if (v2 >= a4->f0xc_32) {
        return 2;
    }
    v3 = a4->f0x8_32;
    a4->f0x8_32 = v3 + 1;
    v4 = (void *)(a4->f0x0_64 + ((uint64_t)v3 << 3));
    if (v4 == NULL) {
        return 2;
    }
    *(ptr_u *)v4 = a2;
    if (a2->f0x10_32 != a3) {
        v5 = (uint8_t)VCALL(a2, 1)(a2, v4) /* likely */;
        if (v5 == 0) {
            v6 = a2->f0x20_64;
            if (*(uint8_t *)v1 != v5) {
                return 1;
            }
            while (v6 != a2->f0x20_64 + ((uint64_t)a2->f0x28_32 << 3)) {
                v7 = sub_14109d8e0(a1, *(uint64_u *)v6, a3, a4, v1) /* likely */;
                if ((uint32_t)v7 != 1) {
                    return v7;
                }
                if (*(uint8_t *)v1 != 0) {
                    return 1;
                }
                v6 = v6 + 8;
            }
        }
        if (*(uint8_t *)v1 == 0) {
            a4->f0x8_32 = a4->f0x8_32 - 1;
        }
    } else {
        *(uint8_t *)v1 = 1;
    }
    return 1;
}
