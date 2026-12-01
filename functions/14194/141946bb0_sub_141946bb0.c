/* sub_141946bb0 @ 0x141946bb0
 * 268 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141946c9b sub_141946bb0
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141946bb0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141946bb0 sub_141946bb0 (268 bytes)
// likely: the result (heuristic)
uint64_t sub_141946bb0(uint64_t a1, void *a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v12;
    int32_t v3, v16, v17;
    uint32_t v8, v11, v14, v15;
    void *v9, *v10, *v13;

    v1 = (uint32_t)a4;
    v2 = a3;
    for (;;) {
        v3 = v1 + v2;
        v4 = (uint32_t)v2;
        v5 = (uint32_t)((v3 - (v3 >> 31)) >> 1);
        v6 = *(uint64_u *)(*(uint64_u *)a2 + (v5 << 3));
        if ((int32_t)v2 > a4) {
            v7 = v1;
            v8 = v4;
        } else {
            v8 = v4;
            v7 = v1;
            for (;;) {
                v9 = *(ptr_u *)a2;
                for (;;) {
                    v10 = v9 + ((uint64_t)v8 << 3);
                    v11 = *(uint32_u *)v10;
                    if (v11 >= (uint32_t)v6 && (v11 > (uint32_t)v6 || *(uint32_u *)(v10 + 4) >= (uint32_t)(v6 >> 32))) break;
                    v8 = v8 + 1;
                }
                for (;;) {
                    v12 = (uint64_t)(uint32_t)v7 << 3;
                    v13 = v9 + v12;
                    v14 = *(uint32_u *)v13;
                    if ((uint32_t)v6 < v14) goto continue_141946c4c;
                    if ((uint32_t)v6 > v14) {
                        v5 = v14;
                        break;
                    }
                    v15 = *(uint32_u *)(v13 + 4);
                    if ((uint32_t)(v6 >> 32) >= v15) {
                        v5 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(v6 >> 32) < v15);
                        break;
                    }
                continue_141946c4c:
                    v7 = (uint32_t)v7 - 1;
                }
                if ((int32_t)v8 > (int32_t)v7) break;
                v16 = (uint32_t)v7 - 1;
                v17 = v8 + 1;
                v5 = *(uint64_u *)v10;
                *(uint64_u *)v10 = *(uint64_u *)v13;
                *(uint64_u *)(v12 + *(uint64_u *)a2) = v5;
                if (v17 > v16) {
                    v7 = (uint32_t)v16;
                    v8 = v17;
                    break;
                }
                v8 = v17;
                v7 = (uint32_t)v16;
            }
        }
        if ((int32_t)v2 < (int32_t)v7) {
            v5 = sub_141946bb0(a1, a2, v4, v7) /* likely */;
        }
        if ((int32_t)v8 >= a4) {
            return v5;
        }
        v2 = v8;
    }
}
