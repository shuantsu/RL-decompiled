/* sub_1411c3400 @ 0x1411c3400
 * 140 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3405 __chkstk
 *   0x1411c3438 sub_141218e40
 *   0x1411c3448 sub_14121aa20
 *   0x1411c3459 sub_14121a9c0
 *   0x1411c3467 sub_1411fa4c0
 *   0x1411c3478 sub_141218840
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411c3400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_1411c3400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411c3400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3400_0) == 2472, "");

struct s_1411c3400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3400_32) == 1072, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c3400 sub_1411c3400 (140 bytes)
// likely: the result (heuristic)
void *sub_1411c3400(struct s_1411c3400_0 *a1, struct s_14121a190_1 *a2)
{
    struct s_1411c3400_32 *v1;
    struct s_141218840_0 *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_1411c3400_32 *)a1->f0x9a0_64;
    v2 = (struct s_141218840_0 *)sub_141218e40(v1->f0x0_64, a2, v1->f0x428_64);
    if (v2 != NULL) {
        if ((int32_t)sub_14121aa20(v2) >= 1) {
            if ((int32_t)sub_14121a9c0(v2, &shadow_1) <= 0) {
                sub_1411fa4c0(shadow_1);
                shadow_1 = 0;
            }
        }
    }
    sub_141218840(v2);
    return (void *)shadow_1;
}
