/* sub_1413a2d90 @ 0x1413a2d90
 * 195 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a2dda (indirect)
 *   0x1413a2e08 sub_14139fb50
 *   0x1413a2e2a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200edf0 g_14200edf0 stored
 * interface:
 *   signature: i64@rax sub_1413a2d90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a2d90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a2d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2d90_0) == 68, "");

// 0x1413a2d90 sub_1413a2d90 (195 bytes)
// likely: the result (heuristic)
void *sub_1413a2d90(struct s_1413a2d90_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 >= a1->f0x3c_32) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if (a4 >= a1->f0x40_32) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if ((int32_t)a3 >= 0 && (int32_t)a4 >= 0) {
        v1 = (void *)a1->f0x0_64;
        local_38 = (uint64_t)&g_14200ea30;
        VTCALL(v1, 1)(a1) /* likely */;
        local_30 = (uint64_t)a1;
        local_38 = (uint64_t)&g_14200edf0;
        local_28 = a3;
        local_20 = (uint64_t)&shadow_2;
        local_24 = a4;
        sub_14139fb50(a1, &local_38);
        v2 = (void *)local_30;
        v3 = shadow_2;
        local_38 = (uint64_t)&g_14200ea30;
        *(uint32_u *)a2 = v3;
        if (v2 == NULL) {
            return a2;
        }
        VCALL(v2, 2)(v2) /* likely */;
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
