/* sub_1416ca110 @ 0x1416ca110
 * 128 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x1416ca141 sub_1416d5b30
 * structure: 2 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1416ca110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ca110 sub_1416ca110 (128 bytes)
__regs_t sub_1416ca110(void *a1, void *a2)
{
    uint128_t xmm0; // = xmm0 at entry
    void *v1;
    uint64_t v2, v5, v7, v8;
    uint8_t v3, v4;
    uint32_t v6;

    v1 = a2;
    v2 = (uint64_t)a2;
    for (;;) {
        v3 = *(uint8_t *)v1;
        if (v3 != 0) {
            v4 = *(uint8_t *)(v1 + 1);
            v5 = sub_1416d5b30(v3, v4);
            v2 = v4;
        } else {
            v5 = *(uint8_t *)(a1 + *(uint8_t *)(v1 + 1) + 144);
        }
        v6 = (uint32_t)v5 - 5;
        if (v6 > 24) {
            return __regs(/*rax*/ (uint32_t)((uint64_t)v1 - (uint64_t)a2), /*xmm0*/ xmm0);
        }
        v7 = *(uint8_t *)((int64_t)(int32_t)v6 + 5392605600);
        v8 = (uint64_t)*(uint32_u *)((v7 << 2) + 0x1416ca190) + 0x140000000;
        switch ((int64_t)(int32_t)v6) {
        case 0: case 17: case 18: case 19: case 20: case 21: case 22: case 24:
            v1 = v1 + 2;
            continue;
        case 1:
            v1 = v1 + 3;
            continue;
        case 2:
            v1 = v1 + 4;
            continue;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 23:
            break;
        default:
            __indirect_jump(__undef64(), /*rax*/ v7, /*rcx*/ v8, /*rdx*/ v2, /*r8*/ v1, /*r9*/ a1, /*r10*/ a2, /*r11*/ 0x140000000);
        }
        return __regs(/*rax*/ (uint32_t)((uint64_t)v1 - (uint64_t)a2), /*xmm0*/ xmm0);
    }
}
