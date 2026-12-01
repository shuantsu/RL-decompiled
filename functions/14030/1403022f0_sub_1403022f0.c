/* sub_1403022f0 @ 0x1403022f0
 * 458 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140302343 (indirect)
 *   0x14030236c memmove (import)
 *   0x140302389 sub_1402d7bd0
 *   0x1403023b7 sub_140324c10
 *   0x140302413 (indirect)
 *   0x14030243c memmove (import)
 *   0x140302459 sub_1402d7bd0
 *   0x140302487 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403022f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403022f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403022f0_0) == 312, "");

// 0x1403022f0 sub_1403022f0 (458 bytes)
// likely: that there is no result (heuristic)
void sub_1403022f0(struct s_1403022f0_0 *a1)
{
    int32_t v1, v2, v4, v7, v9, v11, v12, v13, v15, v18, v20, v22;
    uint64_t v3, v5, v8, v10, v14, v16, v19, v21;
    void *v6, *v17;

    v1 = a1->f0x120_32;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (int64_t)v2 << 4;
        v4 = v2;
        v5 = (int64_t)v1 << 4;
        do {
            v6 = *(ptr_u *)(v3 + a1->f0x118_64);
            if (v6 != NULL) {
                if ((uint32_t)VCALL(v6, 14)(v6) /* likely */ == 0) goto continue_b10;
            }
            v7 = ~v4 + a1->f0x120_32;
            if (v7 != 0) {
                v8 = a1->f0x118_64;
                memmove(v3 + v8, v5 + v8, (int64_t)v7 << 4) /* likely */;
            }
            a1->f0x120_32 = a1->f0x120_32 - 1;
            v9 = (uint32_t)sub_1402d7bd0(a1->f0x120_32, a1->f0x124_32, 16);
            if ((uint32_t)v9 == a1->f0x124_32) goto continue_b10;
            a1->f0x124_32 = v9;
            v10 = a1->f0x118_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x118_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
            }
        continue_b10:
            v11 = v4 - 1;
            v3 = v3 - 16;
            v4 = v11;
            v5 = v5 - 16;
        } while (v4 > -1);
    }
    v12 = a1->f0x130_32;
    v13 = v12 - 1;
    if (v13 < 0) {
        return;
    }
    v14 = (int64_t)v13 << 4;
    v15 = v13;
    v16 = (int64_t)v12 << 4;
    do {
        v17 = *(ptr_u *)(v14 + a1->f0x128_64);
        if (v17 != NULL) {
            if ((uint32_t)VCALL(v17, 14)(v17) /* likely */ == 0) goto continue_b21;
        }
        v18 = ~v15 + a1->f0x130_32;
        if (v18 != 0) {
            v19 = a1->f0x128_64;
            memmove(v14 + v19, v16 + v19, (int64_t)v18 << 4) /* likely */;
        }
        a1->f0x130_32 = a1->f0x130_32 - 1;
        v20 = (uint32_t)sub_1402d7bd0(a1->f0x130_32, a1->f0x134_32, 16);
        if ((uint32_t)v20 == a1->f0x134_32) goto continue_b21;
        a1->f0x134_32 = v20;
        v21 = a1->f0x128_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x128_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
        }
    continue_b21:
        v22 = v15 - 1;
        v14 = v14 - 16;
        v15 = v22;
        v16 = v16 - 16;
    } while (v15 > -1);
    return;
}
