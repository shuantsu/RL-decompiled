/* sub_1415b48c0 @ 0x1415b48c0
 * 195 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b48d9 sub_1415b28d0
 *   0x1415b492e (indirect)
 *   0x1415b495b sub_1415b28d0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415b48c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b48c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b48c0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415b48c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b48c0_0) == 104, "");

struct s_1415b48c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b48c0_32) == 124, "");

struct s_1415b48c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415b48c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b48c0_33) == 64, "");

struct s_1415b48c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415b48c0_34 * */
    uint8_t _pad_0x40[45];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b48c0_34) == 110, "");

struct s_1415b28d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415b48c0 sub_1415b48c0 (195 bytes)
// likely: the result (heuristic)
int8_t sub_1415b48c0(struct s_1415b48c0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1415b48c0_32 *v1;
    struct s_1415b48c0_33 *v2;
    void *v3, *v4;
    struct s_1415b28d0_0 *v5;

    if ((uint8_t)sub_1415b28d0(a1, a2, a3) != 0) {
        return 1;
    }
    v1 = (struct s_1415b48c0_32 *)a1->f0x28_64;
    if (v1->f0x78_32 - 17 > 12) {
        return 0;
    }
    if ((~(v1->f0x70_8 >> 5) & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1415b48c0_33 *)a1->f0x60_64;
    if (v2 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = (struct s_1415b48c0_33 *)v2->f0x38_64;
        if (v2 == NULL) break;
        v3 = (void *)v2 + ((uint64_t)*(uint8_t *)((void *)v2 + 109) << 2);
        v4 = (void *)VCALL(v3, 1)(v3) /* likely */;
        if (v4 != NULL) {
            v4 = v4 - 56;
        }
        v5 = *(ptr_u *)(v4 + 16);
        if (v5 == NULL) {
            v5 = *(ptr_u *)(v4 + 8);
        }
        if (((uint8_t)(uint64_t)v5 & 1) != 0) {
            v5 = (void *)v5 - 1;
        }
        if (v5 != NULL) {
            if ((uint8_t)sub_1415b28d0(v5, a2, a3) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
