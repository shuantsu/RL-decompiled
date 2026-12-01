/* sub_141607840 @ 0x141607840
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607861 sub_1413d20a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141607840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607840_0) == 48, "");

struct s_141607840_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413d20a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607840_2) == 104, "");

struct s_141607840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141607840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607840_32) == 136, "");

struct s_141607840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607840_33) == 937, "");

struct s_1413d20a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141607840 sub_141607840 (49 bytes)
// likely: that there is no result (heuristic)
void sub_141607840(struct s_141607840_0 *a1, void *a2, struct s_141607840_2 *a3)
{
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 128) + 936) != 0) {
        *(uint32_u *)a2 = (uint16_t)sub_1413d20a0(a3->f0x60_64);
    }
    return;
}
