/* class_142054740::vf32 @ 0x141653ea0
 * name: class_142054740::vf32 (vtable); C name class_142054740__vf32
 * 85 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141653ecf sub_1413cdd60
 *   0x141653edc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf32(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653ea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141653ea0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141653ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653ea0_1) == 104, "");

struct s_141653ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653ea0_32) == 124, "");

struct s_141653ea0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653ea0_33) == 8, "");

// 0x141653ea0 class_142054740__vf32 (85 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf32(uint64_t a1, struct s_141653ea0_1 *a2, void *a3)
{
    struct s_141653ea0_32 *v1;
    struct s_141653ea0_33 *v2;

    v1 = (struct s_141653ea0_32 *)a2->f0x28_64;
    if (v1->f0x78_32 - 17 <= 11) {
        if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
            v2 = (struct s_141653ea0_33 *)a2->f0x60_64;
            sub_1413cdd60(v2, a3);
            VCALL(v2, 53)(v2, 0) /* likely */;
            return 1;
        }
    }
    return 0;
}
