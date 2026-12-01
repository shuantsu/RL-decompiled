/* sub_140194d10 @ 0x140194d10
 * 154 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140194d30 sub_1403a6150
 *   0x140194d52 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96410 u"PlayerAggregate"
 * globals:
 *   0x1424f46a0 g_1424f46a0 arg|stored
 *   0x1424f46a8 g_1424f46a8 write 4
 *   0x1424f46b0 g_1424f46b0 write 8
 *   0x1424f4a70 g_1424f4a70 read|write|stored 8
 * interface:
 *   signature: void sub_140194d10()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140194d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140194d10_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194d10_32) == 24, "");

struct s_140194d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194d10_33) == 24, "");

// 0x140194d10 sub_140194d10 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140194d10(void)
{
    struct s_140194d10_32 *v1;
    struct s_140194d10_33 *v2;

    sub_1403a6150(&g_1424f46a0, u"PlayerAggregate", 1);
    *(uint32_u *)&g_1424f46a8 = 21;
    *(ptr_u *)&g_1424f46b0 = (void *)sub_1404770d0;
    v1 = (struct s_140194d10_32 *)sub_14038f5c0(24) /* likely */;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)&g_1424f46a0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
    }
    v2 = *(ptr_u *)&g_1424f4a70;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
        v2 = *(ptr_u *)&g_1424f4a70;
    }
    v1->f0x8_64 = (uint64_t)v2;
    v1->f0x10_64 = (uint64_t)&g_1424f4a70;
    *(ptr_u *)&g_1424f4a70 = v1;
    return;
}
