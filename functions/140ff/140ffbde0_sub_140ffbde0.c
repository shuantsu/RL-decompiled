/* sub_140ffbde0 @ 0x140ffbde0
 * 186 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffbe2c (indirect)
 *   0x140ffbe40 sub_141042510
 *   0x140ffbe6a (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ffbde0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffbde0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ffbde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbde0_0) == 188, "");

// 0x140ffbde0 sub_140ffbde0 (186 bytes)
// likely: the result (heuristic)
int8_t sub_140ffbde0(struct s_140ffbde0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *rax; // = rax at entry
    uint64_t v1, v3;
    uint32_t v2, v5, v7;
    void *v4, *v6;

    if (a1->f0xb8_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            rax = (void *)a1->f0xb0_64;
            v3 = v2;
            v4 = *(ptr_u *)(rax + (v3 << 4) + 8);
            if (v4 != NULL) {
                rax = (void *)sub_141042510(v4 + 16, a2, VCALL(v4, 17)(v4, v3 << 1) /* likely */, a3);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return 1;
                }
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < a1->f0xb8_32);
        v1 = 0;
    }
    do {
        v6 = *(ptr_u *)((void *)a1 + (v1 << 3) + 216);
        if (v6 != NULL) {
            rax = (void *)VCALL(v6, 19)(v6, a2, a3) /* likely */;
            if ((uint8_t)(uint64_t)rax != 0) {
                return 1;
            }
        }
        v7 = (uint32_t)v1 + 1;
        v1 = v7;
    } while (v7 < 2);
    return 0;
}
