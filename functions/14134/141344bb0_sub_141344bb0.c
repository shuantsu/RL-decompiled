/* sub_141344bb0 @ 0x141344bb0
 * 269 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141344bc9 __chkstk
 *   0x141344bef sub_1411f30b0
 *   0x141344c24 memcpy (import)
 *   0x141344c4d sub_1411f3980
 *   0x141344c8c sub_1411f3980
 *   0x141344caa memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141344bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141344bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f3980_0 * */
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344bb0_0) == 140, "");

struct s_1411f3980_0; /* likely: accessed elsewhere (types.h) */

// 0x141344bb0 sub_141344bb0 (269 bytes)
// likely: the result (heuristic)
int32_t sub_141344bb0(struct s_141344bb0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7;
    int32_t v3;
    void *v4, *v6;

    __chkstk();
    if (a1->f0x88_32 == -1) {
        return 0;
    }
    if (a3 == 0) {
        return 1;
    }
    v1 = sub_1411f30b0(a1->f0x0_64);
    v2 = (int32_t)v1;
    if ((int32_t)v1 < 0) {
        return 0;
    }
    v3 = a1->f0x88_32;
    if (v3 < 1) {
        v4 = (void *)a1 + 72;
    } else {
        v5 = (int32_t)((uint32_t)v1 - v3);
        v6 = (void *)a1 + 104;
        v7 = a3 >= v5 ? v5 : a3;
        memcpy(v6 + v3, a2, v7) /* likely */;
        a1->f0x88_32 = a1->f0x88_32 + (uint32_t)v7;
        if (a3 == v7) {
            return 1;
        }
        v4 = (void *)a1 + 72;
        if ((int32_t)sub_1411f3980(a1->f0x0_64, v4, v6, (uint32_t)v1) <= 0) {
            return 0;
        }
        a3 = a3 - v7;
        a2 = a2 + v7;
    }
    while (a3 > v2) {
        if ((int32_t)sub_1411f3980(a1->f0x0_64, v4, a2, (uint32_t)v1) < 1) {
            return 0;
        }
        a3 = a3 - v2;
        a2 = a2 + v2;
    }
    memcpy((void *)a1 + 104) /* likely */;
    a1->f0x88_32 = a3;
    return 1;
}
