/* sub_1413a3750 @ 0x1413a3750
 * 173 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3789 (indirect)
 *   0x1413a37c8 sub_14139fe70
 *   0x1413a37df (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200ef48 g_14200ef48 stored
 * interface:
 *   signature: void sub_1413a3750(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a3750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3750_0) == 8, "");

// 0x1413a3750 sub_1413a3750 (173 bytes)
// likely: that there is no result (heuristic)
void sub_1413a3750(struct s_1413a3750_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    void *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18;

    local_38 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_30 = (uint64_t)a1;
    local_38 = (uint64_t)&g_14200ef48;
    local_1c = a5;
    local_18 = a6;
    local_28 = a2;
    local_24 = a3;
    local_20 = a4;
    sub_14139fe70(a1, &local_38);
    v1 = (void *)local_30;
    local_38 = (uint64_t)&g_14200ea30;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    return;
}
