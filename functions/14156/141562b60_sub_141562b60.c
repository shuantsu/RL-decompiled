/* sub_141562b60 @ 0x141562b60
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141562b7e sub_141613380
 *   0x141562b89 sub_14165b0e0
 *   0x141562b99 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14202a0e0 slot 12, class_14202a188 slot 12, class_14202a230 slot 12
 * vtable slots:
 *   slot 12 of 0x14202a0e0 vtable_14202a0e0 [code]
 *   slot 12 of 0x14202a188 vtable_14202a188 [code]
 *   slot 12 of 0x14202a230 vtable_14202a230 [code]
 * interface:
 *   signature: void sub_141562b60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141562b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141562b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562b60_0) == 48, "");

struct s_141562b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562b60_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141562b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562b60_33) == 28, "");

// 0x141562b60 sub_141562b60 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141562b60(struct s_141562b60_0 *a1)
{
    struct s_141613380_2 *v1;
    struct s_141562b60_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v1, sub_141613380(local_18, 1007, v1));
    v2 = (struct s_141562b60_33 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
