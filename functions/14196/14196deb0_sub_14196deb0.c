/* sub_14196deb0 @ 0x14196deb0
 * 184 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196df40 memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14196deb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196deb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14196deb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196deb0_0) == 24, "");

struct s_14196deb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196deb0_1) == 12, "");

// 0x14196deb0 sub_14196deb0 (184 bytes)
// likely: the result (heuristic)
struct s_14196deb0_1 *sub_14196deb0(struct s_14196deb0_0 *a1, struct s_14196deb0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    uint8_t local_18[16];

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0xffffffff;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = a1->f0x4_32 % v2;
    }
    v4 = v2 - v3;
    if (v4 < a3) {
        a1->f0x4_32 = a1->f0x4_32 + v4;
        if (v2 < a3) goto L_14196df1a;
        v3 = 0;
    }
    v5 = a1->f0x4_32;
    *(uint32_u *)&local_18[8] = v5;
    a1->f0x8_32 = v5;
    *(ptr_u *)local_18 = a1;
    a1->f0x4_32 = v5 + a3;
    v6 = v3 + a1->f0x10_64;
    if (v6 != 0) {
        if (a4 != 0) {
            memcpy(v6, a4, a3) /* likely */;
        }
        if (v1 != NULL) {
            *(uint64_u *)v1 = v6;
        }
        *(uint128_u *)a2 = *(uint128_u *)local_18;
        return a2;
    }
L_14196df1a:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    return a2;
}
