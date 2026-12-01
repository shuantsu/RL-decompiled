/* sub_140355540 @ 0x140355540
 * 102 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035557e sub_1402f1d10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: void sub_140355540(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140355540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140355540_33 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140355540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140355540_1) == 48, "");

struct s_140355540_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint64_t f0x2_64;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140355540_32) == 11, "");

struct s_1402f1d10_0; /* likely: accessed elsewhere (types.h) */

struct s_140355540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140355540_33) == 160, "");

// 0x140355540 sub_140355540 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140355540(uint64_t a1, struct s_140355540_1 *a2)
{
    struct s_140355540_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_140355540_32 *)a2->f0x28_64;
    v2 = v1->f0x0_16;
    a2->f0x28_64 = (uint64_t)&v1->f0x2_64;
    v3 = v1->f0x2_64;
    a2->f0x28_64 = (uint64_t)&v1->f0xa_8;
    v4 = v1->f0xa_8;
    a2->f0x28_64 = (uint64_t)v1 + 11;
    if ((uint32_t)sub_1402f1d10(*(uint64_u *)&g_1423d20c8, v3) != v4) {
        a2->f0x28_64 = v2 + *(uint64_u *)(a2->f0x18_64 + 152);
    }
    return;
}
