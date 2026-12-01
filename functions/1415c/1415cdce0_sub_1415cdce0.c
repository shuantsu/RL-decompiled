/* sub_1415cdce0 @ 0x1415cdce0
 * 221 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cdd72 sub_14165d200
 *   0x1415cdd9e sub_141650600
 *   0x1415cdda5 sub_141650390
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x1420303a8 "flash.geom.Point"
 * interface:
 *   signature: void sub_1415cdce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r15, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cdce0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdce0_2) == 80, "");

struct s_1415cdce0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdce0_3) == 80, "");

struct s_1415cdce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cdce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdce0_0) == 48, "");

struct s_1415cdce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14165d200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cdce0_32) == 136, "");

struct s_14165d200_0; /* likely: accessed elsewhere (types.h) */

// 0x1415cdce0 sub_1415cdce0 (221 bytes)
// likely: that there is no result (heuristic)
void sub_1415cdce0(struct s_1415cdce0_0 *a1, void *a2, struct s_1415cdce0_2 *a3, struct s_1415cdce0_3 *a4, uint64_t a5)
{
    uint64_t rdi; // = rdi at entry
    double v1, v3;
    struct s_1415cdce0_32 *v2;
    uint64_t v4, v5;
    uint32_t v6;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_8;

    local_8 = rdi;
    v1 = a3->f0x40_f64 - a4->f0x40_f64;
    v2 = (struct s_1415cdce0_32 *)a1->f0x28_64;
    local_48 = 4;
    local_40 = 0;
    local_28 = 4;
    local_38 = as_u64(v1 * as_f64(a5) + a4->f0x40_f64);
    v3 = a3->f0x48_f64 - a4->f0x48_f64;
    local_20 = 0;
    local_18 = as_u64(v3 * as_f64(a5) + a4->f0x48_f64);
    sub_14165d200(v2->f0x80_64, &a5, a2, "flash.geom.Point", 2, &local_48);
    v4 = (uint64_t)&local_8;
    v5 = 2;
    do {
        v4 = v4 - 32;
        v6 = *(uint32_u *)v4;
        if ((uint8_t)(v6 & 0x1f) < 10) goto continue_b5;
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(v4);
        } else {
            sub_141650600(v4);
        }
    continue_b5:
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
