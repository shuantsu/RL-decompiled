/* sub_141027770 @ 0x141027770
 * 318 bytes, 17 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027779 class_141f1bd18::vf10
 *   0x141027794 sub_14100eea0
 *   0x1410277cf sub_140fbc2d0
 *   0x141027827 sub_141001c50
 *   0x141027868 sub_140fe3150
 *   0x141027882 sub_141022cf0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 *   0x142518990 g_142518990 stored
 * interface:
 *   signature: i32@rax sub_141027770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe3150_3 * */
    uint8_t _pad_0x10[480];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[95];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[28];
    uint64_t f0x270_64; /* struct s_141022cf0_0 * */
    uint8_t _pad_0x278[216];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027770_0) == 864, "");

struct s_141001c50_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_0; /* likely: accessed elsewhere (types.h) */

struct s_141022cf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141027770 sub_141027770 (318 bytes)
// likely: the result (heuristic)
int32_t sub_141027770(struct s_141027770_0 *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4, v7;
    void *v6;

    v1 = class_141f1bd18__vf10((struct class_141f1bd18 *)a1);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    sub_14100eea0(a1);
    if ((a1->f0x1f0_8 & 0x40) == 0) {
        v2 = a1->f0x358_32;
        v3 = a1->f0x35c_32;
        if (v2 >= v3) {
            if ((uint8_t)sub_140fbc2d0((void *)a1 + 840, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) goto L_b7;
        }
        if (v2 < a1->f0x35c_32) {
            v4 = a1->f0x358_32;
            a1->f0x358_32 = v4 + 1;
            v5 = a1->f0x350_64 + ((uint64_t)v4 << 3);
            if (v5 != 0) {
                *(ptr_u *)v5 = (void *)&g_142518990;
            }
        }
    L_b7:
        v6 = (void *)a1->f0x350_64;
        if ((uint64_t)v6 != (uint64_t)v6 + ((uint64_t)a1->f0x358_32 << 3)) {
            do {
                sub_141001c50(*(uint64_u *)v6, (void *)a1 - 24);
                v6 = v6 + 8;
            } while ((uint64_t)v6 != a1->f0x350_64 + ((uint64_t)a1->f0x358_32 << 3));
        }
    }
    v7 = a1->f0x250_32;
    if (v7 == 0) {
        v1 = 2;
    } else {
        v1 = sub_140fe3150(*(uint64_u *)&g_142517c18, v7, (void *)a1 - 24, a1->f0x8_64, (void *)a1 - 16);
        if ((uint32_t)v1 == 1) {
            sub_141022cf0(a1->f0x270_64, (void *)a1 + 784);
            return v1;
        }
    }
    return v1;
}
