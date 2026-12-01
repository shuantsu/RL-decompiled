/* sub_14197cbc0 @ 0x14197cbc0
 * 149 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197cc00 sub_14197b3a0
 *   0x14197cc26 (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14197cbc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197b3a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197cbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197cbc0_0) == 2, "");

struct s_14197b3a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14197cbc0 sub_14197cbc0 (149 bytes)
// likely: the result (heuristic)
int32_t sub_14197cbc0(struct s_14197cbc0_0 *a1, struct s_14197b3a0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5, *v7;
    uint32_t v8;

    v1 = a1->f0x1_8;
    v2 = (uint64_t)v1 + 1;
    v3 = (void *)a1 + 44;
    v4 = v2;
    do {
        *(uint32_u *)v3 = 0;
        v3 = v3 + 144;
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_14197b3a0(a1, a2);
    v5 = (void *)a1 + 24;
    v6 = 0;
    do {
        v7 = *(ptr_u *)v5;
        if (v7 != NULL) {
            VCALL(v7, 1)(v7, (void *)a1 + v6 * 144) /* likely */;
        }
        v8 = (uint32_t)v6 + 1;
        v5 = v5 + 144;
        v6 = v8;
    } while (v8 <= v1);
    return (uint32_t)(v2 * 9) << 4;
}
