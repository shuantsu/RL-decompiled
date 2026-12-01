/* sub_140904120 @ 0x140904120
 * 294 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090415d sub_140324c10
 *   0x140904184 sub_1402dae00
 *   0x14090421d sub_1402e4f10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140904120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_64, f0xe8_32, f0xec_32, f0x108_32, f0x10c_32, f0x110_64, f0x120_64, f0x128_32 */

// 0x140904120 sub_140904120 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140904120(struct class_141ce1b48 *a1)
{
    uint64_t v1, v5, v8, v10;
    int32_t v2, v3, v4, v6, v7, v9, v11;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0xe8_32 = 0;
    if (a1->f0xec_32 != 0) {
        a1->f0xec_32 = 0;
        v1 = a1->f0xe0_64;
        if (v1 != 0) {
            a1->f0xe0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x110_64 = 0;
    a1->f0x108_32 = 0;
    if (a1->f0x10c_32 != 0) {
        a1->f0x10c_32 = 0;
        sub_1402dae00((void *)a1 + 240, 0);
    }
    v2 = a1->f0x128_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0x120_64;
                v6 = v4 + 1;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 280 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v7 = a1->f0x128_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    if ((int32_t)a1->f0xd0_32 < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(v8 + a1->f0xc8_64);
        if (v10 != 0) {
            local_18 = v10;
            local_10 = v9;
            sub_1402e4f10((void *)a1 + 224, shadow_0, &local_18, 0);
        }
        v11 = v9 + 1;
        v8 = v8 + 80;
        v9 = v11;
    } while (v9 < (int32_t)a1->f0xd0_32);
    return;
}
