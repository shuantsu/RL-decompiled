/* sub_141309ef0 @ 0x141309ef0
 * 200 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309f05 __chkstk
 *   0x141309f19 sub_14028edf0
 *   0x141309f25 sub_14122f1d0
 *   0x141309f39 sub_14133c120
 *   0x141309f4c sub_141215d50
 *   0x141309f67 sub_14130a040
 *   0x141309f7e sub_14130a040
 *   0x141309f9a sub_1413449f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 * interface:
 *   signature: i32@rax sub_141309ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141309ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

struct s_141309ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x8_64; /* struct s_1413449f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309ef0_0) == 16, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141309ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141228880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309ef0_32) == 32, "");

struct s_1413449f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141309ef0 sub_141309ef0 (200 bytes)
// likely: the result (heuristic)
int32_t sub_141309ef0(struct s_141309ef0_0 *a1, void *a2, struct s_141228880_0 *a3, void *a4)
{
    uint64_t v1, v3;
    struct s_141309ef0_32 *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a4 != NULL) {
        if ((uint32_t)sub_14133c120((void *)a1 + 16, a4, v1) == 0) {
            return 0;
        }
        v2 = (struct s_141309ef0_32 *)sub_141215d50(a4, "key");
        if (v2 != NULL) {
            if (v2->f0x8_32 != 5) {
                return 0;
            }
            if ((uint32_t)sub_14130a040(a1, v2->f0x10_64, v2->f0x18_64) == 0) {
                return 0;
            }
        }
    }
    if (a2 == NULL) {
        v3 = sub_1413449f0(a1->f0x8_64, 0, 0, 0, 0);
        return v3;
    }
    v3 = sub_14130a040(a1, a2, a3);
    return v3;
}
