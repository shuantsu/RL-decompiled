/* sub_141857c20 @ 0x141857c20
 * 218 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857cc0 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141857c20(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141857890_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141857c20 sub_141857c20 (218 bytes)
// likely: the result (heuristic)
int8_t sub_141857c20(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v5, v8;
    uint64_t v3;
    void *v4, *v6, *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        return 0;
    }
    v1 = a7;
    v2 = a8;
    v3 = a5;
    shadow_2 = a6;
    v4 = a1 + 8;
    v5 = 0;
    do {
        v6 = *(ptr_u *)v4;
        if (v6 != NULL && (v1 >> (v5 & 0x1f)) & 1) {
            v7 = *(ptr_u *)v6;
            local_38 = v2;
            local_40 = (uint64_t)&shadow_2;
            local_48 = v3;
            if (((uint8_t)VTCALL(v7, 8)(v6) /* likely */ & 1) != 0) break;
        }
        v8 = v5 + 1;
        v4 = v4 + 8;
        v5 = v8;
    } while (v5 < 2);
    return 1;
}
