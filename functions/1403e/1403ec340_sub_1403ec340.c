/* sub_1403ec340 @ 0x1403ec340
 * 150 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec37e sub_140324c10
 *   0x1403ec398 memcpy (import)
 *   0x1403ec3c3 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403ec340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ec340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403ec340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec340_0) == 16, "");

struct s_1403ec340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec340_1) == 12, "");

// 0x1403ec340 sub_1403ec340 (150 bytes)
// likely: that there is no result (heuristic)
void sub_1403ec340(struct s_1403ec340_0 *a1, struct s_1403ec340_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = 0;
    v2 = a1->f0xc_32;
    if (v1 >= 1) {
        if (v2 != (uint32_t)v1) {
            a1->f0xc_32 = v1;
            a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 * 12), 8) /* likely */;
        }
        memcpy(a1->f0x0_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 * 12) /* likely */;
        a1->f0x8_32 = a2->f0x8_32;
        return;
    }
    if (v2 != 0) {
        a1->f0xc_32 = 0;
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            a1->f0x0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    return;
}
