/* sub_14122de90 @ 0x14122de90
 * 431 bytes, 13 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122dea2 __chkstk
 *   0x14122e025 sub_14122db00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14122de90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122de90 sub_14122de90 (431 bytes)
// likely: the result (heuristic)
int32_t sub_14122de90(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17;
    uint32_t v3;
    void *v9;
    uint8_t v15;

    v1 = a5;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    __chkstk();
    v6 = *(uint64_u *)a1;
    v7 = (v5 != 1) + v4;
    if (v7 > v6) {
        return 0;
    }
    if (v5 == 1) {
        v8 = 0xffffffffffffffff;
    } else {
        v9 = (void *)(a3 - 1 + v6);
        v10 = *(uint8_t *)v9;
        if (v3 != 0) {
            *(uint64_u *)a1 = v6 - v10 - v4 - 1;
            return 1;
        }
        v11 = v10 + v7;
        v12 = (((((v6 - v11) ^ v11) | (v6 ^ v11)) ^ v6) >> 63) - 1;
        v13 = v6 < 256 ? v6 : 256;
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = v14 >> 63;
                v16 = v14 + 1;
                v12 = v12 & ~((uint8_t)((((uint8_t)((v10 - v14) >> 63) ^ v15) | v15) - 1) & (*(uint8_t *)v9 ^ v10));
                v14 = v16;
                v9 = v9 - 1;
            } while (v14 < v13);
        }
        v8 = -(((uint64_t)(uint8_t)~v12 - 1) >> 63);
        *(uint64_u *)a1 = v6 - ((v10 + 1) & v8);
    }
    v17 = sub_14122db00(a1, a2, a3, a4, v1, v5, v4, v8, v2);
    return v17;
}
