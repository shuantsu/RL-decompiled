/* sub_14141d460 @ 0x14141d460
 * 349 bytes, 8 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141d4e8 (indirect)
 *   0x14141d587 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14141d460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141d460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d460_0) == 40, "");

// 0x14141d460 sub_14141d460 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14141d460(struct s_14141d460_0 *a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v11, v12, v13, v18, v19, v20;
    void *v3, *v10, *v14, *v16, *v17;
    uint8_t v8;
    uint32_t v15;

    v1 = a2 + 1;
    if (v1 >= a3) {
        return;
    }
    v2 = a2;
    do {
        v3 = (void *)a1->f0x20_64;
        v4 = v2 >> 4 << 3;
        v5 = (uint64_t)((uint32_t)v2 & 0xf) * 12;
        v6 = v2 + 1;
        v7 = v6 >> 4;
        v8 = (uint8_t)a4(*(uint64_u *)(v3 + (v7 << 3)) + (uint64_t)((uint32_t)v6 & 0xf) * 12, *(uint64_u *)(v3 + v4) + v5, v7, v3) /* likely */;
        while (v8 != 0) {
            v9 = v6;
            v10 = (void *)a1->f0x20_64;
            v11 = *(uint64_u *)(v10 + v4) + v5;
            v6 = v9 - 1;
            v12 = *(uint64_u *)(v10 + (v9 >> 4 << 3)) + (uint64_t)((uint32_t)v9 & 0xf) * 12;
            v13 = *(uint64_u *)v12;
            v14 = (void *)(v12 + 8);
            v15 = *(uint32_u *)v14;
            *(uint64_u *)v12 = *(uint64_u *)v11;
            v16 = (void *)(v11 + 8);
            *(uint32_u *)v14 = *(uint32_u *)v16;
            *(uint64_u *)v11 = v13;
            *(uint32_u *)v16 = v15;
            if (v6 <= a2) break;
            v17 = (void *)a1->f0x20_64;
            v18 = v9 - 2;
            v19 = v6 >> 4;
            v4 = v18 >> 4 << 3;
            v5 = (uint64_t)((uint32_t)v18 & 0xf) * 12;
            v8 = (uint8_t)a4(*(uint64_u *)(v17 + (v19 << 3)) + (uint64_t)((uint32_t)v6 & 0xf) * 12, *(uint64_u *)(v17 + v4) + v5, v19, v17) /* likely */;
        }
        v20 = v1 + 1;
        v2 = v1;
        v1 = v20;
    } while (v1 < a3);
    return;
}
