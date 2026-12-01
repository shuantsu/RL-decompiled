/* sub_140152500 @ 0x140152500
 * 387 bytes, 10 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140152528 sub_1400857c0
 *   0x14015256e (indirect)
 *   0x140152594 (indirect)
 *   0x1401525ae sub_14013bb10
 *   0x1401525cb (indirect)
 *   0x140152605 (indirect)
 *   0x140152653 (indirect)
 *   0x140152660 sub_1401393a0
 *   0x140152672 sub_1401393a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_140152500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140152500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140152500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152500_0) == 16, "");

struct s_140152500_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152500_2) == 73, "");

struct s_1401393a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140152500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152500_32) == 148, "");

struct s_140152500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152500_33) == 32, "");

// 0x140152500 sub_140152500 (387 bytes)
// likely: that there is no result (heuristic)
void sub_140152500(struct s_140152500_0 *a1, void *a2, struct s_140152500_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v8;
    struct s_1401393a0_0 *v3;
    uint8_t v5;
    struct s_140152500_32 *v6;
    struct s_140152500_33 *v7;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint32_t local_40;
    uint8_t local_38;
    uint64_t local_30;

    v1 = a4;
    if (a3->f0x48_8 == 0) {
        if ((uint8_t)a4 == 0) {
            v2 = ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 144) + 7) >> 3;
            *(uint8_t *)local_58 = 4;
            VCALL(a2, 6)(a2, local_58, 1, 0, 1) /* likely */;
            sub_1401393a0((void *)a3 + 8, a2, v2);
            v3 = (void *)a3 + 40;
        } else {
            v3 = (void *)a3 + 8;
            v4 = sub_14013bb10(v3);
            v5 = 2;
            if ((uint8_t)v4 == 0) {
                v6 = (struct s_140152500_32 *)a1->f0x8_64;
                v7 = (struct s_140152500_33 *)VCALL(v6, 18)(v6, (void *)a3 + 40, v3) /* likely */;
                if (v7->f0x10_64 != 0) {
                    v5 = (*(uint8_t *)v7->f0x18_64 & 1) | 2;
                }
            }
            *(uint8_t *)local_58 = v5;
            VCALL(a2, 6)(a2, local_58, 1, 0, 1) /* likely */;
            v2 = ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 144) + 7) >> 3;
        }
        sub_1401393a0(v3, a2, v2);
    } else {
        sub_1400857c0(local_58, 0);
        local_40 = 0xffffffff;
        local_38 = 0;
        *(uint64_u *)local_58 = 0x142007010;
        *(uint64_u *)&local_58[8] = 0x141fffd20;
        local_30 = 0xffffffff;
        v8 = (uint32_t)VCALL(a1, 4)(a1, v1) /* likely */;
        VCALL(local_58, 32)(local_58, a2, local_60, &g_14251bc60, 1, v8) /* likely */;
    }
    return;
}
