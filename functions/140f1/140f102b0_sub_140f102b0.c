/* sub_140f102b0 @ 0x140f102b0
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f102d4 sub_140e392a0
 *   0x140f102e0 sub_140e41de0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x142512838 g_142512838 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ebc978 slot 1, class_141ebd348 slot 1, class_141ebd838 slot 1
 * vtable slots:
 *   slot 1 of 0x141ebc978 vtable_141ebc978 [code]
 *   slot 1 of 0x141ebd348 vtable_141ebd348 [code]
 *   slot 1 of 0x141ebd838 vtable_141ebd838 [code]
 * interface:
 *   signature: i8@rax sub_140f102b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f102b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f102b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f102b0_0) == 88, "");

struct s_140f102b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f102b0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f102b0 sub_140f102b0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140f102b0(struct s_140f102b0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142512838;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_142512838 = sub_140e392a0(u"ProjectX");
        sub_140e41de0();
        v1 = *(uint64_u *)&g_142512838;
    }
    return v2 != v1;
}
