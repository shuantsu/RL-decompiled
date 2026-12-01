/* sub_14109ec50 @ 0x14109ec50
 * 185 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ecc8 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109ec50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109ec50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14109ec50_1 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ec50_1) == 52, "");

struct s_14109ec50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ec50_0) == 36, "");

struct s_14109ec50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ec50_32) == 52, "");

// 0x14109ec50 sub_14109ec50 (185 bytes)
// likely: the result (heuristic)
void *sub_14109ec50(struct s_14109ec50_0 *a1, struct s_14109ec50_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2;
    void *v3, *v5, *v6;
    int16_t v4;

    if (a2 == NULL) {
        return (void *)a2;
    }
    do {
        v1 = a2->f0x30_32;
        if (v1 == 0 || v1 == 2) break;
        v2 = a1->f0x18_64 + (uint64_t)a1->f0x20_32 * 24;
        v3 = (void *)(v2 - 16);
        v4 = *(uint16_u *)v3;
        if (v4 == 0) break;
        if (v4 > 1) {
            *(uint16_u *)v3 = v4 - 1;
            break;
        }
        v5 = (void *)(v2 - 8);
        v6 = *(ptr_u *)v5;
        a2 = (struct s_14109ec50_1 *)a2->f0x8_64;
        if (v6 == NULL) goto continue_b11;
        v7 = *(uint32_u *)(*(uint64_u *)(v2 - 24) + 48);
        if (v7 == 3) goto continue_b11;
        if (v7 != 1) {
            VCALL(v6, 1)(v6, (void *)a1 + 32, v7) /* likely */;
        }
    continue_b11:
        *(uint64_u *)v5 = 0;
        a1->f0x20_32 = a1->f0x20_32 - 1;
    } while (a2 != NULL);
    return (void *)a2;
}
