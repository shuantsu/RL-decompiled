/* sub_140539b40 @ 0x140539b40
 * 332 bytes, 6 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140539b60 (indirect)
 *   0x140539b78 (indirect)
 *   0x140539b99 sub_1405049c0
 *   0x140539c6b (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140539b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140539b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539b40_32) == 448, "");

// 0x140539b40 sub_140539b40 (332 bytes)
// likely: the result (heuristic)
void *sub_140539b40(void *a1, void *a2)
{
    void *v1, *v3, *v22;
    uint32_t v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v4;
    int32_t v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xffffc000;
    if ((int32_t)VTCALL(v1, 137)(a1) /* likely */ < 1) {
        return a2;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)VCALL(a1, 168)(a1, v2) /* likely */;
        if (v3 == NULL) {
            v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        }
        v4 = sub_1405049c0(v3, shadow_0);
        v5 = *(uint32_u *)a2;
        v6 = v2 + 1;
        v7 = *(uint32_u *)v4;
        v8 = ((v5 | v7) & 1) ^ (v5 & 0xfffffffe);
        v9 = ((v8 | v7) & 2) ^ (v8 & 0xfffffffd);
        v10 = ((v7 | v9) & 4) ^ (v9 & 0xfffffffb);
        v11 = ((v7 | v10) & 8) ^ (v10 & 0xfffffff7);
        v12 = ((v7 | v11) & 0x10) ^ (v11 & 0xffffffef);
        v13 = ((v7 | v12) & 0x20) ^ (v12 & 0xffffffdf);
        v14 = ((v7 | v13) & 0x40) ^ (v13 & 0xffffffbf);
        v15 = ((v7 | v14) & 0x80) ^ (v14 & 0xffffff7f);
        v16 = ((v7 | v15) & 0x100) ^ (v15 & 0xfffffeff);
        v17 = ((v7 | v16) & 0x200) ^ (v16 & 0xfffffdff);
        v18 = ((v7 | v17) & 0x400) ^ (v17 & 0xfffffbff);
        v19 = ((v7 | v18) & 0x800) ^ (v18 & 0xfffff7ff);
        v20 = ((v7 | v19) & 0x1000) ^ (v19 & 0xffffefff);
        v21 = ((v7 | v20) & 0x2000) ^ (v20 & 0xffffdfff);
        v22 = *(ptr_u *)a1;
        *(uint32_u *)a2 = v21;
        if (v6 < (int32_t)VTCALL(v22, 137)(a1, v21) /* likely */) {
            v2 = v6;
        } else {
            break;
        }
    }
    return a2;
}
