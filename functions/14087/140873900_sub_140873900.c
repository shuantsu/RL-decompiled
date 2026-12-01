/* sub_140873900 @ 0x140873900
 * 92 bytes, 7 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403aa140
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cb54c0 slot 12, class_141cb5b68 slot 12, class_141cb6210 slot 12, class_141cb68b8 slot 12
 * vtable slots:
 *   slot 12 of 0x141cb54c0 vtable_141cb54c0 [code]
 *   slot 12 of 0x141cb5b68 vtable_141cb5b68 [code]
 *   slot 12 of 0x141cb6210 vtable_141cb6210 [code]
 *   slot 12 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: void sub_140873900(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct s_140873900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_140873900_32 * */
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873900_0) == 640, "");

struct s_140873900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873900_32) == 620, "");

// 0x140873900 sub_140873900 (92 bytes)
// likely: that there is no result (heuristic)
void sub_140873900(struct s_140873900_0 *a1)
{
    struct s_140873900_32 *v1;
    uint64_t v2, v4;
    int32_t v3, v5;

    v1 = (struct s_140873900_32 *)a1->f0x270_64;
    if (v1 == NULL) {
        a1->f0x278_64 = 0;
        sub_1403aa140(a1); return;
    }
    if ((int32_t)v1->f0x268_32 < 1) {
        a1->f0x278_64 = 0;
        sub_1403aa140(a1); return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->f0x260_64 + v2;
        if (*(uint64_u *)v4 == a1->f0x278_64) {
            *(uint64_u *)v4 = 0;
        }
        v1 = (struct s_140873900_32 *)a1->f0x270_64;
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)v1->f0x268_32);
    a1->f0x278_64 = 0;
    sub_1403aa140(a1); return;
}
