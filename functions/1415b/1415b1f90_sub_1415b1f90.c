/* sub_1415b1f90 @ 0x1415b1f90
 * 626 bytes, 37 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2061 sub_1415af170
 *   0x1415b2092 sub_1415b17a0
 *   0x1415b20bb sub_1415b17a0
 *   0x1415b2112 sub_1415b17a0
 *   0x1415b214c sub_1415af220
 *   0x1415b219d sub_141543270
 *   0x1415b21aa sub_14135f720
 *   0x1415b21d9 sub_141543270
 *   0x1415b21e0 sub_1415b17a0
 *   0x1415b21f0 __security_check_cookie
 * structure: 20 ifs, 0 switches, 4 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415b1f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b1f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_1) == 93, "");

struct s_1415b1f90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_2) == 138, "");

struct s_1415b1f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1415b1f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_0) == 48, "");

struct s_1415b1f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b1f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_32) == 136, "");

struct s_1415b1f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_33) == 64, "");

struct s_1415b17a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b1f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415b1f90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_34) == 104, "");

struct s_1415b1f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_35) == 138, "");

struct s_1415b1f90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b1f90_36) == 36, "");

// 0x1415b1f90 sub_1415b1f90 (626 bytes)
// likely: that there is no result (heuristic)
void sub_1415b1f90(struct s_1415b1f90_0 *a1, struct s_1415b1f90_1 *a2, struct s_1415b1f90_2 *a3)
{
    uint64_t v1, v2, v4, v7, v8, v9, v11, v12;
    int64_t v3;
    struct s_1415b1f90_34 *v5;
    uint8_t v6;
    struct s_1415b1f90_35 *v10;
    struct s_1415b1f90_36 *v13;
    uint32_t v14, v15;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[256];
    uint64_t local_40;

    a2->f0x5c_8 = a2->f0x5c_8 | 0x20;
    if (a3 == NULL) {
        sub_1415b17a0(a1, a2, a3);
    } else {
        if (a1 != NULL) {
            a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
        }
        a3->f0x8_32 = a3->f0x8_32 + 1;
        local_158 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56);
        local_150 = 0;
        local_148 = 32;
        v1 = (uint64_t)local_140;
        v2 = 4;
        do {
            *(uint64_u *)v1 = 0;
            *(uint64_u *)(v1 + 8) = 0;
            *(uint64_u *)(v1 + 16) = 0;
            *(uint64_u *)(v1 + 24) = 0;
            *(uint64_u *)(v1 + 32) = 0;
            *(uint64_u *)(v1 + 40) = 0;
            *(uint64_u *)(v1 + 48) = 0;
            *(uint64_u *)(v1 + 56) = 0;
            v1 = v1 + 64;
            v2 = v2 - 1;
        } while (v2 != 0);
        local_40 = (uint64_t)local_140;
        sub_1415af170(__noarg, a3, &local_158);
        v3 = local_150 - 1;
        a2->f0x58_32 = 1;
        if (v3 >= 0) {
            do {
                v4 = v3 << 3;
                if ((uint8_t)sub_1415b17a0(*(uint64_u *)(local_40 + v4), a2, 1) == 0) {
                    v5 = *(ptr_u *)(local_40 + v4);
                    goto L_b22;
                }
                if ((a2->f0x5c_8 & 0x18) != 0) goto L_b24;
                v3 = v3 - 1;
            } while (v3 > -1);
        }
        a2->f0x58_32 = 2;
        if ((uint8_t)sub_1415b17a0(a1, a2, 0) == 0) {
            a3->f0x88_16 = a3->f0x88_16 | 0x20;
            goto L_b24;
        }
        v6 = a2->f0x5c_8;
        if ((v6 & 0x18) == 0 && (v6 & 1) != 0) {
            v7 = local_150;
            a2->f0x58_32 = 3;
            if (v7 == 0) goto L_b24;
            v8 = 0;
            for (;;) {
                v9 = v8 << 3;
                if ((uint8_t)sub_1415b17a0(*(uint64_u *)(local_40 + v9), a2, 0) == 0) {
                    v5 = *(ptr_u *)(local_40 + v9);
                    break;
                }
                if ((a2->f0x5c_8 & 0x18) != 0) goto L_b24;
                v8 = v8 + 1;
                if (v8 >= v7) goto L_b24;
            }
        L_b22:
            v10 = (struct s_1415b1f90_35 *)v5->f0x60_64;
            if (v10 != NULL) {
                v10->f0x88_16 = v10->f0x88_16 | 0x20;
            }
        }
    L_b24:
        sub_1415af220(&local_158);
        v11 = (uint64_t)&local_40;
        v12 = 32;
        do {
            v11 = v11 - 8;
            v13 = *(ptr_u *)v11;
            if (v13 == NULL) goto continue_b30;
            if (((uint8_t)(uint64_t)v13 & 1) == 0) {
                v14 = v13->f0x20_32;
                if ((v14 & 0x3fffff) != 0) {
                    v13->f0x20_32 = v14 - 1;
                    sub_141543270(v13);
                }
            } else {
                *(ptr_u *)v11 = (void *)v13 - 1;
            }
        continue_b30:
            v12 = v12 - 1;
        } while (v12 != 0);
        sub_14135f720(a3);
        if (((uint8_t)(uint64_t)a1 & 1) == 0) {
            v15 = a1->f0x20_32;
            if ((v15 & 0x3fffff) != 0) {
                a1->f0x20_32 = v15 - 1;
                sub_141543270(a1);
            }
        }
    }
    return;
}
