/* sub_140889550 @ 0x140889550
 * 147 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889577 sub_1406ce4c0
 * tail calls:
 *   sub_14084a8b0
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 47, class_141c80d60 slot 47, class_141c810a8 slot 47, class_141c813f8 slot 47, class_141c81748 slot 47, class_141c81ac0 slot 47, class_141c81e08 slot 47, class_141caac48 slot 47, … (176 in all)
 * vtable slots:
 *   slot 47 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 47 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 47 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 47 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 47 of 0x141c81748 vtable_141c81748 [code]
 *   slot 47 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 47 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 47 of 0x141caac48 vtable_141caac48 [code]
 *   slot 47 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 47 of 0x141cab388 vtable_141cab388 [code]
 *   slot 47 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 47 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 47 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 47 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 47 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 47 of 0x141cb9290 vtable_141cb9290 [code]
 * interface:
 *   signature: i64@rax sub_140889550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141caafe8::vf8 at 0x14084c975, through class_141caafe8::vf47
 */
struct s_140889550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140889550_32 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64; /* struct s_140889550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889550_0) == 112, "");

struct s_140889550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140889550_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140889550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889550_32) == 88, "");

struct s_140889550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140889550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889550_33) == 136, "");

// 0x140889550 sub_140889550 (147 bytes)
// likely: the result (heuristic)
uint64_t sub_140889550(struct s_140889550_0 *a1, void *a2)
{
    struct s_140889550_32 *v1;
    uint64_t v2;
    struct s_140889550_33 *v3;

    v1 = (struct s_140889550_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        return VCALL(v1, 47)(v1, a2) /* likely */;
    }
    v1 = (struct s_140889550_32 *)a1;
    for (;;) {
        v1 = (struct s_140889550_32 *)v1->f0x40_64;
        if (v1 == NULL) break;
        v2 = sub_1406ce4c0();
        if (v2 == 0) {
            return VCALL(v1, 47)(v1, a2) /* likely */;
        }
        v3 = (struct s_140889550_33 *)v1->f0x50_64;
        if (v3 == NULL) continue;
        do {
            if ((uint64_t)v3 == v2) {
                return VCALL(v1, 47)(v1, a2) /* likely */;
            }
            v3 = (struct s_140889550_33 *)v3->f0x80_64;
        } while (v3 != NULL);
    }
    return sub_14084a8b0(a1, a2);
}
