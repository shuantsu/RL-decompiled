/* sub_1405d6b60 @ 0x1405d6b60
 * 178 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d6b8e (indirect)
 *   0x1405d6bed (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f9f78 g_1424f9f78 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 88, class_141c348f0 slot 88, class_141c34d00 slot 88, class_141c35118 slot 88, class_141c35520 slot 88, class_141c35928 slot 88, class_141c35d38 slot 88, class_141c36510 slot 88, … (31 in all)
 * vtable slots:
 *   slot 88 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 88 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 88 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 88 of 0x141c35118 vtable_141c35118 [code]
 *   slot 88 of 0x141c35520 vtable_141c35520 [code]
 *   slot 88 of 0x141c35928 vtable_141c35928 [code]
 *   slot 88 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 88 of 0x141c36510 vtable_141c36510 [code]
 *   slot 88 of 0x141c36918 vtable_141c36918 [code]
 *   slot 88 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 88 of 0x141c37118 vtable_141c37118 [code]
 *   slot 88 of 0x141c37518 vtable_141c37518 [code]
 *   slot 88 of 0x141c37918 vtable_141c37918 [code]
 *   slot 88 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 88 of 0x141c38118 vtable_141c38118 [code]
 *   slot 88 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void sub_1405d6b60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d6b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1405d6b60_32 * */
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[124];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6b60_0) == 316, "");

struct s_1405d6b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1228];
    uint32_t f0x4cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6b60_32) == 1232, "");

struct s_1405d6b60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6b60_33) == 284, "");

// 0x1405d6b60 sub_1405d6b60 (178 bytes)
// likely: that there is no result (heuristic)
void sub_1405d6b60(struct s_1405d6b60_0 *a1)
{
    uint32_t v1;
    void *v2;
    int32_t v3;
    uint64_t v4, v5, v6;
    struct s_1405d6b60_33 *v7;

    v1 = *(uint32_u *)(a1->f0x88_64 + 1228);
    if (a1->f0x98_32 != v1) {
        v2 = (void *)a1->f0x0_64;
        a1->f0x98_32 = v1;
        VTCALL(v2, 87)(a1) /* likely */;
    }
    v3 = a1->f0x138_32;
    a1->f0x118_32 = *(uint32_u *)&g_1424f9f78;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = v4 + a1->f0x130_64;
        if (!(*(float_u *)(v6 + 16) > 1e-5f)) goto continue_b8;
        v7 = *(ptr_u *)(v6 + 8);
        if (v7 == NULL) goto continue_b8;
        if (v7->f0x118_32 != *(uint32_u *)&g_1424f9f78) {
            VCALL(v7, 88)(v7) /* likely */;
        }
    continue_b8:
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
