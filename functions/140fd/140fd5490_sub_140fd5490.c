/* sub_140fd5490 @ 0x140fd5490
 * 239 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd54d7 sub_140fd8050
 *   0x140fd54ff memmove (import)
 *   0x140fd552e sub_140fd8050
 * structure: 10 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518591 g_142518591 write 1
 * interface:
 *   signature: i32@rax sub_140fd5490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd5490_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fd5490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd5490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5490_1) == 120, "");

struct s_140fd5490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5490_0) == 16, "");

struct s_140fd5490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5490_32) == 128, "");

// 0x140fd5490 sub_140fd5490 (239 bytes)
// likely: the result (heuristic)
int32_t sub_140fd5490(struct s_140fd5490_0 *a1, struct s_140fd5490_1 *a2)
{
    struct s_140fd5490_32 *v1;
    uint32_t v2, v4, v6, v7;
    uint64_t v3, v5;

    if (a2->f0x38_64 == 0) {
        v1 = (struct s_140fd5490_32 *)a2->f0x70_64;
        if (v1 == NULL || v1->f0x78_64 == 0) {
            v2 = a1->f0x8_32;
            if (v2 >= a1->f0xc_32) {
                if ((uint8_t)sub_140fd8050(a1) == 0) {
                    v3 = 0;
                    goto L_b16;
                }
            }
            if (v2 >= a1->f0xc_32) {
                v3 = 0;
                goto L_b16;
            }
            v4 = a1->f0x8_32;
            v5 = a1->f0x0_64;
            if (v4 != 0) {
                memmove(v5 + 8, v5, v4 << 3) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v3 = a1->f0x0_64;
            goto L_b16;
        }
    }
    v6 = a1->f0x8_32;
    if (v6 >= a1->f0xc_32) {
        if ((uint8_t)sub_140fd8050(a1) == 0) {
            v3 = 0;
            goto L_b16;
        }
    }
    if (v6 >= a1->f0xc_32) {
        v3 = 0;
    } else {
        v7 = a1->f0x8_32;
        a1->f0x8_32 = v7 + 1;
        v3 = a1->f0x0_64 + ((uint64_t)v7 << 3);
    }
L_b16:
    if (v3 == 0) {
        return 2;
    }
    *(ptr_u *)v3 = a2;
    *(uint8_t *)&g_142518591 = 1;
    return 1;
}
