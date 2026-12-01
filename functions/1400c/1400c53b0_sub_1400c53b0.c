/* sub_1400c53b0 @ 0x1400c53b0
 * 141 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c5440, catch sub_1400c5460, unwind sub_1400c5480
 * calls:
 *   0x1400c53c7 bool std::uncaught_exception(void) (import)
 *   0x1400c53f4 (indirect)
 *   0x1400c5411 void std::ios_base::clear(int, bool) (import)
 *   0x1400c5432 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c53b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c53b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c53b0_32) == 8, "");

// 0x1400c53b0 sub_1400c53b0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1400c53b0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_20 = (uint64_t)a1;
    if ((uint8_t)std__uncaught_exception() /* likely */ == 0) {
        v1 = *(ptr_u *)a1;
        v2 = v1 + *(int32_u *)(*(uint64_u *)v1 + 4);
        if (*(uint32_u *)(v2 + 16) == 0 && (*(uint8_t *)(v2 + 24) & 2) != 0) {
            v3 = *(ptr_u *)(v2 + 72);
            if ((uint32_t)VCALL(v3, 13)(v3) /* likely */ == -1) {
                v4 = v1 + *(int32_u *)(*(uint64_u *)v1 + 4);
                std__ios_base__clear(v4, *(uint32_u *)(v4 + 16) | 4, 0) /* likely */;
            }
        }
    }
    v5 = *(ptr_u *)a1;
    v6 = *(ptr_u *)(v5 + *(int32_u *)(*(uint64_u *)v5 + 4) + 72);
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    return;
}
