/* sub_14173d620 @ 0x14173d620
 * 278 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173d6fb memcpy (import)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14173d620(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d740_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14173d620 sub_14173d620 (278 bytes)
// likely: the result (heuristic)
int8_t sub_14173d620(void *a1, uint32_t a2)
{
    uint64_t v1, v18;
    void *v2, *v3, *v4, *v5, *v6, *v13, *v14, *v15;
    uint32_t v7, v8, v9, v11, v12, v19;
    uint8_t v10, v16, v17;

    if (a2 == 0) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1 * 48;
        v3 = *(ptr_u *)(v2 + 8);
        v4 = v2 + 42;
        *(uint8_t *)v4 = 0;
        v5 = v2 + 24;
        *(ptr_u *)v5 = v3;
        v6 = v2 + 32;
        *(uint32_u *)v6 = 0xffffffff;
        if (v3 == NULL) goto continue_b16;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = v7 << 7;
            *(uint32_u *)v6 = v9;
            v10 = *(uint8_t *)v3;
            v3 = v3 + 1;
            *(ptr_u *)v5 = v3;
            v11 = ((uint32_t)v10 & 0x7f) | v9;
            *(uint32_u *)v6 = v11;
            if (v10 < 128) break;
            v12 = v8 + 1;
            if (v12 >= 4) {
                if (v8 != 3) break;
                *(uint32_u *)v6 = 0xffffffff;
                return 0;
            }
            v7 = v11;
            v8 = v12;
        }
        if (v11 == -1) break;
        v13 = v2 + 16;
        if ((uint64_t)v3 >= *(uint64_u *)v13) break;
        v14 = v2 + 36;
        *(uint32_u *)v14 = 0;
        *(uint16_u *)(v2 + 40) = 0;
        v15 = *(ptr_u *)v5;
        if (v15 == NULL) goto continue_b16;
        v16 = 6;
        if (*(int8_t *)v15 >= 0) {
            v17 = *(uint8_t *)v4;
            if (v17 != 0) {
                *(uint8_t *)v14 = v17;
                v16 = 5;
                v14 = v2 + 37;
            }
        }
        v18 = *(uint64_u *)v13;
        if (v16 + (uint64_t)v15 > v18) {
            v16 = (uint8_t)v18 - (uint8_t)(uint64_t)v15;
        }
        memcpy(v14, v15, v16, v2) /* likely */;
    continue_b16:
        v19 = (uint32_t)v1 + 1;
        if (v19 >= a2) {
            return 1;
        }
        v1 = v19;
    }
    return 0;
}
