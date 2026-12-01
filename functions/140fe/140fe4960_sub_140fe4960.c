/* sub_140fe4960 @ 0x140fe4960
 * 245 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe49e4 (indirect)
 *   0x140fe4a19 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe4960(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe4960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4960_0) == 88, "");

// 0x140fe4960 sub_140fe4960 (245 bytes)
// likely: the result (heuristic)
int32_t sub_140fe4960(struct s_140fe4960_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v6, v10, v11;
    void *v4, *v5, *v7, *v9;
    bool v8;
    uint64_t v12;

    if (a2 == 0) {
        v1 = 1;
        v2 = 0;
        *(uint32_u *)a3 = v2;
        return v1;
    }
    v3 = a2;
    v2 = 0;
    v1 = 1;
    do {
        v4 = (void *)a1 + ((uint64_t)a1->f0x20_32 << 2);
        v5 = v4 + 24;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            v7 = (void *)a1->f0x40_64;
            if (v7 == NULL) {
                *(uint32_u *)a3 = v2;
                return v1;
            }
            if ((uint32_t)VCALL(v7, 13)(v7, v4) /* likely */ == 4) {
                v1 = 56;
                *(uint32_u *)a3 = v2;
                return v1;
            }
            v8 = a1->f0x20_32 == 0;
            if (*(uint32_u *)((void *)a1 + ((uint64_t)v8 << 2) + 24) != 0) {
                a1->f0x20_32 = v8;
                a1->f0x10_64 = *(uint64_u *)((void *)a1 + ((uint64_t)v8 << 3));
                continue;
            }
            v9 = (void *)a1->f0x40_64;
            v10 = (uint32_t)VCALL(v9, 9)(v9, v3, 1) /* likely */;
            if (v10 == 1) {
                v2 = v2 + v3;
                v3 = 0;
                v1 = v10;
                continue;
            }
            v1 = 56;
            *(uint32_u *)a3 = v2;
            return v1;
        }
        v11 = v6 >= v3 ? v3 : v6;
        v2 = v2 + v11;
        v3 = v3 - v11;
        v12 = a1->f0x50_64;
        if (v12 == 0) {
            a1->f0x10_64 = a1->f0x10_64 + v11;
            *(uint32_u *)v5 = *(uint32_u *)v5 - v11;
        } else {
            a1->f0x50_64 = v12 + v11;
            *(uint32_u *)v5 = *(uint32_u *)v5 - v11;
        }
    } while (v2 < a2);
    *(uint32_u *)a3 = v2;
    return v1;
}
