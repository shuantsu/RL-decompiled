/* sub_1414e2dd0 @ 0x1414e2dd0
 * 191 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e2e39 sub_14151f780
 *   0x1414e2e49 sub_1413c5580
 *   0x1414e2e6e (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201fad8 g_14201fad8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414e2dd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e2dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2dd0_32) == 16, "");

struct s_1414e2dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2dd0_33) == 28, "");

struct s_1414e2dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2dd0_34) == 28, "");

// 0x1414e2dd0 sub_1414e2dd0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1414e2dd0(void *a1)
{
    struct s_1414e2dd0_32 *v1;
    uint64_t v2, v3, v4, v10;
    void *v5, *v11;
    struct s_1414e2dd0_33 *v6;
    uint32_t v7, v9;
    struct s_1414e2dd0_34 *v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = v2 + *(uint64_u *)a1;
        v5 = (void *)(v4 + 16);
        if (*(uint64_u *)v5 == -2) goto continue_b9;
        *(ptr_u *)(v4 + 32) = (void *)&g_14201fad8;
        v6 = *(ptr_u *)(v4 + 40);
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v7 - 1;
                sub_14151f780(v6);
            }
        }
        v8 = *(ptr_u *)(v4 + 24);
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b9:
        v10 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 32;
            v3 = v10;
        } else {
            break;
        }
    }
    v11 = *(ptr_u *)&g_14251f348;
    VCALL(v11, 12)(v11, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v10;
    return;
}
