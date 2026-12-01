/* sub_140754230 @ 0x140754230
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140754254 sub_14058f990
 *   0x140754260 sub_140593970
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c94ce8 slot 1, class_141cd6df0 slot 1, class_141d5eb78 slot 1
 * vtable slots:
 *   slot 1 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 1 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 1 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i8@rax sub_140754230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140754230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140754230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754230_0) == 88, "");

struct s_140754230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754230_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140754230 sub_140754230 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140754230(struct s_140754230_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f7a50;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v1 = *(uint64_u *)&g_1424f7a50;
    }
    return v2 != v1;
}
