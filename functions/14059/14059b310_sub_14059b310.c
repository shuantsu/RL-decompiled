/* sub_14059b310 @ 0x14059b310
 * 124 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b369 (indirect)
 *   0x14059b377 sub_14059ab80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69cc g_1424f69cc read 4
 * interface:
 *   signature: void sub_14059b310(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14059b310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14059b310_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b310_2) == 24, "");

struct s_14059b310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b310_0) == 344, "");

// 0x14059b310 sub_14059b310 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14059b310(struct s_14059b310_0 *a1, uint32_t a2, struct s_14059b310_2 *a3)
{
    uint32_t v1;

    if (*(uint32_u *)&g_1424f69cc != 0 || a3->f0x8_32 == 0) {
        return;
    }
    if (a2 == 0) {
        v1 = a3->f0x10_32;
        if (v1 != a1->f0x150_32 || a3->f0x14_32 != a1->f0x154_32) {
            a1->f0x150_32 = v1;
            a1->f0x154_32 = a3->f0x14_32;
            VCALL(a1, 82)(a1) /* likely */;
        }
    }
    sub_14059ab80(a1, a2, a3);
    return;
}
