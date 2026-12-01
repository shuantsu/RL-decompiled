/* sub_140526020 @ 0x140526020
 * 83 bytes, 9 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140514a20
 *   sub_140514a20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422be708 g_1422be708 read 8
 *   0x1422be710 g_1422be710 read 8
 *   0x1422be718 g_1422be718 read 8
 *   0x1422be720 g_1422be720 read 8
 *   0x1422be760 g_1422be760 arg
 *   0x1422be770 g_1422be770 arg
 * interface:
 *   signature: void sub_140526020(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140526020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526020_0) == 12, "");

// 0x140526020 sub_140526020 (83 bytes)
void sub_140526020(struct s_140526020_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        if (*(uint64_u *)&g_1422be708 != 0 && *(uint64_u *)&g_1422be710 != 0) {
            sub_140514a20(&g_1422be760, a1); return;
        }
    } else if (v1 == 1) {
        if (*(uint64_u *)&g_1422be718 != 0 && *(uint64_u *)&g_1422be720 != 0) {
            sub_140514a20(&g_1422be770, a1); return;
        }
    }
    return;
}
