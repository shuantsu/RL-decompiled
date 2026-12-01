/* sub_14130b300 @ 0x14130b300
 * 190 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b30b __chkstk
 *   0x14130b316 sub_14028edf0
 *   0x14130b326 sub_14130bea0
 *   0x14130b33b sub_1411f7f10
 *   0x14130b34c sub_14133c290
 *   0x14130b37f memcpy (import)
 *   0x14130b396 memcpy (import)
 *   0x14130b3ac sub_14130b3c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14130b300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130b300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f7f50_1 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b300_0) == 68, "");

struct s_14130b300_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f7f50_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b300_16) == 68, "");

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

// 0x14130b300 sub_14130b300 (190 bytes)
// likely: the result (heuristic)
struct s_14130b300_16 *sub_14130b300(struct s_14130b300_0 *a1)
{
    struct s_14130b300_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14130b300_16 *)sub_14130bea0(a1->f0x0_64);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint32_t)sub_1411f7f10(v1->f0x8_64, a1->f0x8_64) != 0) {
        if ((uint32_t)sub_14133c290((void *)v1 + 16, (void *)a1 + 16) != 0) {
            v1->f0x28_64 = a1->f0x28_64;
            v1->f0x30_64 = a1->f0x30_64;
            v1->f0x38_64 = a1->f0x38_64;
            v1->f0x40_32 = a1->f0x40_32;
            memcpy((void *)v1 + 68, (void *)a1 + 68, a1->f0x30_64) /* likely */;
            memcpy((void *)v1 + 404, (void *)a1 + 404, v1->f0x38_64) /* likely */;
            return v1;
        }
    }
    sub_14130b3c0(v1);
    return NULL;
}
