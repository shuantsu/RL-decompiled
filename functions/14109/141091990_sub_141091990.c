/* sub_141091990 @ 0x141091990
 * 283 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 3 loops, 4 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_141091990(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_32 */

// 0x141091990 sub_141091990 (283 bytes)
// likely: the result (heuristic)
void *sub_141091990(struct class_141f22c48 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v21;
    void *v2, *v4, *v6, *v9, *v14, *v17;
    uint64_t v3, v7, v8, v15, v16;
    uint32_t v5, v10, v12, v13, v18, v20;
    bool v11, v19;

    v1 = a1->f0x120_32 - 1;
    if (v1 < 0) {
        return (void *)a1->f0x118_64;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = (uint32_t)v1;
    do {
        v4 = v2 + v3 * 96;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == 0) goto continue_141091a81;
        v6 = *(ptr_u *)v4;
        if (*(uint32_u *)v6 != -1) {
            v7 = v5;
            v8 = (uint64_t)v6;
            for (;;) {
                v9 = (void *)(v8 + ((uint64_t)(uint32_t)v7 >> 1 << 2));
                v10 = *(uint32_u *)v9;
                if (a2 == v10) {
                    if ((uint64_t)v9 == (uint64_t)v6 + ((uint64_t)v5 << 2)) goto continue_141091a81;
                    break;
                }
                v11 = a2 <= v10;
                v12 = (v11 ? (uint32_t)v7 : (uint32_t)(v7 - 1)) >> 1;
                if (v12 == 0) goto continue_141091a81;
                v7 = v12;
                v8 = v11 ? v8 : (uint64_t)v9 + 4;
            }
        }
        v13 = *(uint32_u *)(v4 + 24);
        if (v13 == 0) goto continue_141091a81;
        v14 = *(ptr_u *)(v4 + 16);
        if (*(uint32_u *)v14 == -1) {
            return v4;
        }
        v15 = v13;
        v16 = (uint64_t)v14;
        for (;;) {
            v17 = (void *)(v16 + ((uint64_t)(uint32_t)v15 >> 1 << 2));
            v18 = *(uint32_u *)v17;
            if (a3 == v18) {
                if ((uint64_t)v17 != (uint64_t)v14 + ((uint64_t)v13 << 2)) break;
                goto continue_141091a81;
            }
            v19 = a3 <= v18;
            v20 = (v19 ? (uint32_t)v15 : (uint32_t)(v15 - 1)) >> 1;
            if (v20 == 0) goto continue_141091a81;
            v15 = v20;
            v16 = v19 ? v16 : (uint64_t)v17 + 4;
        }
        return v4;
    continue_141091a81:
        v21 = (uint32_t)v3 - 1;
        v3 = (uint32_t)v21;
    } while (v21 > -1);
    return (void *)a1->f0x118_64;
}
