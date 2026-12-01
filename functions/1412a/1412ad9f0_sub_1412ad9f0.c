/* sub_1412ad9f0 @ 0x1412ad9f0
 * 251 bytes, 1 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ad9fb __chkstk
 *   0x1412adac8 memmove (import)
 * tail calls:
 *   sub_1412aaa20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fbad60 g_141fbad60 arg
 * interface:
 *   signature: void sub_1412ad9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ad9f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ad9f0_1) == 80, "");

struct s_1412ad9f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ad9f0_0) == 80, "");

// 0x1412ad9f0 sub_1412ad9f0 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1412ad9f0(struct s_1412ad9f0_0 *a1, struct s_1412ad9f0_1 *a2)
{
    __chkstk();
    a1->f0x0_32 = a2->f0x28_32 + a2->f0x0_32;
    a1->f0x4_32 = a2->f0x2c_32 + a2->f0x4_32;
    a1->f0x8_32 = a2->f0x30_32 + a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32 + a2->f0x34_32;
    a1->f0x10_32 = a2->f0x38_32 + a2->f0x10_32;
    a1->f0x14_32 = a2->f0x3c_32 + a2->f0x14_32;
    a1->f0x18_32 = a2->f0x40_32 + a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32 + a2->f0x44_32;
    a1->f0x20_32 = a2->f0x48_32 + a2->f0x20_32;
    a1->f0x24_32 = a2->f0x4c_32 + a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32 - a2->f0x0_32;
    a1->f0x2c_32 = a2->f0x2c_32 - a2->f0x4_32;
    a1->f0x30_32 = a2->f0x30_32 - a2->f0x8_32;
    a1->f0x34_32 = a2->f0x34_32 - a2->f0xc_32;
    a1->f0x38_32 = a2->f0x38_32 - a2->f0x10_32;
    a1->f0x3c_32 = a2->f0x3c_32 - a2->f0x14_32;
    a1->f0x40_32 = a2->f0x40_32 - a2->f0x18_32;
    a1->f0x44_32 = a2->f0x44_32 - a2->f0x1c_32;
    a1->f0x48_32 = a2->f0x48_32 - a2->f0x20_32;
    a1->f0x4c_32 = a2->f0x4c_32 - a2->f0x24_32;
    memmove((void *)a1 + 80, (void *)a2 + 80, 40) /* likely */;
    sub_1412aaa20((void *)a1 + 120, (void *)a2 + 120, &g_141fbad60); return;
}
