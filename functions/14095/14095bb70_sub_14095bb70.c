/* sub_14095bb70 @ 0x14095bb70
 * 91 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095bba6 sub_140396550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cecef8 u"TRUE"
 *   0x141cecf08 u"FALSE"
 *   0x141cecf18 u"ToggleHostMigration: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14095bb70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14095bb70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14095bb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2792];
    uint32_t f0xae8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095bb70_0) == 2796, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14095bb70 sub_14095bb70 (91 bytes)
// likely: that there is no result (heuristic)
void sub_14095bb70(struct s_14095bb70_0 *a1, uint32_t a2)
{
    uint32_t v1;

    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"ToggleHostMigration: %s", a2 != 0 ? (uint64_t)u"TRUE" : (uint64_t)u"FALSE") /* likely */;
    v1 = a1->f0xae8_32;
    a1->f0xae8_32 = ((v1 ^ a2) & 1) ^ v1;
    return;
}
