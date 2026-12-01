/* sub_141617960 @ 0x141617960
 * 181 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416179c4 sub_141543270
 *   0x1416179d4 sub_1413c5580
 *   0x1416179f9 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141617960(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161d740_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141617960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617960_32) == 16, "");

struct s_141617960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617960_33) == 36, "");

struct s_141617960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617960_34) == 28, "");

// 0x141617960 sub_141617960 (181 bytes)
// likely: the result (heuristic)
uint64_t sub_141617960(void *a1)
{
    struct s_141617960_32 *v1;
    uint64_t v2, v3, v4, v11;
    void *v5, *v6, *v12;
    struct s_141617960_33 *v7;
    uint32_t v8, v10;
    struct s_141617960_34 *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = v2 + *(uint64_u *)a1;
        v5 = (void *)(v4 + 16);
        if (*(uint64_u *)v5 == -2) goto continue_b11;
        v6 = (void *)(v4 + 40);
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) != 0) {
                    v7->f0x20_32 = v8 - 1;
                    sub_141543270(v7);
                }
            } else {
                *(ptr_u *)v6 = (void *)v7 - 1;
            }
        }
        v9 = *(ptr_u *)(v4 + 32);
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b11:
        v11 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 40;
            v3 = v11;
        } else {
            break;
        }
    }
    v12 = *(ptr_u *)&g_14251f348;
    v1 = (struct s_141617960_32 *)VCALL(v12, 12)(v12, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v11;
    return (uint64_t)v1;
}
