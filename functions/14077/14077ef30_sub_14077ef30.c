/* sub_14077ef30 @ 0x14077ef30
 * 250 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077ef7b sub_1403a9c70
 *   0x14077ef8c (indirect)
 *   0x14077efcb sub_1403a9c70
 *   0x14077efdc (indirect)
 *   0x14077f00f sub_14094d1d0
 * tail calls:
 *   sub_140739d80
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc480 g_1424fc480 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14077ef30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077ef30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14077ef30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14077ef30_32 * */
    uint64_t f0xe0_64; /* struct s_14077ef30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ef30_0) == 232, "");

struct s_14077ef30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14077ef30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ef30_32) == 104, "");

struct s_14077ef30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14077ef30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ef30_33) == 104, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140739d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14077ef30 sub_14077ef30 (250 bytes)
// likely: that there is no result (heuristic)
void sub_14077ef30(struct s_14077ef30_0 *a1)
{
    struct s_14077ef30_32 *v1, *v2;
    uint64_t v3, v6;
    struct s_14077ef30_33 *v4, *v5;
    struct s_14094d1d0_0 *v7;
    struct s_140739d80_0 *v8;

    v1 = (struct s_14077ef30_32 *)a1->f0xd8_64;
    while (v1 != NULL) {
        v2 = (struct s_14077ef30_32 *)v1->f0x60_64;
        v3 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v3)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        a1->f0xd8_64 = (uint64_t)v2;
        v1 = v2;
    }
    v4 = (struct s_14077ef30_33 *)a1->f0xe0_64;
    while (v4 != NULL) {
        v5 = (struct s_14077ef30_33 *)v4->f0x60_64;
        v6 = *(uint64_u *)(v4->f0x0_64 + 536);
        ((fn_t)v6)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        a1->f0xe0_64 = (uint64_t)v5;
        v4 = v5;
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    if (v7 != NULL) {
        v8 = (struct s_140739d80_0 *)sub_14094d1d0(v7, 0);
        if (v8 != NULL) {
            sub_140739d80(v8); return;
        }
    }
    return;
}
