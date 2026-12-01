/* sub_14065e8f0 @ 0x14065e8f0
 * 132 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065e918 sub_1403378d0
 *   0x14065e931 (indirect)
 *   0x14065e94b (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14065e8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065e8f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065e8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065e8f0_0) == 632, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14065e8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[628];
    uint8_t f0x274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065e8f0_32) == 629, "");

// 0x14065e8f0 sub_14065e8f0 (132 bytes)
// likely: the result (heuristic)
int32_t sub_14065e8f0(struct s_14065e8f0_0 *a1, void *a2, void *a3)
{
    struct s_1403378d0_0 *v1;
    struct s_14065e8f0_32 *v2;
    uint8_t v3, v4;

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1403378d0_0 *)a1->f0x270_64;
    if (v1 != NULL) {
        v2 = (struct s_14065e8f0_32 *)sub_1403378d0(v1, 0);
        if (v2 != NULL && (v2->f0x274_8 & 4) == 0) {
            return 0;
        }
    }
    v3 = (uint8_t)VCALL(a2, 84)(a2) /* likely */;
    if (v3 != 255) {
        v4 = (uint8_t)VCALL(a3, 84)(a3) /* likely */;
        if (v4 != 255) {
            return v3 == v4;
        }
    }
    return 0;
}
