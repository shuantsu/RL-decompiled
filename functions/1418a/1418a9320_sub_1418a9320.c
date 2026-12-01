/* sub_1418a9320 @ 0x1418a9320
 * 230 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a935e sub_1417d9c60
 *   0x1418a9392 sub_14174ee30
 *   0x1418a93b7 sub_141903e00
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a9320(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a9320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint8_t _pad_0x544[68];
    uint64_t f0x588_64;
    uint64_t f0x590_64;
    uint64_t f0x598_64;
    uint64_t f0x5a0_64; /* struct s_1418a9320_32 * */
    uint8_t _pad_0x5a8[520];
    uint64_t f0x7b0_64; /* struct s_141903e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9320_0) == 1976, "");

struct s_141903e00_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a9320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9320_32) == 10, "");

// 0x1418a9320 sub_1418a9320 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1418a9320(struct s_1418a9320_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_141903e00_0 *v5;
    struct s_1418a9320_32 *v6;

    if (a3 == 0) {
        return;
    }
    v1 = a2 + 28;
    v2 = a3;
    do {
        if (a4 != 0) {
            v3 = sub_1417d9c60((void *)a1 + 1312);
            a1->f0x540_32 = a1->f0x540_32 + 1;
            *(uint16_u *)v1 = v3;
            v4 = a1->f0x590_64;
            if (a1->f0x598_64 <= v4) {
                sub_14174ee30((void *)a1 + 1416, (uint32_t)(((int64_t)(v4 - a1->f0x588_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)a1->f0x590_64 = (uint16_t)v3;
            a1->f0x590_64 = a1->f0x590_64 + 4;
        }
        v5 = (struct s_141903e00_0 *)a1->f0x7b0_64;
        if (v5 != NULL) {
            sub_141903e00(v5, *(uint16_u *)v1, *(uint32_u *)(v1 - 4));
        }
        v6 = (struct s_1418a9320_32 *)a1->f0x5a0_64;
        if (v6 != NULL) {
            *(uint16_u *)(v6->f0x0_64 + ((uint64_t)*(uint16_u *)v1 << 1)) = v6->f0x8_16;
            v6->f0x8_16 = v6->f0x8_16 + 1;
        }
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
