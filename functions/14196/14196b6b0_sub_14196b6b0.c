/* sub_14196b6b0 @ 0x14196b6b0
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcStack.h:17
 * 125 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196b6c6 sub_14194c6f0
 *   0x14196b6d0 sub_14194c6f0
 *   0x14196b6ec sub_1417dc600
 *   0x14196b708 sub_1417dc600
 *   0x14196b721 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a5c70 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_14196b6b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b4a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196b6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b6b0_0) == 88, "");

// 0x14196b6b0 sub_14196b6b0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14196b6b0(struct s_14196b6b0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_14194c6f0((void *)a1 + 112);
    sub_14194c6f0((void *)a1 + 96);
    if (a1->f0x50_64 != 0) {
        sub_1417dc600();
    }
    if (a1->f0x40_64 != 0) {
        sub_1417dc600();
    }
    eh_vector_destructor_iterator(a1, 16, 3, sub_141955b80);
    return;
}
