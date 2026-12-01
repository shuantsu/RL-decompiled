/* sub_141616e80 @ 0x141616e80
 * 142 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141616f00 sub_1416471b0
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141616e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141616e80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616e80_0) == 16, "");

struct s_141616e80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141616e80_32 * */
    uint64_t f0x18_64; /* struct s_141616e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616e80_1) == 32, "");

struct s_141616e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616e80_32) == 36, "");

// 0x141616e80 sub_141616e80 (142 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_141616e80_0 *sub_141616e80(struct s_141616e80_0 *a1, struct s_141616e80_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_141616e80_32 *v4;
    void *v5;

    a1->f0x8_64 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)&a2->f0x10_64;
    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            if (v2 == 10) {
                v3 = a2->f0x10_64 + 24;
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            } else if (v2 >= 11) {
                if (v2 < 16) {
                    v4 = (struct s_141616e80_32 *)a2->f0x10_64;
                } else {
                    if (v2 > 17) goto L_141616ef4;
                    v4 = (struct s_141616e80_32 *)a2->f0x18_64;
                }
                if (v4 != NULL) {
                    v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
        } else {
            v5 = (void *)a2->f0x8_64;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        }
    }
L_141616ef4:
    if (((uint8_t)(a1->f0x0_32 >> 9) & 1) != 0) {
        sub_1416471b0(a1);
    }
    return a1;
}
