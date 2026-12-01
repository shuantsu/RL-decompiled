/* sub_141559880 @ 0x141559880
 * 424 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415598b3 sub_141613e50
 *   0x1415598d3 sub_1416413a0
 *   0x1415598f1 sub_14163b090
 *   0x14155990f (indirect)
 *   0x14155993f (indirect)
 *   0x141559964 sub_141650600
 *   0x14155996b sub_141650390
 *   0x14155998c sub_141650600
 *   0x141559993 sub_141650390
 *   0x1415599b0 (indirect)
 *   0x1415599c1 sub_14157ac90
 *   0x1415599e0 sub_141650600
 *   0x1415599e7 sub_141650390
 *   0x141559a0a sub_141543270
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141559880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141559880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141559880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559880_0) == 48, "");

struct s_1416413a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141613e50_2; /* likely: accessed elsewhere (types.h) */

struct s_141559880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141559880_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559880_32) == 136, "");

struct s_141559880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559880_33) == 177, "");

struct s_141559880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559880_34) == 124, "");

struct class_1420251b0; /* likely: a class, its layout is in types.h */

struct s_141559880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559880_35) == 36, "");

// 0x141559880 sub_141559880 (424 bytes)
// likely: that there is no result (heuristic)
void sub_141559880(struct s_141559880_0 *a1, void *a2, struct s_141613e50_2 *a3, struct s_1416413a0_1 *a4)
{
    struct s_141559880_33 *v1;
    struct s_141559880_32 *v2;
    struct class_1420251b0 *v3;
    uint32_t v4, v5, v6, v8;
    struct s_141559880_35 *v7;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_141613e50(local_38, v1, a3);
    if (v1->f0xb0_8 == 0) {
        if (*(uint32_u *)(sub_1416413a0(*(uint64_u *)(a1->f0x28_64 + 128), a4) + 120) != 5) {
            if (*(uint8_t *)VCALL(a1, 52)(a1, shadow_0, local_38, a4) /* likely */ != 0) {
                sub_14157ac90(a2, a1);
            }
        } else {
            v2 = (struct s_141559880_32 *)a1->f0x28_64;
            local_58 = 0;
            local_50 = 0;
            v3 = (struct class_1420251b0 *)sub_14163b090(v2);
            v3->vt->vf12__purecall(v3, &local_58, 1, a4, 0) /* likely */;
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 128) + 176) == 0) {
                if (*(uint8_t *)VCALL(a1, 52)(a1, shadow_0, local_38, &local_58) /* likely */ != 0) {
                    v4 = local_58;
                    if ((uint8_t)(v4 & 0x1f) < 10) {
                        sub_14157ac90(a2, a1);
                        goto L_b14;
                    }
                    if (((uint8_t)(v4 >> 9) & 1) == 0) {
                        sub_141650390(&local_58);
                        sub_14157ac90(a2, a1);
                        goto L_b14;
                    }
                    sub_141650600(&local_58);
                    sub_14157ac90(a2, a1);
                    goto L_b14;
                }
            }
            v5 = local_58;
            if ((uint8_t)(v5 & 0x1f) >= 10) {
                if (((uint8_t)(v5 >> 9) & 1) == 0) {
                    sub_141650390(&local_58);
                } else {
                    sub_141650600(&local_58);
                }
            }
        }
    }
L_b14:
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v7 = (struct s_141559880_35 *)local_30;
    if (v7 != NULL && ((uint8_t)(uint64_t)v7 & 1) == 0) {
        v8 = v7->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v7->f0x20_32 = v8 - 1;
            sub_141543270(v7);
        }
    }
    return;
}
