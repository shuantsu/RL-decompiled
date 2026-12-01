/* sub_140fe2140 @ 0x140fe2140
 * 189 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe215c CreateEventW (import)
 *   0x140fe2188 SetEvent (import)
 *   0x140fe21b8 sub_140fa5080
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c20 g_142517c20 write 8
 * interface:
 *   signature: i32@rax sub_140fe2140(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140fe2140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2140_0) == 72, "");

// 0x140fe2140 sub_140fe2140 (189 bytes)
// likely: the result (heuristic)
int32_t sub_140fe2140(struct s_140fe2140_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = CreateEventW(0, 1, 0, 0) /* likely */;
    a1->f0x40_64 = v1;
    if (v1 == 0) {
        return (int32_t)-(int32_t)(v1 != 0) + 2;
    }
    SetEvent(v1, -v1) /* likely */;
    *(ptr_u *)&g_142517c20 = (void *)a1 + 80;
    a1->f0x10_32 = 0;
    if (a1->f0x8_32 <= 11) {
        v2 = a1->f0xc_32;
        if (v2 <= 10) {
            if ((uint8_t)sub_140fa5080(a1, 11 - v2) == 0) {
                v3 = 2;
                return v3;
            }
        }
    }
    a1->f0x8_32 = 11;
    v4 = 0;
    for (;;) {
        v5 = v4 + 1;
        *(uint64_u *)(a1->f0x0_64 + ((uint64_t)v4 << 3)) = 0;
        if (v5 >= a1->f0x8_32) {
            v3 = 1;
            return v3;
        }
        v4 = v5;
    }
}
