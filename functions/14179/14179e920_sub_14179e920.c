/* sub_14179e920 @ 0x14179e920
 * 300 bytes, 9 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179e936 sub_141746350
 *   0x14179e959 sub_141791f80
 *   0x14179e987 sub_141791c90
 *   0x14179e996 sub_141791c90
 *   0x14179e99b sub_141747170
 *   0x14179e9b2 (indirect)
 *   0x14179e9db sub_141792430
 *   0x14179e9ec sub_141791c90
 *   0x14179ea02 sub_141792460
 *   0x14179ea11 sub_141747170
 *   0x14179ea1f (indirect)
 *   0x14179ea31 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14179e920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071428; /* likely: a class, its layout is in types.h */

struct s_14179e920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e920_0) == 32, "");

// 0x14179e920 sub_14179e920 (300 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t sub_14179e920(struct s_14179e920_0 *a1, struct class_142071428 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v7;
    void *v3, *v4, *v8;
    uint32_t v6;

    v1 = sub_141746350();
    v2 = sub_141791f80(86, ((uint64_t)a2 & 0xffffffffffffff00) | 65, 76, 69, 2, (uint8_t)v1, a2) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_141791c90(a1->f0x8_32, (uint8_t)v1, a2);
    sub_141791c90(a1->f0xc_32, (uint8_t)v1, a2);
    v3 = (void *)sub_141747170();
    v4 = (void *)VCALL(v3, 0)(v3, (uint64_t)a1->f0x8_32 << 1, 1) /* likely */;
    if (a1->f0x8_32 != 0) {
        v5 = 0;
        do {
            *(uint16_u *)(v4 + (v5 << 1)) = *(uint16_u *)(a1->f0x10_64 + (v5 << 2));
            v6 = (uint32_t)v5 + 1;
            v5 = v6;
        } while (v6 < a1->f0x8_32);
    }
    v7 = sub_141792430(v4, a1->f0x8_32);
    sub_141791c90((uint16_t)v7, (uint8_t)v1, a2);
    sub_141792460((uint16_t)v7, a1->f0x8_32, v4, a2, (uint8_t)v1);
    if (v4 != NULL) {
        v8 = (void *)sub_141747170();
        VCALL(v8, 3)(v8, v4) /* likely */;
    }
    a2->vt->vf12__purecall(a2, a1->f0x18_64, a1->f0xc_32) /* likely */;
    return 1;
}
