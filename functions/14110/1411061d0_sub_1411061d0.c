/* sub_1411061d0 @ 0x1411061d0
 * 212 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141106213 sub_1410da8c0
 *   0x14110621f sub_1410df450
 *   0x14110622b sub_1410df450
 *   0x141106237 sub_1410df450
 *   0x141106243 sub_141108310
 *   0x14110625a (indirect)
 *   0x141106273 (indirect)
 *   0x14110628a sub_141109750
 * tail calls:
 *   sub_1410dfe20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411061d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1411061d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411061d0_0) == 88, "");

// 0x1411061d0 sub_1411061d0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1411061d0(struct s_1411061d0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if (a1->f0x50_64 == 0) {
        sub_141109750((void *)a1 + 64, a2);
        sub_1410dfe20(a1, a2); return;
    }
    if (a1->f0x20_32 != 0) {
        v1 = 0;
        do {
            v2 = (void *)((uint64_t)v1 * 176 + a1->f0x50_64);
            sub_1410da8c0(v2, a2);
            sub_1410df450(v2 + 48, a2);
            sub_1410df450(v2 + 64, a2);
            sub_1410df450(v2 + 80, a2);
            sub_141108310(v2 + 96, a2);
            v3 = *(uint64_u *)(v2 + 168);
            if (v3 != 0) {
                VCALL(a2, 2)(a2, v3) /* likely */;
            }
            v4 = v1 + 1;
            v1 = v4;
        } while (v1 < a1->f0x20_32);
    }
    VCALL(a2, 2)(a2, a1->f0x50_64) /* likely */;
    a1->f0x50_64 = 0;
    sub_141109750((void *)a1 + 64, a2);
    sub_1410dfe20(a1, a2); return;
}
