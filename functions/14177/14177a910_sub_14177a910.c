/* sub_14177a910 @ 0x14177a910
 * 96 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177a943 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14177a949 sub_141747170
 *   0x14177a958 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14177a910(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177a8f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14177a910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a910_0) == 16, "");

// 0x14177a910 sub_14177a910 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14177a910(struct s_14177a910_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1 - 8;
        eh_vector_destructor_iterator(v1, 12, *(uint64_u *)v2, AK__TempAlloc__DumpTempAllocsToFile);
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, v2) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
