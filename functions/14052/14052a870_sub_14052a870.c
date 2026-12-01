/* sub_14052a870 @ 0x14052a870
 * 104 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052a892 sub_1402d7bd0
 *   0x14052a8a9 sub_1402d7bd0
 *   0x14052a8ca sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14052a870(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14052a870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052a870_0) == 16, "");

// 0x14052a870 sub_14052a870 (104 bytes)
// likely: the result (heuristic)
uint64_t sub_14052a870(struct s_14052a870_0 *a1, int32_t a2)
{
    int64_t v1;
    int32_t v2, v4;
    uint32_t v3;
    uint64_t v5;

    v1 = (uint32_t)a2;
    v2 = a1->f0x8_32;
    if (a2 <= v2) {
        if (a2 >= v2) {
            return v1;
        }
        v3 = a1->f0xc_32;
        a1->f0x8_32 = a2;
        v1 = sub_1402d7bd0((uint32_t)a2, v3, 1);
        if ((uint32_t)v1 == a1->f0xc_32) {
            return v1;
        }
    } else {
        a1->f0x8_32 = a2;
        v4 = a1->f0xc_32;
        if (a2 <= v4) {
            return v1;
        }
        v1 = sub_1402d7bd0((uint32_t)a2, (uint32_t)v4, 1);
    }
    a1->f0xc_32 = v1;
    v5 = a1->f0x0_64;
    if (v5 != 0 || (int32_t)v1 >= 1) {
        v1 = sub_140324c10(v5, (uint32_t)v1, 8) /* likely */;
        a1->f0x0_64 = v1;
    }
    return v1;
}
