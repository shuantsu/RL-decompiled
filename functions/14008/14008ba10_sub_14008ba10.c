/* sub_14008ba10 @ 0x14008ba10
 * 219 bytes, 10 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008ba2b (indirect)
 *   0x14008ba3c (indirect)
 *   0x14008ba89 sub_14008b840
 *   0x14008bac9 (indirect)
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14008ba10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d7620_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14008ba10 sub_14008ba10 (219 bytes)
// likely: that there is no result (heuristic)
void sub_14008ba10(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r15; // = r15 at entry
    uint64_t r14; // = r14 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v2;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    for (;;) {
        local_8 = r15;
        local_10 = r14;
        local_18 = rsi;
        local_20 = rdi;
        local_28 = rbp;
        local_30 = rbx;
        a4 = (uint32_t)a4;
        if (VCALL(a1, 42)(a1) /* likely */ == 0) break;
        a1 = (void *)VCALL(a1, 42)(a1) /* likely */;
        r15 = local_8;
        r14 = local_10;
        rsi = local_18;
        rdi = local_20;
        rbp = local_28;
        rbx = local_30;
    }
    v1 = (uint64_t)&local_3c;
    for (;;) {
        local_3c = 0xffffffff;
        v2 = sub_14008b840(a1, a2, v1, a3, (uint8_t)a4, /*out rsi*/ &a3, /*out r14*/ &v1, /*out rdi*/ &a2, /*out rbx*/ &a1, /*out rbp*/ &a4) /* likely */;
        if (v2 == 0) goto continue_14008ba93;
        return;
    continue_14008ba93:
        if (local_3c == 0) {
            do {
                local_38 = 0xffffffff;
                if (VCALL(a1, 32)(a1, a2, &local_38, a3, (uint8_t)a4) /* likely */ != 0) {
                    return;
                }
            } while (local_38 != 0);
            return;
        }
    }
}
