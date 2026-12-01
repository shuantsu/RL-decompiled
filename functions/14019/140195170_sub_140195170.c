/* sub_140195170 @ 0x140195170
 * 154 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140195190 sub_1403a6150
 *   0x1401951b2 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96260 u"PlayerSpawnEvent"
 * globals:
 *   0x1424f4598 g_1424f4598 arg|stored
 *   0x1424f45a0 g_1424f45a0 write 4
 *   0x1424f45a8 g_1424f45a8 write 8
 *   0x1424f4a70 g_1424f4a70 read|write|stored 8
 * interface:
 *   signature: void sub_140195170()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140195170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140195170_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140195170_32) == 24, "");

struct s_140195170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140195170_33) == 24, "");

// 0x140195170 sub_140195170 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140195170(void)
{
    struct s_140195170_32 *v1;
    struct s_140195170_33 *v2;

    sub_1403a6150(&g_1424f4598, u"PlayerSpawnEvent", 1);
    *(uint32_u *)&g_1424f45a0 = 6;
    *(ptr_u *)&g_1424f45a8 = (void *)sub_1404772a0;
    v1 = (struct s_140195170_32 *)sub_14038f5c0(24) /* likely */;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)&g_1424f4598;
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
