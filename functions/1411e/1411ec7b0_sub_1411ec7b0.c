/* sub_1411ec7b0 @ 0x1411ec7b0
 * 94 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec7bb __chkstk
 *   0x1411ec7f5 memmove (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ec7b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec7b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec7b0_0) == 16, "");

// 0x1411ec7b0 sub_1411ec7b0 (94 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ec7b0(struct s_1411ec7b0_0 *a1, int32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4, v6;

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = v1 + ((int64_t)a2 << 3);
    v4 = *(uint64_u *)v3;
    if ((uint32_t)a2 == v2 - 1) {
        v5 = v2;
    } else {
        v6 = a2 + 1;
        memmove(v3, v1 + (v6 << 3), (int64_t)(int32_t)(v2 - a2 - 1) << 3, v6) /* likely */;
        v5 = a1->f0x0_32;
    }
    a1->f0x0_32 = v5 - 1;
    return v4;
}
