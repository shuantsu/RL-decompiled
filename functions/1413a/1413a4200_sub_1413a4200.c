/* sub_1413a4200 @ 0x1413a4200
 * 179 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4252 (indirect)
 *   0x1413a427f sub_1413a02b0
 *   0x1413a42a0 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200f060 g_14200f060 stored
 * interface:
 *   signature: void sub_1413a4200(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4200_0) == 68, "");

// 0x1413a4200 sub_1413a4200 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1413a4200(struct s_1413a4200_0 *a1, int32_t a2, int32_t a3, void *a4)
{
    int32_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint8_t local_c;

    v1 = a1->f0x40_32 - 1;
    if (a2 > (int32_t)(a1->f0x3c_32 - 1)) {
        return;
    }
    if (a2 < 0) {
        return;
    }
    if (a3 <= v1 && a3 >= 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint32_u *)a4;
        local_28 = (uint64_t)&g_14200ea30;
        VTCALL(v2, 1)(a1) /* likely */;
        local_20 = (uint64_t)a1;
        local_28 = (uint64_t)&g_14200f060;
        local_18 = a2;
        local_14 = a3;
        local_10 = v3;
        local_c = 0;
        sub_1413a02b0(a1, &local_28);
        v4 = (void *)local_20;
        local_28 = (uint64_t)&g_14200ea30;
        if (v4 != NULL) {
            VCALL(v4, 2)(v4) /* likely */;
        }
    }
    return;
}
