/* sub_14152acc0 @ 0x14152acc0
 * 270 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152acf5 sub_1413c5280
 *   0x14152ad03 sub_1413c51e0
 *   0x14152ad10 sub_1413c5790
 *   0x14152ad35 sub_1413c5580
 *   0x14152ad46 sub_1414fecc0
 *   0x14152ad5b (indirect)
 *   0x14152ad76 sub_1413c5580
 *   0x14152ad89 sub_1414fcc20
 *   0x14152adb4 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14152acc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152acc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_14152acc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152acc0_0) == 472, "");

struct s_14152acc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152acc0_32) == 32, "");

struct s_14152acc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152acc0_33) == 32, "");

struct s_14152acc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152acc0_34) == 40, "");

// 0x14152acc0 sub_14152acc0 (270 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_14152acc0(struct s_14152acc0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v7, v8;
    struct s_14152acc0_33 *v2;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v9;

    v1 = a5;
    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)a3 + 28) >> 29) & 1) == 0) {
        if ((uint32_t)sub_1413c5280(a3) == 0) goto L_b10;
        if ((uint32_t)sub_1413c51e0(a3, 0) != 95) goto L_b10;
        v2 = (struct s_14152acc0_33 *)sub_1413c5790(a3);
        v3 = v2->f0x18_32;
        v4 = (uint8_t)(v2->f0x1c_32 >> 28) & 1;
        v2->f0x18_32 = v3 + 1;
        v2->f0x18_32 = v3;
        if (v4 == 0) {
            if (v3 != 0) goto L_b10;
            sub_1413c5580(v2);
            goto L_b10;
        }
        if (v3 == 0) {
            sub_1413c5580(v2);
        }
    }
    v5 = (void *)a1 - 8;
    v6 = sub_1414fecc0(v5, a3);
    v7 = VCALL(v5, 34)(v5, (uint32_t)v6, a4, 0) /* likely */;
    if ((uint8_t)v7 != 0) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
L_b10:
    if (a1->f0x1d0_64 == 0) {
        v8 = sub_1414fcc20((void *)a1 - 8);
        if (v8 == 0) {
            return v8;
        }
    }
    v9 = (void *)(a1->f0x1d0_64 + 32);
    v8 = VCALL(v9, 10)(v9, a2, a3, a4, v1) /* likely */;
    return v8;
}
