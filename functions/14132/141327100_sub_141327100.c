/* sub_141327100 @ 0x141327100
 * 315 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141327116 __chkstk
 *   0x141327132 sub_141326e20
 *   0x141327145 sub_141327a90
 *   0x14132715b sub_1411f8690
 *   0x14132717c sub_14119d490
 *   0x141327199 sub_1412054c0
 *   0x1413271b3 sub_141348e00
 *   0x1413271c1 sub_141205320
 *   0x1413271d6 sub_141205400
 *   0x1413271e0 sub_141205390
 *   0x1413271f1 sub_141205150
 *   0x141327207 sub_1411f7db0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141327100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141326e20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141327100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[308];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* struct s_1411f9210_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327100_0) == 368, "");

struct s_1411f9210_0; /* likely: accessed elsewhere (types.h) */

// 0x141327100 sub_141327100 (315 bytes)
// likely: the result (heuristic)
int32_t sub_141327100(struct s_141327100_0 *a1, void *a2, struct s_1412270e0_0 *a3, void *a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_48[64];

    __chkstk();
    if ((uint32_t)sub_141326e20(a1, a3, a4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141327a90(a1, a2) == 0) {
        return 0;
    }
    if (a1->f0x168_64 == 0) {
        v1 = sub_1411f8690();
        a1->f0x168_64 = v1;
        if (v1 == 0) {
            v2 = 0;
            return v2;
        }
    }
    v3 = sub_14119d490(a1->f0x160_64);
    a1->f0x158_64 = 0;
    v4 = (uint32_t)v3;
    if ((uint32_t)sub_1412054c0(local_48, (void *)a1 + 78, 256) != 0) {
        if ((uint32_t)sub_141348e00(local_48, 0xffffffff, a1->f0x10_64, v4) != 0) {
            if ((uint32_t)sub_141205320(local_48) != 0) {
                sub_141205400(local_48, (void *)a1 + 344);
                a1->f0x150_64 = sub_141205390(local_48);
            }
        }
    }
    sub_141205150(local_48);
    if ((uint32_t)sub_1411f7db0(a1->f0x168_64, a1->f0x160_64, a4) == 0) {
        v2 = 0;
        return v2;
    }
    a1->f0x18_32 = a1->f0x18_32 | 1;
    v2 = 1;
    return v2;
}
