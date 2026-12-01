/* sub_140532500 @ 0x140532500
 * 249 bytes, 1 blocks, 88 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140532500(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140532500 sub_140532500 (249 bytes)
// likely: the result (heuristic)
void *sub_140532500(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint32_u *)a1;
    v2 = ((v1 | *(uint32_u *)a2) & 1) ^ (v1 & 0xfffffffe);
    *(uint32_u *)a1 = v2;
    v3 = ((v2 | *(uint32_u *)a2) & 2) ^ (v2 & 0xfffffffd);
    *(uint32_u *)a1 = v3;
    v4 = ((v3 | *(uint32_u *)a2) & 4) ^ (v3 & 0xfffffffb);
    *(uint32_u *)a1 = v4;
    v5 = ((v4 | *(uint32_u *)a2) & 8) ^ (v4 & 0xfffffff7);
    *(uint32_u *)a1 = v5;
    v6 = ((v5 | *(uint32_u *)a2) & 0x10) ^ (v5 & 0xffffffef);
    *(uint32_u *)a1 = v6;
    v7 = ((v6 | *(uint32_u *)a2) & 0x20) ^ (v6 & 0xffffffdf);
    *(uint32_u *)a1 = v7;
    v8 = ((v7 | *(uint32_u *)a2) & 0x40) ^ (v7 & 0xffffffbf);
    *(uint32_u *)a1 = v8;
    v9 = ((v8 | *(uint32_u *)a2) & 0x80) ^ (v8 & 0xffffff7f);
    *(uint32_u *)a1 = v9;
    v10 = ((v9 | *(uint32_u *)a2) & 0x100) ^ (v9 & 0xfffffeff);
    *(uint32_u *)a1 = v10;
    v11 = ((v10 | *(uint32_u *)a2) & 0x200) ^ (v10 & 0xfffffdff);
    *(uint32_u *)a1 = v11;
    v12 = ((v11 | *(uint32_u *)a2) & 0x400) ^ (v11 & 0xfffffbff);
    *(uint32_u *)a1 = v12;
    v13 = ((v12 | *(uint32_u *)a2) & 0x800) ^ (v12 & 0xfffff7ff);
    *(uint32_u *)a1 = v13;
    v14 = ((v13 | *(uint32_u *)a2) & 0x1000) ^ (v13 & 0xffffefff);
    *(uint32_u *)a1 = v14;
    *(uint32_u *)a1 = ((v14 | *(uint32_u *)a2) & 0x2000) ^ (v14 & 0xffffdfff);
    return a1;
}
