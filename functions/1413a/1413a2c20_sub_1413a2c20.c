/* sub_1413a2c20 @ 0x1413a2c20
 * 141 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a2c51 (indirect)
 *   0x1413a2c7e sub_14139f9c0
 *   0x1413a2c95 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200ed70 g_14200ed70 stored
 * interface:
 *   signature: void sub_1413a2c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a2c20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2c20_1) == 8, "");

struct s_1413a2c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2c20_0) == 8, "");

// 0x1413a2c20 sub_1413a2c20 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1413a2c20(struct s_1413a2c20_0 *a1, struct s_1413a2c20_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = *(uint32_u *)a3;
    local_28 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_20 = (uint64_t)a1;
    local_28 = (uint64_t)&g_14200ed70;
    local_18 = a2->f0x0_32;
    local_14 = a2->f0x4_32;
    local_10 = v1;
    sub_14139f9c0(a1, &local_28);
    v2 = (void *)local_20;
    local_28 = (uint64_t)&g_14200ea30;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return;
}
