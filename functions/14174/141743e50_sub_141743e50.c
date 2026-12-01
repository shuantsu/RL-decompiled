/* sub_141743e50 @ 0x141743e50
 * 184 bytes, 21 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743e83 sub_14135f720
 *   0x141743ecd sub_14135f720
 *   0x141743ee9 sub_14135f720
 * tail calls:
 *   sub_14135f720
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141743e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141743e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141743e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141743e50_33 * */
    uint64_t f0x30_64; /* struct s_141743e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743e50_1) == 56, "");

struct s_141743e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14135f720_0 * */
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743e50_0) == 120, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141743e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743e50_32) == 48, "");

struct s_141743e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743e50_33) == 56, "");

// 0x141743e50 sub_141743e50 (184 bytes)
// likely: that there is no result (heuristic)
void sub_141743e50(struct s_141743e50_0 *a1, struct s_141743e50_1 *a2)
{
    struct s_141743e50_32 *v1, *v3, *v5, *v7;
    struct s_14135f720_0 *v2;
    struct s_141743e50_33 *v4;
    struct s_14135f720_0 *v6;

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    if ((uint64_t)a2 == a1->f0x68_64) {
        v1 = (struct s_141743e50_32 *)a2->f0x30_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (struct s_14135f720_0 *)a1->f0x68_64;
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
        a1->f0x68_64 = a2->f0x30_64;
    }
    if ((uint64_t)a2 == a1->f0x70_64) {
        a1->f0x70_64 = a2->f0x28_64;
    }
    v3 = (struct s_141743e50_32 *)a2->f0x30_64;
    if (v3 != NULL) {
        v3->f0x28_64 = a2->f0x28_64;
    }
    v4 = (struct s_141743e50_33 *)a2->f0x28_64;
    if (v4 != NULL) {
        v5 = (struct s_141743e50_32 *)a2->f0x30_64;
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        v6 = (struct s_14135f720_0 *)v4->f0x30_64;
        if (v6 != NULL) {
            sub_14135f720(v6);
        }
        v4->f0x30_64 = a2->f0x30_64;
    }
    a2->f0x20_64 = 0;
    v7 = (struct s_141743e50_32 *)a2->f0x30_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    a2->f0x30_64 = 0;
    a2->f0x28_64 = 0;
    sub_14135f720(a2); return;
}
