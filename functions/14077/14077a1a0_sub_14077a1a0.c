/* sub_14077a1a0 @ 0x14077a1a0
 * 248 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077a1eb sub_1403a9c70
 *   0x14077a1fc (indirect)
 *   0x14077a23b sub_1403a9c70
 *   0x14077a24c (indirect)
 *   0x14077a26b sub_14094d1d0
 *   0x14077a278 sub_140739d80
 *   0x14077a27d sub_1407b7130
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc480 g_1424fc480 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14077a1a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14077a1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14077a1a0_33 * */
    uint64_t f0xe0_64; /* struct s_14077a1a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a1a0_32) == 232, "");

struct s_14077a1a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14077a1a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a1a0_33) == 104, "");

struct s_14077a1a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14077a1a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a1a0_34) == 104, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140739d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14077a1a0 sub_14077a1a0 (248 bytes)
// likely: that there is no result (heuristic)
void sub_14077a1a0(void *a1)
{
    struct s_14077a1a0_32 *v1;
    struct s_14077a1a0_33 *v2, *v3;
    uint64_t v4, v7;
    struct s_14077a1a0_34 *v5, *v6;
    struct s_14094d1d0_0 *v8;
    struct s_140739d80_0 *v9;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_14077a1a0_33 *)v1->f0xd8_64;
    while (v2 != NULL) {
        v3 = (struct s_14077a1a0_33 *)v2->f0x60_64;
        v4 = *(uint64_u *)(v2->f0x0_64 + 536);
        ((fn_t)v4)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        v1->f0xd8_64 = (uint64_t)v3;
        v2 = v3;
    }
    v5 = (struct s_14077a1a0_34 *)v1->f0xe0_64;
    while (v5 != NULL) {
        v6 = (struct s_14077a1a0_34 *)v5->f0x60_64;
        v7 = *(uint64_u *)(v5->f0x0_64 + 536);
        ((fn_t)v7)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        v1->f0xe0_64 = (uint64_t)v6;
        v5 = v6;
    }
    v8 = *(ptr_u *)&g_1424ffc98;
    if (v8 != NULL) {
        v9 = (struct s_140739d80_0 *)sub_14094d1d0(v8, 0);
        if (v9 != NULL) {
            sub_140739d80(v9);
        }
    }
    sub_1407b7130();
    return;
}
