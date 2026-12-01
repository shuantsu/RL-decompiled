/* sub_1415573a0 @ 0x1415573a0
 * 129 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415573cc sub_141613380
 *   0x1415573d7 sub_14165b0e0
 *   0x1415573e7 sub_1413c5580
 *   0x14155740e sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415573a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415573a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415573a0_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415573a0_0) == 104, "");

struct s_1415573a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415573a0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415573a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415573a0_33) == 28, "");

struct s_1415573a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415573a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415573a0_34) == 72, "");

struct s_1415573a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415573a0_35) == 28, "");

// 0x1415573a0 sub_1415573a0 (129 bytes)
// likely: that there is no result (heuristic)
void sub_1415573a0(struct s_1415573a0_0 *a1, void *a2)
{
    struct s_1415573a0_35 *v1, *v2;
    uint32_t v3, v6;
    struct s_141613380_2 *v4;
    struct s_1415573a0_33 *v5;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x60_64 == 1) {
        v1 = *(ptr_u *)(*(uint64_u *)a1->f0x58_64 + 64);
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v2 = *(ptr_u *)a2;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
        *(ptr_u *)a2 = v1;
    } else {
        v4 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v4, sub_141613380(local_18, 1086, v4));
        v5 = (struct s_1415573a0_33 *)local_10;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
            return;
        }
    }
    return;
}
