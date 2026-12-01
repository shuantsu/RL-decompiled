/* sub_141739de0 @ 0x141739de0
 * 291 bytes, 18 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141739e05 sub_14173a600
 *   0x141739e5f sub_14173a300
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141739de0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141739de0 sub_141739de0 (291 bytes)
// likely: the result (heuristic)
void *sub_141739de0(void *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v6, v10, v12, v15;
    uint32_t v4, v7, v8, v9, v11, v14, v16, v17, v18;
    bool v13;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (uint32_t)sub_14173a600(a1, a2);
    if (v4 > 511) {
        return NULL;
    }
    v5 = v4;
    do {
        v6 = sub_14173a300(a1, (uint32_t)v5, a3, a4, v1, v2, 0, v3);
        if (v6 != 0) {
            return (void *)v6;
        }
        v7 = v5 + 1;
        v8 = v7 >> 6;
        v9 = v7 & 0x3f;
        if (v9 == 0) {
            v10 = v8;
        } else {
            v11 = 64 - v9;
            v12 = (((uint64_t)1 << ((uint8_t)v11 & 0x3f)) - 1) & *(uint64_u *)(a1 + ((uint64_t)v8 << 3));
            v10 = v8 + 1;
            v13 = v12 == 0;
            if (v13) {
                v6 = v11;
            } else {
                v6 = v13 ? (uint64_t)v11 : 63 - clz64(v12);
                if ((uint32_t)v6 != -1) {
                    v14 = ((uint32_t)v10 << 6) - (uint32_t)v6 - 1;
                    goto continue_b15;
                }
            }
        }
        if ((uint32_t)v10 <= 7) {
            do {
                v15 = *(uint64_u *)(a1 + (v10 << 3));
                if (v15 != 0) {
                    v6 = v15 == 0 ? v6 : 63 - clz64(v15);
                } else {
                    v6 = 0xffffffff;
                }
                v16 = (uint32_t)v10 + 1;
                if ((uint32_t)v6 != -1) {
                    v17 = v16;
                    v14 = (v17 << 6) - (uint32_t)v6 - 1;
                    goto continue_b15;
                }
                v10 = v16;
            } while (v16 < 8);
        }
        v14 = 0xffffffff;
    continue_b15:
        v18 = v14 == -1 ? 512 : v14;
        v5 = v18;
    } while (v18 < 512);
    return NULL;
}
