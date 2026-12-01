/* sub_14008b840 @ 0x14008b840
 * 322 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b867 (indirect)
 *   0x14008b878 (indirect)
 *   0x14008b8c0 (indirect)
 *   0x14008b8d6 (indirect)
 *   0x14008b8fd (indirect)
 *   0x14008b916 (indirect)
 *   0x14008b93e (indirect)
 *   0x14008b94f (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14008b840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008b840 sub_14008b840 (322 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_14008b840(void *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15; // = r15 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r12; // = r12 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint64_t local_48;
    uint64_t local_40;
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
        local_18 = r13;
        local_20 = r12;
        local_28 = rsi;
        local_30 = rdi;
        local_38 = rbp;
        local_40 = rbx;
        v1 = a5;
        if (VCALL(a1, 42)(a1) /* likely */ == 0) break;
        a1 = (void *)VCALL(a1, 42)(a1) /* likely */;
        r15 = local_8;
        r14 = local_10;
        r13 = local_18;
        r12 = local_20;
        rsi = local_28;
        rdi = local_30;
        rbp = local_38;
        rbx = local_40;
    }
    v2 = *(uint32_u *)a3;
    *(uint32_u *)a3 = 0;
    if (v2 == 0) {
        return 0;
    }
    do {
        if ((uint8_t)VCALL(a1, 25)(a1) /* likely */ == 0) {
            return 0;
        }
        for (;;) {
            if ((uint8_t)VCALL(a1, 17)(a1) /* likely */ == 0) break;
            local_48 = 0xffffffffffffffff;
            v3 = VCALL(a1, 32)(a1, a2, &local_48, a4, v1) /* likely */;
            if (v3 != 0) {
                return v3;
            }
        }
        v4 = VCALL(a1, 15)(a1) /* likely */;
        if (VCALL(a2, 35)(a2, a4, 0, 0, (int32_t)v4 < 0 ? 0xffffffff : (uint32_t)(v4 + 1), v1) /* likely */ != 0) {
            return 1;
        }
        VCALL(a1, 26)(a1) /* likely */;
        v5 = *(uint32_u *)a3 + 1;
        *(uint32_u *)a3 = v5;
    } while (v5 < v2);
    return 0;
}
