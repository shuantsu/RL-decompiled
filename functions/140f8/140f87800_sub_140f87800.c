/* sub_140f87800 @ 0x140f87800
 * 314 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f878f6 sub_140f87d80
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f87800(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f87800 sub_140f87800 (314 bytes)
// likely: the result (heuristic)
int8_t sub_140f87800(int32_t a1, int32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v10, *v13;
    uint64_t v2, v3, v5, v9;
    int32_t v7;
    int64_t v8;
    uint32_t v11, v12, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a5;
    v2 = a1;
    v3 = a2;
    v4 = a4 + ((uint64_t)((*(uint32_u *)(v1 + (v2 << 2)) & 0xfffffff) << 2) << 2);
    v5 = (*(uint32_u *)(v1 + (v3 << 2)) & 0xfffffff) << 2;
    v6 = a4 + (v5 << 2);
    if (a3 < 1) {
        return 1;
    }
    v7 = 1;
    v8 = 0;
    do {
        if (v7 >= a3) {
            v9 = 0;
        } else {
            v9 = v8 + 1;
        }
        if ((uint64_t)v8 == v2 || v9 == v2 || (uint64_t)v8 == v3 || v9 == v3) goto continue_b19;
        v10 = a4 + ((uint64_t)((*(uint32_u *)(v1 + (v8 << 2)) & 0xfffffff) << 2) << 2);
        v11 = *(uint32_u *)v4;
        v12 = *(uint32_u *)v10;
        v13 = a4 + ((uint64_t)((*(uint32_u *)(v1 + (v9 << 2)) & 0xfffffff) << 2) << 2);
        if (v11 == v12) {
            v14 = *(uint32_u *)(v10 + 8);
            if (*(uint32_u *)(v4 + 8) == v14) {
                v5 = v14;
                goto continue_b19;
            }
        }
        v15 = *(uint32_u *)v6;
        if (v15 == v12) {
            v16 = *(uint32_u *)(v10 + 8);
            if (*(uint32_u *)(v6 + 8) == v16) {
                v5 = v16;
                goto continue_b19;
            }
        }
        v17 = *(uint32_u *)v13;
        if (v11 == v17) {
            v18 = *(uint32_u *)(v13 + 8);
            if (*(uint32_u *)(v4 + 8) == v18) {
                v5 = v18;
                goto continue_b19;
            }
        }
        if (v15 == v17) {
            v19 = *(uint32_u *)(v13 + 8);
            if (*(uint32_u *)(v6 + 8) == v19) {
                v5 = v19;
                goto continue_b19;
            }
        }
        v5 = sub_140f87d80(v4, v6, v10, v13);
        if ((uint8_t)v5 != 0) {
            return 0;
        }
    continue_b19:
        v8 = v8 + 1;
        v7 = v7 + 1;
    } while (v8 < a3);
    return 1;
}
