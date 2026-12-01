/* sub_1415d3710 @ 0x1415d3710
 * 143 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d3736 sub_141613380
 *   0x1415d3741 sub_14165b0e0
 *   0x1415d3756 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415d3710(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d3710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3710_2) == 80, "");

struct s_1415d3710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d3710_32 * */
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3710_0) == 96, "");

struct s_1415d3710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3710_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d3710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3710_33) == 28, "");

// 0x1415d3710 sub_1415d3710 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1415d3710(struct s_1415d3710_0 *a1, uint64_t a2, struct s_1415d3710_2 *a3)
{
    struct s_141613380_2 *v1;
    struct s_1415d3710_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        a1->f0x48_f64 = a1->f0x50_f64 - a3->f0x40_f64 + a1->f0x48_f64;
        a1->f0x40_f64 = a1->f0x58_f64 - a3->f0x48_f64 + a1->f0x40_f64;
        a1->f0x50_64 = a3->f0x40_64;
        a1->f0x58_64 = a3->f0x48_64;
    } else {
        v1 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v1, sub_141613380(local_18, 1009, v1));
        v2 = (struct s_1415d3710_33 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
            return;
        }
    }
    return;
}
