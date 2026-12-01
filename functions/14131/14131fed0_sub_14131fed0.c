/* sub_14131fed0 @ 0x14131fed0
 * source (likely, from 2 reporter calls): providers\implementations\exchange\dh_exch.c:152-162
 * contains code of (likely; no name: none is this function's alone): dh_plain_derive (providers\implementations\exchange\dh_exch.c:152-162, in 2 functions)
 * 272 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131fee5 __chkstk
 *   0x14131ff1a sub_1412393f0
 *   0x14131ff37 sub_1411f1920
 *   0x14131ff4f sub_1411f1a40
 *   0x14131ff67 sub_141239230
 *   0x14131ff7f sub_141293120
 *   0x14131ff86 sub_141293070
 *   0x14131ff9b sub_1411f1920
 *   0x14131ffb3 sub_1411f1a40
 *   0x14131ffc4 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2b10 "providers\\implementations\\exchange\\dh_exch.c"
 *   0x141ff2b50 "dh_plain_derive"
 * interface:
 *   signature: i32@rax sub_14131fed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131f600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14131fed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412393f0_0 * */
    uint64_t f0x10_64; /* struct s_141239230_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131fed0_0) == 24, "");

struct s_1412393f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239230_0; /* likely: accessed elsewhere (types.h) */

// 0x14131fed0 sub_14131fed0 (272 bytes)
// likely: the result (heuristic)
int32_t sub_14131fed0(struct s_14131fed0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_1412393f0_0 *v1, *v4;
    uint64_t v2, v3, v5, v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    v1 = (struct s_1412393f0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a1->f0x10_64 != 0) {
            v2 = (int32_t)sub_1412393f0(v1);
            if (a2 == NULL) {
                *(uint64_u *)a3 = v2;
                return (uint64_t)a2 + 1;
            }
            if (a4 < v2) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\exchange\\dh_exch.c", 162, "dh_plain_derive");
                v3 = 106;
                sub_1411f1b40(57, v3, 0) /* likely */;
                return 0;
            }
            sub_141239230(a1->f0x10_64, &shadow_0, 0);
            v4 = (struct s_1412393f0_0 *)a1->f0x8_64;
            v5 = shadow_0;
            if (a5 == 0) {
                v6 = sub_141293070(a2, v5, v4);
            } else {
                v6 = sub_141293120(a2, v5, v4);
            }
            if ((int32_t)v6 < 1) {
                return 0;
            }
            *(uint64_u *)a3 = (int32_t)v6;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\exchange\\dh_exch.c", 152, "dh_plain_derive");
    v3 = 128;
    sub_1411f1b40(57, v3, 0) /* likely */;
    return 0;
}
