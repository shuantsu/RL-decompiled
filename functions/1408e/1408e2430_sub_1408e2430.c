/* sub_1408e2430 @ 0x1408e2430
 * 215 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e2468 sub_1405f1e20
 *   0x1408e2474 sub_1405f5540
 *   0x1408e24e4 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f9f60 g_1424f9f60 read|write 8
 * interface:
 *   signature: void sub_1408e2430(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e2430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408e2430_32 * */
    uint8_t _pad_0x2a0[64];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2430_0) == 748, "");

struct s_1408e2430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408e2430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2430_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408e2430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408e2430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2430_33) == 136, "");

// 0x1408e2430 sub_1408e2430 (215 bytes)
// likely: that there is no result (heuristic)
void sub_1408e2430(struct s_1408e2430_0 *a1)
{
    struct s_1408e2430_32 *v1;
    void *v2, *v6;
    struct s_1408e2430_33 *v3;
    int32_t v4;
    int64_t v5;

    v1 = (struct s_1408e2430_32 *)a1->f0x298_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f9f60;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
        sub_1405f5540();
        v2 = *(ptr_u *)&g_1424f9f60;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_1408e2430_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_1408e2430_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    v4 = a1->f0x2e8_32;
    if (v4 >= 1) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x2e0_64 + (v5 << 3));
            VCALL(v6, 83)(v6, v2, a1) /* likely */;
            v5 = v5 + 1;
            v2 = (void *)__clobbered_rdx;
        } while (v5 < v4);
    }
    return;
}
