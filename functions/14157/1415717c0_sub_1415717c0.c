/* sub_1415717c0 @ 0x1415717c0
 * 81 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415717d4 sub_141622880
 *   0x1415717f5 sub_141650600
 *   0x141571803 sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 17, class_142029520 slot 17, class_1420296e8 slot 17, class_1420298a0 slot 17, class_142029a58 slot 17, class_142029c10 slot 17
 * vtable slots:
 *   slot 17 of 0x142029220 vtable_142029220 [code]
 *   slot 17 of 0x142029520 vtable_142029520 [code]
 *   slot 17 of 0x1420296e8 vtable_1420296e8 [code]
 *   slot 17 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 17 of 0x142029a58 vtable_142029a58 [code]
 *   slot 17 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_1415717c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415717c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415717c0_1) == 4, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

// 0x1415717c0 sub_1415717c0 (81 bytes)
// likely: the result (heuristic)
uint64_t sub_1415717c0(struct s_141622880_1 *a1, struct s_1415717c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if (a3 != 0) {
        return sub_141622880(a2, a1);
    }
    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    if ((uint8_t)v2 < 10) {
        v3 = v2;
    } else {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            v4 = sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return v4;
        }
        v3 = sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return v3;
}
