/* sub_14009d740 @ 0x14009d740
 * 414 bytes, 15 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009d771 sub_14009c650
 *   0x14009d78d sub_14009c7c0
 *   0x14009d8b6 memset (import)
 *   0x14009d8bb _errno (import)
 * tail calls:
 *   memcpy
 *   _invalid_parameter_noinfo (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14009d740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009d740 sub_14009d740 (414 bytes)
// likely: that there is no result (heuristic)
void sub_14009d740(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25,
        v26, v27, v28, v29, v30;
    void *v3, *v10, *v12, *v21, *v23, *v32;
    bool v31;

    v1 = a6;
    sub_14009c650(a1, a2, a3, a5, v1);
    v2 = v1 << 3;
    v3 = a2 + v2;
    sub_14009c7c0(a2, v3, a3, a1, a4, v1);
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 << 3;
            v8 = (uint64_t)a3 + v2 + 8 + v7;
            v9 = *(uint64_u *)(v8 - 8);
            v10 = a2 + v7;
            v11 = *(uint64_u *)v10;
            v12 = v10 + 8;
            v13 = *(uint64_u *)v12;
            v14 = v9 - v11;
            v15 = (v14 < v6) + (uint64_t)(v9 < v11);
            *(uint64_u *)v10 = v14 - v6;
            v16 = *(uint64_u *)v8;
            v17 = v16 - v13;
            v6 = (v17 < v15) + (uint64_t)(v16 < v13);
            *(uint64_u *)v12 = v17 - v15;
            v5 = v5 + 2;
        } while (v5 < v1);
        v18 = 0;
        v19 = 0;
        do {
            v20 = v18 << 3;
            v21 = a4 + v20;
            v22 = *(uint64_u *)v21;
            v23 = a2 + v20;
            v24 = *(uint64_u *)v23;
            v25 = v24 + v22;
            v26 = add_carry_u64(v25, v19);
            v27 = (uint64_t)v3 + 8 + v20;
            *(uint64_u *)(v27 - 8) = v25 + v19;
            v28 = *(uint64_u *)(v21 + 8);
            v29 = *(uint64_u *)(v23 + 8);
            v30 = v28 + v29;
            v31 = add_carry_u64(v22, v24);
            *(uint64_u *)v27 = v26 + v30 + v31;
            v18 = v18 + 2;
            v19 = adc_carry_u64(v26, v30, v31) + (uint64_t)add_carry_u64(v28, v29);
        } while (v18 < v1);
        v4 = -v6;
    }
    v32 = a2 + ((v4 & v1) << 3);
    if (v32 == a1 || v2 == 0) {
        return;
    }
    if (a1 != NULL) {
        if (v32 != NULL) {
            memcpy(a1, v32, v2) /* likely */; return;
        }
        memset(a1, 0, v2) /* likely */;
    }
    *(uint32_u *)_errno() /* likely */ = 22;
    _invalid_parameter_noinfo() /* likely */; return;
}
