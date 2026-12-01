/* sub_140457f00 @ 0x140457f00
 * 108 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140457f59 memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140457f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140457f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140457f00_0) == 12, "");

// 0x140457f00 sub_140457f00 (108 bytes)
// likely: the result (heuristic)
int32_t sub_140457f00(struct s_140457f00_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v5;
    uint32_t v3, v6;
    uint64_t v4;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint32_u *)a2;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = v4 + 1;
        if (*(uint32_u *)v5 == v3) break;
        if ((int32_t)v6 >= v1) {
            return 0;
        }
        v4 = v6;
        v5 = v5 + 4;
    }
    if ((int32_t)v6 < v1) {
        memmove(v2 + ((int64_t)(int32_t)v4 << 2), v2 + ((int64_t)(int32_t)v6 << 2), (int64_t)(int32_t)(v1 - v6) << 2, v4) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return 1;
}
