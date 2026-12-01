/* sub_141776090 @ 0x141776090
 * 234 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417760c1 memmove (import)
 *   0x1417760de sub_141776540
 *   0x141776116 (indirect)
 *   0x141776135 (indirect)
 *   0x14177615c (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141776090(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141776090_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141776090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776090_0) == 37, "");

// 0x141776090 sub_141776090 (234 bytes)
// likely: the result (heuristic)
int8_t sub_141776090(struct s_141776090_0 *a1, int32_t a2)
{
    int32_t v1, v5, v7;
    uint64_t v2, v6, v8;
    uint32_t v3, v4;

    v1 = a1->f0x10_32;
    if (a2 > (int32_t)(a1->f0xc_32 - v1) && a1->f0x8_8 == 0) {
        v2 = a1->f0x18_64;
        memmove(v2, v1 + v2, (int64_t)(int32_t)(a1->f0x20_32 - v1)) /* likely */;
        a1->f0x20_32 = a1->f0x20_32 - a1->f0x10_32;
        a1->f0x10_32 = 0;
        if (a2 > (int32_t)a1->f0xc_32) {
            sub_141776540(a1, (uint32_t)a2);
        }
    }
    v3 = a1->f0xc_32;
    v4 = a1->f0x10_32;
    if (a2 > (int32_t)(v3 - v4)) {
        return 0;
    }
    if (a1->f0x24_8 == 0) {
        v5 = a1->f0x20_32;
        v6 = VCALL(a1, 2)(a1, v5 + a1->f0x18_64, v3 - v5) /* likely */;
        a1->f0x20_32 = a1->f0x20_32 + (uint32_t)v6;
    } else {
        if ((int32_t)a1->f0x20_32 >= (int32_t)(v4 + a2)) {
            return (int32_t)(a2 + a1->f0x10_32) <= (int32_t)a1->f0x20_32;
        }
        do {
            if ((uint8_t)VCALL(a1, 1)(a1) /* likely */ == 0) {
                return (int32_t)(a2 + a1->f0x10_32) <= (int32_t)a1->f0x20_32;
            }
            v7 = a1->f0x20_32;
            v8 = VCALL(a1, 2)(a1, v7 + a1->f0x18_64, a1->f0xc_32 - v7) /* likely */;
            a1->f0x20_32 = a1->f0x20_32 + (uint32_t)v8;
        } while ((int32_t)a1->f0x20_32 < (int32_t)(a1->f0x10_32 + a2));
    }
    return (int32_t)(a2 + a1->f0x10_32) <= (int32_t)a1->f0x20_32;
}
