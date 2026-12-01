/* sub_140b9e850 @ 0x140b9e850
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9e87c sub_1402d7bd0
 *   0x140b9e89e sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b9e850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9e850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e850_0) == 24, "");

struct class_141d67e68; /* likely: a class, its layout is in types.h */

// 0x140b9e850 sub_140b9e850 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140b9e850(struct s_140b9e850_0 *a1, struct class_141d67e68 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = v1 + 1;
    a1->f0x10_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a1->f0x14_32 = v4;
        v5 = a1->f0x8_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x8_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x8_64 + ((int64_t)v1 << 3)) = a2;
    return;
}
