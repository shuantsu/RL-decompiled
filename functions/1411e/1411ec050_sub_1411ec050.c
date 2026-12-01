/* sub_1411ec050 @ 0x1411ec050
 * 132 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec057 __chkstk
 *   0x1411ec0b8 memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ec050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec050_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec050_0) == 16, "");

// 0x1411ec050 sub_1411ec050 (132 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ec050(struct s_1411ec050_0 *a1, void *a2)
{
    int32_t v1, v4, v5, v9;
    void *v2, *v3, *v6;
    uint64_t v7, v8;

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v5 = v4 + 1;
        if (v5 >= v1) {
            return 0;
        }
        v3 = v3 + 8;
        v4 = v5;
    }
    v6 = v2 + ((int64_t)v4 << 3);
    v7 = *(uint64_u *)v6;
    if (v4 == v1 - 1) {
        v8 = (uint32_t)v1;
    } else {
        v9 = v1 - v4 - 1;
        memmove(v6, v2 + ((int64_t)(v4 + 1) << 3), (int64_t)v9 << 3, (uint32_t)v9) /* likely */;
        v8 = a1->f0x0_32;
    }
    a1->f0x0_32 = v8 - 1;
    return v7;
}
