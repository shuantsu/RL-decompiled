/* sub_1413b8930 @ 0x1413b8930
 * 176 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b897c sub_14137b5a0
 *   0x1413b89a1 (indirect)
 *   0x1413b89c4 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413b8930(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b8930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8930_32) == 16, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b8930 sub_1413b8930 (176 bytes)
// likely: that there is no result (heuristic)
void sub_1413b8930(void *a1)
{
    struct s_1413b8930_32 *v1;
    uint64_t v2, v3, v4, v11;
    void *v5, *v7, *v8, *v10, *v12;
    struct s_14137b5a0_0 *v6;
    uint32_t v9;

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
        if (*(uint32_u *)(v4 + 40) == 0) {
            v6 = *(ptr_u *)(v4 + 48);
            if (v6 != NULL) {
                sub_14137b5a0(v6);
            }
        }
        v7 = (void *)(*(uint64_u *)(v4 + 32) & 0xfffffffffffffffc);
        v8 = v7 + 8;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v7) /* likely */;
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b9:
        v11 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 40;
            v3 = v11;
        } else {
            break;
        }
    }
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v11;
    return;
}
