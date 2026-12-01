/* sub_140624c30 @ 0x140624c30
 * 139 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140624c67 sub_1402d7bd0
 *   0x140624c8a sub_140324c10
 * tail calls:
 *   memcpy
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140624c30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140624c30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140624c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
    uint32_t f0x4c0_32;
    uint32_t f0x4c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624c30_0) == 1224, "");

struct s_140624c30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624c30_1) == 12, "");

// 0x140624c30 sub_140624c30 (139 bytes)
// likely: that there is no result (heuristic)
void sub_140624c30(struct s_140624c30_0 *a1, struct s_140624c30_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;

    v1 = a1->f0x4c0_32;
    v2 = a2->f0x8_32 + v1;
    v3 = a1->f0x4c4_32;
    a1->f0x4c0_32 = v2;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        a1->f0x4c4_32 = v4;
        v5 = a1->f0x4b8_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x4b8_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    memcpy(v1 + a1->f0x4b8_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32) /* likely */; return;
}
