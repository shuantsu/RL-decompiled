/* sub_1410377d0 @ 0x1410377d0
 * 181 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037824 sub_14100bd00
 *   0x14103782e sub_14105cfe0
 *   0x14103785b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410377d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1410377d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410377d0_0) == 32, "");

// 0x1410377d0 sub_1410377d0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1410377d0(struct s_1410377d0_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2, *v5, *v6, *v7, *v9;
    uint64_t v8;

    v1 = a1->f0x1c_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint8_t *)(v2 + v3) != 0) {
            v4 = v4 - 1;
            v5 = (void *)((int64_t)(int32_t)v3 * 176 + a1->f0x10_64);
            v6 = v5 + 156;
            if (*(uint32_u *)v6 != 45) {
                sub_14100bd00(v5);
                sub_14105cfe0(a1, v3);
                continue;
            }
            *(uint64_u *)(v5 + 144) = 0;
            *(uint64_u *)v6 = 17;
            v7 = v5 + 104;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                v9 = *(ptr_u *)(v5 + 96);
                *(uint32_u *)(v5 + 112) = 0;
                VCALL(v9, 2)(v9, v8) /* likely */;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v5 + 116) = 0;
            }
        }
        v3 = v3 + 1;
    } while (v4 != 0);
    return;
}
