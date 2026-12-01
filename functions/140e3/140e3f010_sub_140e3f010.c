/* sub_140e3f010 @ 0x140e3f010
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3f034 sub_14096e330
 *   0x140e3f040 sub_140972950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fff28 g_1424fff28 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e70a98 slot 1, class_141ecc120 slot 1
 * vtable slots:
 *   slot 1 of 0x141e70a98 vtable_141e70a98 [code]
 *   slot 1 of 0x141ecc120 vtable_141ecc120 [code]
 * interface:
 *   signature: i8@rax sub_140e3f010(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3f010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3f010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f010_0) == 88, "");

struct s_140e3f010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f010_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e3f010 sub_140e3f010 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140e3f010(struct s_140e3f010_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424fff28;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424fff28 = sub_14096e330(u"Engine");
        sub_140972950();
        v1 = *(uint64_u *)&g_1424fff28;
    }
    return v2 != v1;
}
