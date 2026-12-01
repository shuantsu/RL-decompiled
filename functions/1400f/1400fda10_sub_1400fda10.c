/* sub_1400fda10 @ 0x1400fda10
 * 256 bytes, 15 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fda2c (indirect)
 *   0x1400fda55 (indirect)
 *   0x1400fdaaf (indirect)
 *   0x1400fdafa class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fdb09 _CxxThrowException (import)
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i8@rax sub_1400fda10(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400fcbd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1400fda10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fda10_0) == 58, "");

// 0x1400fda10 sub_1400fda10 (256 bytes)
// likely: the result (heuristic)
int8_t sub_1400fda10(struct s_1400fda10_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    int8_t v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[64];

    v1 = (void *)a1->f0x28_64;
    if (VCALL(v1, 19)(v1, &local_69) /* likely */ != 0) {
        if (local_69 == a2) {
            v2 = (void *)a1->f0x28_64;
            if (VCALL(v2, 19)(v2, &local_6a) /* likely */ != 0) {
                v3 = local_6a;
                if (v3 < 0) {
                    v4 = v3 & 0x7f;
                    if (v4 == 0) {
                        a1->f0x39_8 = 0;
                        v5 = 0;
                    } else {
                        a1->f0x39_8 = 1;
                        a1->f0x30_64 = 0;
                        v6 = 0;
                        v7 = -(uint32_t)v4;
                        for (;;) {
                            if (v6 >> 56 != 0) goto L_1400fdaf2;
                            if (VCALL(v2, 19)(v2, &local_6a) /* likely */ == 0) goto L_1400fdaf2;
                            v6 = local_6a | (a1->f0x30_64 << 8);
                            a1->f0x30_64 = v6;
                            if (v7 == -1) {
                                v5 = a1->f0x39_8;
                                break;
                            }
                            v7 = v7 + 1;
                        }
                    }
                } else {
                    a1->f0x39_8 = 1;
                    a1->f0x30_64 = (uint8_t)v3;
                    v5 = 1;
                }
                if (((a2 & 0x20) | v5) != 0) {
                    return v5;
                }
            }
        }
    }
L_1400fdaf2:
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_68);
    _CxxThrowException(local_68, &g_142202438) /* likely */;
    __trap("ud");
}
