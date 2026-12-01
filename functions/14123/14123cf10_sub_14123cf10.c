/* sub_14123cf10 @ 0x14123cf10
 * 222 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123cf20 __chkstk
 *   0x14123cf48 sub_1411ff1d0
 *   0x14123cf50 sub_1411ff1b0
 *   0x14123cf63 sub_1411ec540
 *   0x14123cf75 sub_1411ec790
 *   0x14123cf90 sub_141245ec0
 *   0x14123cf9e sub_1411ec540
 *   0x14123cfad sub_1411ff430
 *   0x14123cfba sub_1411ff1d0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123cf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123cf10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_141245ec0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123cf10_0) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141245ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123cf10 sub_14123cf10 (222 bytes)
// likely: the result (heuristic)
int32_t sub_14123cf10(struct s_14123cf10_0 *a1, uint64_t a2)
{
    struct s_1411ec790_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    int32_t v5;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    if (a1->f0x0_32 != 1) {
        return 1;
    }
    v1 = (struct s_1411ec790_0 *)a1->f0x8_64;
    sub_1411ff1d0(a1->f0x10_64);
    v2 = sub_1411ff1b0(a2);
    a1->f0x10_64 = v2;
    if (v2 == 0) {
        return 0;
    }
    if ((int32_t)sub_1411ec540(v1) >= 1) {
        v3 = 0;
        for (;;) {
            v4 = sub_1411ec790(v1, v3);
            if ((uint32_t)sub_141245ec0(a1->f0x10_64, v4, 0xffffffff, v3 == 0) == 0) goto L_b8;
            v5 = v3 + 1;
            if (v5 < (int32_t)sub_1411ec540(v1)) {
                v3 = v5;
            } else {
                break;
            }
        }
    }
    if ((int32_t)sub_1411ff430(a1->f0x10_64, 0) > -1) {
        return 1;
    }
L_b8:
    sub_1411ff1d0(a1->f0x10_64);
    a1->f0x10_64 = 0;
    return 0;
}
