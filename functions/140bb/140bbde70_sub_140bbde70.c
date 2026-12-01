/* sub_140bbde70 @ 0x140bbde70
 * 21 bytes, 1 blocks, 7 instructions; found by TailTarget (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140bbde70(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbde70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbde70_32) == 32, "");

// 0x140bbde70 sub_140bbde70 (21 bytes)
// likely: that there is no result (heuristic)
void sub_140bbde70(void *a1)
{
    struct s_140bbde70_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x18_32 - v1->f0x1c_32;
    v1->f0x18_32 = v2 > -1 ? v2 : 0;
    return;
}
