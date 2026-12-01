/* sub_141857b10 @ 0x141857b10
 * 251 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857bd8 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141857b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141857890_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141857b10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857b10_2) == 8, "");

// 0x141857b10 sub_141857b10 (251 bytes)
// likely: the result (heuristic)
int8_t sub_141857b10(void *a1, void *a2, struct s_141857b10_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9;
    uint8_t v3;
    void *v8, *v11;
    uint64_t v10;

    v1 = a5;
    v2 = a9;
    v3 = a7;
    v4 = a6;
    v5 = a8;
    if (a4 == 0) {
        return 0;
    }
    if (a3->f0x4_32 != 0) {
        a3->f0x4_32 = 0;
    }
    v6 = (uint32_t)-(int32_t)(*(uint32_u *)a1 != 0) & 4;
    v7 = v4 == 0 ? v6 : v6 | 1;
    v8 = a1 + 8;
    v9 = 1;
    v10 = 2;
    do {
        v11 = *(ptr_u *)v8;
        if (v11 != NULL && (v5 & v9) != 0) {
            VCALL(v11, 7)(v11, a2, a3, a4, v1, v3 == 0 ? v7 : v7 | 2, v2) /* likely */;
        }
        v8 = v8 + 8;
        v9 = rol32(v9, 1);
        v10 = v10 - 1;
    } while (v10 != 0);
    return 1;
}
