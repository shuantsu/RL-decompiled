/* sub_1414d6e40 @ 0x1414d6e40
 * 147 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6e82 sub_1414d8080
 *   0x1414d6e92 sub_1413c5580
 *   0x1414d6eb7 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d6e40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d6e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6e40_32) == 16, "");

struct s_1414d6e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6e40_33) == 28, "");

// 0x1414d6e40 sub_1414d6e40 (147 bytes)
// likely: that there is no result (heuristic)
void sub_1414d6e40(void *a1)
{
    struct s_1414d6e40_32 *v1, *v4;
    uint64_t v2, v3, v5, v9;
    void *v6, *v10;
    struct s_1414d6e40_33 *v7;
    uint32_t v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = *(ptr_u *)a1;
        v5 = v2 + (uint64_t)v4;
        v6 = (void *)(v5 + 16);
        if (*(uint64_u *)v6 == -2) goto continue_b6;
        sub_1414d8080((void *)v4 + 32 + v2);
        v7 = *(ptr_u *)(v5 + 24);
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        *(uint64_u *)v6 = 0xfffffffffffffffe;
    continue_b6:
        v9 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 56;
            v3 = v9;
        } else {
            break;
        }
    }
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v9;
    return;
}
