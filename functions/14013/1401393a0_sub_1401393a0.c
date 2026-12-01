/* sub_1401393a0 @ 0x1401393a0
 * 137 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013940d (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401393a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401393a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401393a0_0) == 32, "");

// 0x1401393a0 sub_1401393a0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1401393a0(struct s_1401393a0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_29;

    if (a3 == 0) {
        return;
    }
    v1 = a3 - 1;
    v2 = (a3 << 3) - 8;
    do {
        if (v1 >> 3 >= a1->f0x10_64) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(a1->f0x18_64 + (v1 & 0xfffffffffffffff8)) >> ((uint8_t)v2 & 0x38);
        }
        local_29 = v3;
        VCALL(a2, 6)(a2, &local_29, 1, 0, 1) /* likely */;
        v1 = v1 - 1;
        v2 = v2 - 8;
    } while (v1 != -1);
    return;
}
