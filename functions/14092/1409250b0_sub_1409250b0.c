/* sub_1409250b0 @ 0x1409250b0
 * 266 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409250f3 sub_140324820
 *   0x14092510c sub_140324820
 *   0x14092513f sub_140324c10
 *   0x14092514e sub_140334830
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409250b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409250b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409250b0_0) == 104, "");

// 0x1409250b0 sub_1409250b0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_1409250b0(struct s_1409250b0_0 *a1)
{
    int32_t v1, v10, v11, v12, v14, v15;
    uint64_t v2, v3, v4, v6, v8, v9, v13;
    void *v5, *v7;

    v1 = a1->f0x60_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + a1->f0x58_64;
            *(uint64_u *)(v4 + 40) = 0;
            v5 = (void *)(v4 + 32);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 16) = 0;
            v7 = (void *)(v4 + 8);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            v2 = v2 + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x60_32 = 0;
    if (a1->f0x64_32 != 0) {
        a1->f0x64_32 = 0;
        v9 = a1->f0x58_64;
        if (v9 != 0) {
            a1->f0x58_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    sub_140334830((void *)a1 + 8, 0);
    v10 = a1->f0x50_32;
    if (v10 != 0 && v10 >= 1) {
        v11 = v10;
        v12 = 0;
        do {
            v13 = a1->f0x48_64;
            *(uint32_u *)(((v13 == 0 ? (uint64_t)a1 + 64 : 0) | v13) + ((((int64_t)v11 - 1) & v12) << 2)) = 0xffffffff;
            v14 = v12 + 1;
            v15 = a1->f0x50_32;
            v11 = v15;
            v12 = v14;
        } while (v12 < v11);
    }
    return;
}
