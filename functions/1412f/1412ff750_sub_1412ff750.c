/* sub_1412ff750 @ 0x1412ff750
 * 136 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff75b __chkstk
 *   0x1412ff769 sub_14028edf0
 *   0x1412ff775 sub_1412e5360
 *   0x1412ff792 sub_141215d50
 *   0x1412ff7b2 sub_1412e5110
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62a40 "ssl3-ms"
 * interface:
 *   signature: i32@rax sub_1412ff750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14127fdc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412ff750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ff750_32) == 28, "");

// 0x1412ff750 sub_1412ff750 (136 bytes)
// likely: the result (heuristic)
int32_t sub_1412ff750(struct s_14127fdc0_1 *a1, void *a2)
{
    struct s_1412ff750_32 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412e5360(a1) == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        v1 = (struct s_1412ff750_32 *)sub_141215d50(a2, "ssl3-ms");
        if (v1 != NULL && v1->f0x8_32 == 5) {
            if ((uint32_t)sub_1412e5110(a1, 29, v1->f0x18_32, v1->f0x10_64) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
