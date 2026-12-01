/* sub_141598900 @ 0x141598900
 * 153 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159892c sub_1416413a0
 *   0x14159896e sub_141613380
 *   0x141598979 sub_14165b0e0
 *   0x141598989 sub_1413c5580
 * tail calls:
 *   sub_14157ac90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141598900(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141598900_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598900_2) == 24, "");

struct s_141598900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141598900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598900_0) == 48, "");

struct s_141598900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598900_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141598900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598900_33) == 113, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141598900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598900_34) == 28, "");

// 0x141598900 sub_141598900 (153 bytes)
// likely: that there is no result (heuristic)
void sub_141598900(struct s_141598900_0 *a1, uint64_t a2, struct s_141598900_2 *a3)
{
    struct s_141613380_2 *v1;
    struct s_141598900_34 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((~(*(uint8_t *)(sub_1416413a0(*(uint64_u *)(a1->f0x28_64 + 128), a3) + 112) >> 5) & 1) != 0) {
            sub_14157ac90((void *)a1 + 112, a3->f0x10_64); return;
        }
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v1, sub_141613380(local_18, 1034, v1));
    v2 = (struct s_141598900_34 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
