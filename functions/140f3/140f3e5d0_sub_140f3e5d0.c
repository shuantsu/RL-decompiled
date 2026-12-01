/* sub_140f3e5d0 @ 0x140f3e5d0
 * 113 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3e5e0 sub_1403b6a50
 *   0x140f3e5ec sub_14037a4e0
 *   0x140f3e60b sub_140324c10
 *   0x140f3e631 sub_1402e9ce0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb0900 slot 13, class_141ecb420 slot 13, class_141ee7608 slot 13
 * vtable slots:
 *   slot 13 of 0x141eb0900 vtable_141eb0900 [code]
 *   slot 13 of 0x141ecb420 vtable_141ecb420 [code]
 *   slot 13 of 0x141ee7608 vtable_141ee7608 [code]
 * interface:
 *   signature: i64@rax sub_140f3e5d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3e5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e5d0_1) == 28, "");

struct s_140f3e5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[40];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e5d0_0) == 188, "");

struct s_14037a4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3e5d0 sub_140f3e5d0 (113 bytes)
// likely: the result (heuristic)
uint64_t sub_140f3e5d0(struct s_140f3e5d0_0 *a1, struct s_140f3e5d0_1 *a2)
{
    void *v1;
    struct s_14037a4e0_0 *v2;
    uint64_t v3;

    sub_1403b6a50(a1, a2);
    v1 = (void *)a1 + 112;
    v2 = (struct s_14037a4e0_0 *)sub_14037a4e0(a2, v1);
    if (a2->f0x18_32 != 0) {
        v3 = a1->f0xb0_64;
        if (v3 != 0) {
            a1->f0xb0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
        a1->f0xb8_32 = 0;
        v2 = (struct s_14037a4e0_0 *)sub_1402e9ce0(v1, a1->f0x78_32 - a1->f0xa4_32, 0);
    }
    return (uint64_t)v2;
}
