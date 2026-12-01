/* sub_141167980 @ 0x141167980
 * 275 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411679e6 (indirect)
 *   0x141167a00 (indirect)
 *   0x141167a20 (indirect)
 *   0x141167a32 (indirect)
 *   0x141167a65 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141167980(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141167980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167980_32) == 104, "");

// 0x141167980 sub_141167980 (275 bytes)
// likely: that there is no result (heuristic)
void sub_141167980(void *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v7, v8;
    int32_t v4, v9;
    struct s_141167980_32 *v5;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a1 + 16;
    v2 = 8;
    for (;;) {
        if (*(int32_u *)v1 < 1) goto continue_b12;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + *(uint64_u *)(v1 - 16));
            if (v5 == NULL) goto continue_b11;
            v6 = v5->f0x28_64;
            if (v6 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
                v5->f0x28_64 = 0;
            }
            v5->f0x60_64 = 0;
            v7 = v5->f0x50_64;
            if (v7 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v7) /* likely */;
            }
            v5->f0x50_64 = 0;
            v5->f0x58_64 = 0;
            v5->f0x18_64 = 0;
            v8 = v5->f0x8_64;
            if (v8 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v8) /* likely */;
            }
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0;
            ((fn_t)*(uint64_u *)&g_142398528)(v5) /* likely */;
        continue_b11:
            v9 = v4 + 1;
            v3 = v3 + 8;
            v4 = v9;
        } while (v4 < *(int32_u *)v1);
    continue_b12:
        if (v2 != 1) {
            v1 = v1 + 24;
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    eh_vector_destructor_iterator(a1, (uint32_t)(v2 + 23), (uint32_t)(v2 + 7), sub_1411669e0);
    ((fn_t)*(uint64_u *)&g_142398528)(a1) /* likely */; return;
}
