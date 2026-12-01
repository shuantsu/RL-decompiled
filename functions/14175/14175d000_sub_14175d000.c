/* sub_14175d000 @ 0x14175d000
 * 517 bytes, 19 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175d179 sub_14175cf50
 *   0x14175d18a sub_14175cf50
 *   0x14175d19a sub_14175cf50
 *   0x14175d1b2 sub_14175cf50
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab9a8 g_1423ab9a8 addr
 *   0x1425578e0 g_1425578e0 read 8
 * interface:
 *   signature: void sub_14175d000(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175d210_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14175d000 sub_14175d000 (517 bytes)
// likely: that there is no result (heuristic)
void sub_14175d000(void *a1, void *a2)
{
    uint64_t v1, v2, v5, v11, v17, v18, v19, v20;
    uint32_t v3, v4, v8, v14;
    void *v6, *v10, *v12, *v16;
    int32_t v7, v9, v13, v15;

    v1 = 2;
    v2 = 3;
    do {
        v3 = *(uint32_u *)(a1 + ((int64_t)((int32_t)(v1 - 1) % 3) << 2));
        v4 = *(uint32_u *)(a1 + ((int64_t)((int32_t)v1 % 3) << 2));
        v5 = 2;
        v6 = a2;
        for (;;) {
            v7 = (int32_t)(v5 - 1) % 3;
            v8 = *(uint32_u *)v6;
            v9 = (int32_t)v5 % 3;
            if ((v8 == v4 && *(uint32_u *)(a2 + ((int64_t)v7 << 2)) == v3) || (v8 == v3 && *(uint32_u *)(a2 + ((int64_t)v7 << 2)) == v4)) {
                v10 = a2 + 12 + ((int64_t)v9 << 2);
                break;
            }
            if ((int32_t)((uint32_t)v5 - 1) >= 3) {
                v10 = (void *)&g_1423ab9a8;
                break;
            }
            v5 = (uint32_t)v5 + 1;
            v6 = v6 + 4;
        }
        v11 = 2;
        v12 = a1;
        for (;;) {
            v13 = (int32_t)(v11 - 1) % 3;
            v14 = *(uint32_u *)v12;
            v15 = (int32_t)v11 % 3;
            if ((v14 == v3 && *(uint32_u *)(a1 + ((int64_t)v13 << 2)) == v4) || (v14 == v4 && *(uint32_u *)(a1 + ((int64_t)v13 << 2)) == v3)) {
                v16 = a1 + (((int64_t)v15 + 3) << 2);
                break;
            }
            if ((int32_t)((uint32_t)v11 - 1) >= 3) {
                v16 = (void *)&g_1423ab9a8;
                break;
            }
            v11 = (uint32_t)v11 + 1;
            v12 = v12 + 4;
        }
        v17 = sub_14175cf50(*(uint64_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)*(int32_u *)v16 << 3)), v4, v3);
        *(uint32_u *)v17 = *(uint32_u *)v10;
        v18 = sub_14175cf50(a1, v3, v4);
        v19 = sub_14175cf50(a2, v4, v3);
        v20 = sub_14175cf50(*(uint64_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)*(int32_u *)v19 << 3)), v3, v4);
        *(uint32_u *)v20 = *(uint32_u *)v18;
        v1 = (uint32_t)v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
