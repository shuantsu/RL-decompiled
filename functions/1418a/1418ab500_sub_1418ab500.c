/* sub_1418ab500 @ 0x1418ab500
 * 168 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ab547 (indirect)
 *   0x1418ab55a sub_1418ab190
 *   0x1418ab571 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418ab500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418ab500_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418ab500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ab500_0) == 24, "");

// 0x1418ab500 sub_1418ab500 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1418ab500(struct s_1418ab500_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2;
    void *v3, *v5, *v7;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 6;
    } else {
        v2 = 0;
    }
    if (v2 < a2) {
        v3 = *(ptr_u *)&g_1425578d0;
        v4 = (uint64_t)a2 << 6;
        v5 = (void *)VCALL(v3, 2)(v3, v4, 289) /* likely */;
        sub_1418ab190(a1, a1->f0x0_64, a1->f0x8_64, v5);
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1425578d0;
            VCALL(v7, 5)(v7, v6) /* likely */;
        }
        v8 = ((uint64_t)(uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 6) << 6) + (uint64_t)v5;
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_64 = v8;
        a1->f0x10_64 = v4 + (uint64_t)v5;
    }
    return;
}
