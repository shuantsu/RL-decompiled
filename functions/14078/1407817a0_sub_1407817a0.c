/* sub_1407817a0 @ 0x1407817a0
 * 146 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407817dc sub_140324c10
 *   0x1407817f2 memcpy (import)
 *   0x14078181f sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407817a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407817a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407817a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407817a0_0) == 128, "");

struct s_1407817a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407817a0_1) == 12, "");

// 0x1407817a0 sub_1407817a0 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1407817a0(struct s_1407817a0_0 *a1, struct s_1407817a0_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((void *)&a1->f0x70_64 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    a1->f0x78_32 = 0;
    v2 = a1->f0x7c_32;
    if (v1 >= 1) {
        if (v2 != (uint32_t)v1) {
            a1->f0x7c_32 = v1;
            a1->f0x70_64 = sub_140324c10(a1->f0x70_64, (uint32_t)(v1 << 3), 8) /* likely */;
        }
        memcpy(a1->f0x70_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
        a1->f0x78_32 = a2->f0x8_32;
        return;
    }
    if (v2 != 0) {
        a1->f0x7c_32 = 0;
        v3 = a1->f0x70_64;
        if (v3 != 0) {
            a1->f0x70_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    return;
}
