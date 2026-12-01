/* sub_141793c20 @ 0x141793c20
 * 171 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141793c43 sub_14177bdf0
 *   0x141793c49 sub_141747170
 *   0x141793c57 (indirect)
 *   0x141793c80 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141793c86 sub_141747170
 *   0x141793c94 (indirect)
 *   0x141793ca7 sub_141747170
 *   0x141793cb5 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141793c20(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417937f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141793c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_14177bdf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793c20_0) == 48, "");

struct s_14177bdf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141793c20 sub_141793c20 (171 bytes)
// likely: that there is no result (heuristic)
void sub_141793c20(struct s_141793c20_0 *a1)
{
    struct s_14177bdf0_0 *v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_14177bdf0_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_14177bdf0(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        a1->f0x28_64 = 0;
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = v3 - 8;
        eh_vector_destructor_iterator(v3, 56, *(uint64_u *)v4, sub_141792a10);
        v5 = (void *)sub_141747170();
        VCALL(v5, 3)(v5, v4) /* likely */;
        a1->f0x8_64 = 0;
    }
    if (a1->f0x0_64 != 0) {
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
