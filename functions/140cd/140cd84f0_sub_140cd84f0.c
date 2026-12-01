/* sub_140cd84f0 @ 0x140cd84f0
 * 189 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd8553 memcpy (import)
 *   0x140cd8587 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cd84f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd8680_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140cd84f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd84f0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140cd84f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd84f0_1) == 40, "");

struct s_140cd84f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd84f0_32) == 48, "");

struct s_140cd84f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd84f0_33) == 48, "");

// 0x140cd84f0 sub_140cd84f0 (189 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140cd84f0(void *a1, struct s_140cd84f0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a6;
    v2 = a3;
    v3 = (uint64_t)a5 << 2;
    v4 = v2 * 10;
    v5 = *(uint64_u *)(a2->f0x8_64 + 40) + v4;
    if (*(uint16_u *)(v5 + 6) != 0) {
        memcpy(a1 + ((*(uint8_t *)(v5 + 4) * v1 + (uint64_t)*(int16_u *)(v5 + 2)) << 2), a4, v3) /* likely */;
    }
    v6 = *(uint64_u *)(a2->f0x20_64 + 40) + v4;
    if (*(uint16_u *)(v6 + 6) != 0) {
        memcpy(a1 + ((*(uint8_t *)(v6 + 4) * v1 + (uint64_t)*(int16_u *)(v6 + 2)) << 2), a4, v3) /* likely */;
    }
    *(uint8_t *)(a1 + v2 + 4352) = 1;
    return;
}
