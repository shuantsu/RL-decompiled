/* sub_1418f0fa0 @ 0x1418f0fa0
 * 102 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f0fd3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418f0fd9 sub_141747170
 *   0x1418f0fe7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1418f0fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f0e70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418f0fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0fa0_0) == 56, "");

// 0x1418f0fa0 sub_1418f0fa0 (102 bytes)
// likely: the result (heuristic)
int32_t sub_1418f0fa0(struct s_1418f0fa0_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1 - 8;
        eh_vector_destructor_iterator(v1, 16, *(uint64_u *)v2, AK__TempAlloc__DumpTempAllocsToFile);
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, v2) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0x28_32 = 0;
    return 1;
}
