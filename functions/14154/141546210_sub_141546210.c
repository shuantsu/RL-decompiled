/* sub_141546210 @ 0x141546210
 * 246 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154624b (indirect)
 *   0x141546251 sub_14163b090
 *   0x14154625d sub_14163f7e0
 *   0x14154628a sub_141558cb0
 *   0x1415462a2 sub_141646000
 *   0x1415462bc sub_141558fe0
 *   0x1415462d0 sub_141613380
 *   0x1415462db sub_14165b0e0
 *   0x1415462eb sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141546210(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141546210_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141558fe0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546210_2) == 24, "");

struct s_141558cb0_3; /* likely: accessed elsewhere (types.h) */

struct s_141546210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546210_1) == 72, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141558fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141558fe0_3; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141546210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546210_32) == 28, "");

// 0x141546210 sub_141546210 (246 bytes)
// likely: that there is no result (heuristic)
void sub_141546210(uint64_t a1, struct s_141546210_1 *a2, struct s_141546210_2 *a3, struct s_141558cb0_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    struct s_14163f7e0_0 *v2;
    uint64_t v3;
    struct s_141546210_32 *v4;
    uint32_t v5;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = (void *)a2->f0x40_64;
        v2 = (struct s_14163f7e0_0 *)sub_14163b090(VCALL(v1, 11)(v1) /* likely */);
        v3 = a3->f0x10_64;
        if (v3 == sub_14163f7e0(v2)) {
            sub_141558cb0(a1, a2, a3, a4, a5, a6);
            return;
        }
    }
    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141646000(a3->f0x10_64) != 0) {
            sub_141558fe0(a3->f0x10_64, a4, a5, a6);
            return;
        }
    }
    sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
    v4 = (struct s_141546210_32 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    sub_1413c5580(v4);
    return;
}
