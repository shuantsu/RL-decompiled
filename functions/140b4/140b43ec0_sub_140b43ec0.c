/* sub_140b43ec0 @ 0x140b43ec0
 * 137 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b43edf (indirect)
 *   0x140b43efc (indirect)
 *   0x140b43f1c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b43f37 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b43ec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b43ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43ec0_0) == 176, "");

// 0x140b43ec0 sub_140b43ec0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_140b43ec0(struct s_140b43ec0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    v3 = a1->f0xa0_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 225)(v4, v3) /* likely */;
    }
    eh_vector_destructor_iterator((void *)a1 + 136, 8, 3, sub_1402d3820);
    eh_vector_destructor_iterator((void *)a1 + 112, 8, 3, sub_1402d3850);
    class_141b7b258__dtor((struct class_141b7b258 *)a1); return;
}
