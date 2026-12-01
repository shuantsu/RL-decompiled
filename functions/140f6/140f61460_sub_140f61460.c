/* sub_140f61460 @ 0x140f61460
 * 345 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f614a0 (indirect)
 *   0x140f614c3 (indirect)
 *   0x140f614ed memmove (import)
 *   0x140f6150a sub_1402d7bd0
 *   0x140f6153a sub_140324c10
 *   0x140f6158a (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f61460(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f61460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[304];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61460_0) == 332, "");

// 0x140f61460 sub_140f61460 (345 bytes)
// likely: the result (heuristic)
int32_t sub_140f61460(struct s_140f61460_0 *a1)
{
    int32_t v1, v3, v4, v7, v12, v13;
    uint64_t v2, v8, v9, v10;
    void *v5, *v6;
    uint32_t v11;

    v1 = a1->f0x140_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 1;
    do {
        v5 = *(ptr_u *)(v2 + a1->f0x138_64);
        if ((uint32_t)VCALL(v5, 9)(v5) /* likely */ == 0) goto continue_b13;
        v6 = *(ptr_u *)(v2 + a1->f0x138_64);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1) /* likely */;
        }
        v7 = ~v3 + a1->f0x140_32;
        if (v7 != 0) {
            v8 = a1->f0x138_64;
            memmove(v8 + ((int64_t)v3 << 3), v8 + ((int64_t)v4 << 3), (int64_t)v7 << 3) /* likely */;
        }
        a1->f0x140_32 = a1->f0x140_32 - 1;
        v9 = sub_1402d7bd0(a1->f0x140_32, a1->f0x144_32, 8);
        if ((uint32_t)v9 != a1->f0x144_32) {
            a1->f0x144_32 = v9;
            v10 = a1->f0x138_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a1->f0x138_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        a1->f0x148_32 = a1->f0x148_32 & 0xfffffffe;
        v3 = v3 - 1;
        v11 = a1->f0x140_32;
        v4 = v4 - 1;
        v2 = v2 - 8;
        a1->f0x148_32 = a1->f0x148_32 | (v11 == 0);
        if (v11 == 0) {
            VCALL(a1, 69)(a1, 0, (void *)a1 + 464, 0, 0) /* likely */;
        }
    continue_b13:
        v12 = a1->f0x140_32;
        v13 = v3 + 1;
        v2 = v2 + 8;
        v3 = v13;
        v4 = v4 + 1;
    } while (v3 < v12);
    return v12;
}
