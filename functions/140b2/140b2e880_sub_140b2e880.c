/* sub_140b2e880 @ 0x140b2e880
 * 205 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2e8cd sub_140b2ea20
 *   0x140b2e91e (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d47288 slot 12, class_141d47388 slot 12
 * vtable slots:
 *   slot 12 of 0x141d47288 vtable_141d47288 [code]
 *   slot 12 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: void sub_140b2e880(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2e880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e880_1) == 12, "");

struct s_140b2e880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_140b2e880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e880_0) == 264, "");

struct s_140b2ea20_1; /* likely: accessed elsewhere (types.h) */

struct s_140b2e880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e880_32) == 20, "");

// 0x140b2e880 sub_140b2e880 (205 bytes)
// likely: that there is no result (heuristic)
void sub_140b2e880(struct s_140b2e880_0 *a1, struct s_140b2e880_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    int32_t v2, v3, v6, v8;
    struct s_140b2e880_32 *v4;
    void *v7;

    if ((int32_t)a2->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140b2ea20(a1, *(uint64_u *)(a2->f0x0_64 + v1), a4);
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a2->f0x8_32);
    }
    v4 = (struct s_140b2e880_32 *)a1->f0x100_64;
    if (v4 == NULL || (int32_t)v4->f0x10_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + v4->f0x8_64);
        if (v7 != NULL) {
            VCALL(v7, 7)(v7, a1, a2, a3, a4) /* likely */;
        }
        v4 = (struct s_140b2e880_32 *)a1->f0x100_64;
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)v4->f0x10_32);
    return;
}
