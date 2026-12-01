/* sub_1413b0660 @ 0x1413b0660
 * 166 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b0679 sub_1413759f0
 *   0x1413b0693 isdigit (import)
 *   0x1413b06b4 isdigit (import)
 *   0x1413b06df atoi (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b0660(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413759f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413b0660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0660_0) == 16, "");

// 0x1413b0660 sub_1413b0660 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_1413b0660(struct s_1413b0660_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint64_t local_18;
    uint64_t local_10;

    sub_1413759f0(a1, &local_18, a3);
    v1 = (void *)local_18;
    if (local_10 == 0 || v1 == NULL) {
        return a2;
    }
    if ((uint32_t)isdigit((uint32_t)*(int8_t *)v1, &local_18) /* likely */ == 0) {
        return a2;
    }
    if (local_10 < 2) {
        v2 = 1;
    } else {
        v2 = 1;
        do {
            if ((uint32_t)isdigit((uint32_t)*(int8_t *)(v1 + v2)) /* likely */ == 0) break;
            v2 = v2 + 1;
        } while (v2 < local_10);
    }
    v3 = a1->f0x8_64;
    v4 = v3 < v2 ? v3 : v2;
    a1->f0x0_64 = a1->f0x0_64 + v4;
    a1->f0x8_64 = v3 - v4;
    return atoi(v1) /* likely */;
}
