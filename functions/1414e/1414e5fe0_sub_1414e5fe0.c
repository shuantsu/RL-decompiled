/* sub_1414e5fe0 @ 0x1414e5fe0
 * 214 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6016 sub_1413cda30
 *   0x1414e6035 (indirect)
 *   0x1414e6050 (indirect)
 *   0x1414e6076 (indirect)
 *   0x1414e609b (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414e5fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e5fe0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fe0_3) == 8, "");

struct class_142022220; /* likely: a class, its layout is in types.h */

struct s_1414e5fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_4112 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1414e5fe0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fe0_1) == 40, "");

struct s_1414e5fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fe0_0) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e5fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fe0_32) == 108, "");

struct s_1414e5fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fe0_33) == 40, "");

// 0x1414e5fe0 sub_1414e5fe0 (214 bytes)
// likely: the result (heuristic)
int8_t sub_1414e5fe0(struct s_1414e5fe0_0 *a1, struct s_1414e5fe0_1 *a2, struct class_142022220 *a3, struct s_1414e5fe0_3 *a4, uint8_t a5)
{
    struct s_1414e5fe0_33 *v1;
    uint32_t v2;
    struct s_1414e5fe0_32 *v3;
    struct class_142022220 *v4;

    if (a5 == 0) {
        if ((uint32_t)VCALL(a4, 2)(a4) /* likely */ - 6 > 38) {
            v1 = NULL;
        } else {
            v1 = (void *)a4 - 32;
        }
        v2 = (uint32_t)VCALL(&v1->f0x20_64, 2)((void *)v1 + 32) /* likely */ == 7 ? (uint32_t)9 : 8;
    } else {
        v3 = (struct s_1414e5fe0_32 *)sub_1413cda30(a4, a1->f0x10_64);
        if (v3 == NULL || (v3->f0x6a_16 & 0x480) == 0) {
            return 0;
        }
        v2 = 10;
    }
    if (((uint8_t)(a2->f0x18_32 >> 6) & 1) != 0) {
        v4 = (struct class_142022220 *)a2->f0x10_64;
        v4->vt->vf2(v4, a2, a2->f0x20_64) /* likely */;
        a2->f0x10_64 = 0;
    }
    a2->f0x20_64 = (uint64_t)a4;
    a2->f0x18_32 = v2 | 0x40;
    a2->f0x10_64 = (uint64_t)a3;
    a3->vt->vf1(a3, a2, a4) /* likely */;
    return 1;
}
