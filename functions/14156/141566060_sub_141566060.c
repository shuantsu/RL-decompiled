/* sub_141566060 @ 0x141566060
 * 93 bytes, 8 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5f10 g_1423a5f10 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 48, class_142029520 slot 48, class_1420298a0 slot 48, class_142029a58 slot 48, class_142029c10 slot 48
 * vtable slots:
 *   slot 48 of 0x142029220 vtable_142029220 [code]
 *   slot 48 of 0x142029520 vtable_142029520 [code]
 *   slot 48 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 48 of 0x142029a58 vtable_142029a58 [code]
 *   slot 48 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_141566060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141566060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141566060_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566060_0) == 80, "");

struct s_141566060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141566060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566060_32) == 136, "");

struct s_141566060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566060_33) == 472, "");

// 0x141566060 sub_141566060 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_141566060(struct s_141566060_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4;
    bool v5;

    v1 = (void *)a1->f0x48_64;
    if (v1 != a3) {
        return VCALL(v1, 48)(v1, a2, a3, a1) /* likely */;
    }
    v2 = *(ptr_u *)*(uint64_u *)a2;
    v3 = *(uint64_u *)&g_1423a5f10 - (uint64_t)v2;
    do {
        v4 = *(uint8_t *)(v2 + v3);
        v5 = *(uint8_t *)v2 != v4;
        if (v5) break;
        v2 = v2 + 1;
    } while (v4 != 0);
    if (v5) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 464);
}
