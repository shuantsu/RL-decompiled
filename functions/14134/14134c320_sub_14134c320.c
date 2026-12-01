/* sub_14134c320 @ 0x14134c320
 * 183 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134c330 __chkstk
 *   0x14134c33e sub_14133bbf0
 *   0x14134c369 sub_1411e9000
 *   0x14134c376 asn1_d2i_read_bio
 *   0x14134c37d sub_1411e8dd0
 *   0x14134c395 sub_1411ef680
 *   0x14134c3a6 sub_1411e2750
 *   0x14134c3c2 sub_14134c770
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14134c320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

struct s_14134c770_2; /* likely: accessed elsewhere (types.h) */

// 0x14134c320 sub_14134c320 (183 bytes)
// likely: that there is no result (heuristic)
void sub_14134c320(struct s_14133b960_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141176570_0 *v1;
    uint64_t v2;
    struct s_1411ef680_0 *v3;
    uint64_t local_18;

    __chkstk();
    v1 = (struct s_141176570_0 *)sub_14133bbf0(a1, a2);
    local_18 = 0;
    if (v1 == NULL) {
        return;
    }
    sub_1411e9000();
    v2 = asn1_d2i_read_bio(v1, &local_18);
    sub_1411e8dd0();
    if ((int32_t)v2 <= -1) {
        v3 = (struct s_1411ef680_0 *)local_18;
        if (v3 != NULL) {
            sub_1411ef680(v3);
            local_18 = 0;
        }
    }
    sub_1411e2750(v1);
    sub_14134c770(a1, 0, local_18, a4, a5);
    return;
}
