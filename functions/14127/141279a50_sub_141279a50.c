/* sub_141279a50 @ 0x141279a50
 * 391 bytes, 22 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141279a6f __chkstk
 *   0x141279a99 sub_14126f2d0
 *   0x141279ac0 sub_14127f970
 *   0x141279ae9 (indirect)
 *   0x141279b07 sub_14127f970
 *   0x141279b30 (indirect)
 *   0x141279b4c sub_14127f970
 *   0x141279b59 sub_141214430
 *   0x141279b8b (indirect)
 *   0x141279b9c (indirect)
 *   0x141279bb0 sub_14126f020
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141279a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141226780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_141279a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127f970_0 * */
    uint64_t f0x18_64; /* struct s_14127f970_0 * */
    uint64_t f0x20_64; /* struct s_141214430_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279a50_1) == 44, "");

struct s_141279a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14127f970_2 * */
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279a50_0) == 176, "");

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_0; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

// 0x141279a50 sub_141279a50 (391 bytes)
// likely: the result (heuristic)
uint64_t sub_141279a50(struct s_141279a50_0 *a1, struct s_141279a50_1 *a2, struct s_14126f940_2 *a3, struct s_14126f940_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14126f940_2 *v1;
    struct s_14126f020_0 *v2, *v3;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18;
    uint32_t v5, v12;
    void *v13;

    v1 = (struct s_14126f940_2 *)a5;
    v2 = (struct s_14126f020_0 *)a6;
    __chkstk();
    if (v2 != NULL) {
        v3 = NULL;
    } else {
        v2 = (struct s_14126f020_0 *)sub_14126f2d0(a1->f0xa8_64);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = v2;
    }
    if (a3 != NULL) {
        sub_14127f970(a2->f0x10_64, a3, a1->f0x40_64, v2, /*out rax*/ &v4);
        if ((uint32_t)v4 == 0) {
            v5 = 0;
            sub_14126f020(v3);
            return v5;
        }
        v6 = *(uint64_u *)(a1->f0x0_64 + 280);
        if (v6 != 0) {
            v7 = a2->f0x10_64;
            if ((uint32_t)((fn_t)v6)(a1, v7, v7, v2) /* likely */ == 0) {
                v5 = 0;
                sub_14126f020(v3);
                return v5;
            }
        }
    }
    if (a4 != NULL) {
        sub_14127f970(a2->f0x18_64, a4, a1->f0x40_64, v2, /*out rax*/ &v8);
        if ((uint32_t)v8 == 0) {
            v5 = 0;
            sub_14126f020(v3);
            return v5;
        }
        v9 = *(uint64_u *)(a1->f0x0_64 + 280);
        if (v9 != 0) {
            v10 = a2->f0x18_64;
            if ((uint32_t)((fn_t)v9)(a1, v10, v10, v2) /* likely */ == 0) {
                v5 = 0;
                sub_14126f020(v3);
                return v5;
            }
        }
    }
    if (v1 == NULL) {
        v5 = 1;
        sub_14126f020(v3);
        return v5;
    }
    sub_14127f970(a2->f0x20_64, v1, a1->f0x40_64, v2, /*out rax*/ &v11);
    if ((uint32_t)v11 == 0) {
        v5 = 0;
        sub_14126f020(v3);
        return v5;
    }
    v12 = (uint32_t)sub_141214430(a2->f0x20_64);
    v13 = (void *)a1->f0x0_64;
    v14 = *(uint64_u *)(v13 + 280);
    if (v14 != 0) {
        if (v12 == 0) {
            v15 = a2->f0x20_64;
            v16 = ((fn_t)v14)(a1, v15, v15, v2) /* likely */;
        } else {
            v17 = *(uint64_u *)(v13 + 296);
            if (v17 == 0) {
                v18 = a2->f0x20_64;
                v16 = ((fn_t)v14)(a1, v18, v18, v2) /* likely */;
            } else {
                v16 = ((fn_t)v17)(a1, a2->f0x20_64, v2) /* likely */;
            }
        }
        if ((uint32_t)v16 == 0) {
            v5 = 0;
            sub_14126f020(v3);
            return v5;
        }
    }
    a2->f0x28_32 = v12;
    v5 = 1;
    sub_14126f020(v3);
    return v5;
}
