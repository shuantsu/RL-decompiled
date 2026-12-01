/* sub_1416d5c80 @ 0x1416d5c80
 * 168 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5cd1 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416d5c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d5c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5c80_0) == 488, "");

// 0x1416d5c80 sub_1416d5c80 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1416d5c80(struct s_1416d5c80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v6;
    void *v2, *v3;
    uint16_t v4, v5;

    v1 = a5;
    if (*(uint64_u *)a2 == (uint64_t)a3) {
        return;
    }
    v2 = a3;
    while (*(uint64_u *)a4 != v1) {
        v3 = *(ptr_u *)a2;
        v4 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint8_t *)v3 << 1) + 488);
        if (v4 != 0) {
            *(ptr_u *)a2 = v3 + 1;
            v5 = v4;
        } else {
            v6 = ((fn_t)a1->f0x1d8_64)(a1->f0x1e0_64, v3, v2, v4) /* likely */;
            v2 = *(ptr_u *)a2;
            *(ptr_u *)a2 = v2 + (int32_t)((uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v2 + 144) - 3);
            v5 = v6;
        }
        *(uint16_u *)*(uint64_u *)a4 = v5;
        *(uint64_u *)a4 = *(uint64_u *)a4 + 2;
        if (*(uint64_u *)a2 == (uint64_t)a3) break;
    }
    return;
}
