/* sub_140d020c0 @ 0x140d020c0
 * 145 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0210a sub_141386e80
 *   0x140d02125 (indirect)
 *   0x140d02142 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d020c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d020c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d020c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d020c0_32 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d020c0_0) == 136, "");

struct s_140d020c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d020c0_2) == 12, "");

struct s_140d020c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d020c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d020c0_32) == 104, "");

struct s_140d020c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d020c0_33) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d020c0 sub_140d020c0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140d020c0(struct s_140d020c0_0 *a1, uint32_t a2, struct s_140d020c0_2 *a3)
{
    struct s_141386e80_0 *v1;
    void *v2, *v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint64_t local_18;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_28 = 0;
    *(uint32_u *)local_20 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 96) + 64);
    sub_141386e80(v1);
    v2 = (void *)a1->f0x70_64;
    VCALL(v2, 13)(v2, a1->f0x80_64, a2, local_38) /* likely */;
    if ((*(uint8_t *)local_20 & 0x40) != 0) {
        v3 = (void *)local_28;
        VCALL(v3, 2)(v3, local_38, local_18) /* likely */;
    }
    return;
}
