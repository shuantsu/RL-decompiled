/* sub_1414d7190 @ 0x1414d7190
 * 213 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7200 sub_1414e77a0
 *   0x1414d721d (indirect)
 *   0x1414d723f (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d7190(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d7190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7190_32) == 16, "");

struct s_1414d7190_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7190_33) == 1, "");

// 0x1414d7190 sub_1414d7190 (213 bytes)
// likely: that there is no result (heuristic)
void sub_1414d7190(void *a1)
{
    struct s_1414d7190_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    void *v5, *v7, *v9, *v11;
    struct s_1414d7190_33 *v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = *(uint64_u *)a1 + v2;
        v5 = (void *)(v4 + 16);
        if (*(uint64_u *)v5 == -2) goto continue_b8;
        v6 = *(uint64_u *)(v4 + 64);
        v7 = (void *)(v4 + 56);
        v8 = (struct s_1414d7190_33 *)(*(uint64_u *)v7 - 32 + (v6 << 5));
        while (v6 != 0) {
            if (v8->f0x0_8 >= 5) {
                sub_1414e77a0(v8);
            }
            v8 = (void *)v8 - 32;
            v6 = v6 - 1;
        }
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, *(uint64_u *)v7) /* likely */;
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b8:
        v10 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 64;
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
