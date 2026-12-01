/* sub_14162ecd0 @ 0x14162ecd0
 * 468 bytes, 29 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162edb1 sub_141633190
 *   0x14162edc3 sub_1415b41e0
 *   0x14162edfd (indirect)
 *   0x14162ee1d sub_141650390
 *   0x14162ee53 (indirect)
 *   0x14162ee6c sub_141650390
 *   0x14162ee8e sub_141636c20
 * tail calls:
 *   (through a pointer)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14162ecd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162ecd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14162ecd0_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ecd0_0) == 96, "");

struct s_14162ecd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14162ecd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ecd0_1) == 80, "");

struct s_14162ecd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[26];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ecd0_32) == 138, "");

struct s_14162ecd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ecd0_33) == 36, "");

struct s_14162ecd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ecd0_34) == 177, "");

// 0x14162ecd0 sub_14162ecd0 (468 bytes)
// likely: that there is no result (heuristic)
void sub_14162ecd0(struct s_14162ecd0_0 *a1, struct s_14162ecd0_1 *a2)
{
    struct s_14162ecd0_32 *v1;
    uint32_t v2, v8, v10, v12, v14;
    void *v3, *v9, *v11, *v13, *v15;
    struct s_14162ecd0_33 *v4;
    struct s_14162ecd0_34 *v5, *v6;
    uint64_t v7, v16;
    uint32_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_14162ecd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (((v1->f0x6a_8 >> 4) & 1) != 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 1) {
        sub_141636c20((void *)v1 + ((uint64_t)v1->f0x6d_8 << 2), (void *)a1 + 32);
    } else if (v2 == 2) {
        v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 == NULL) {
            v4 = *(ptr_u *)(v3 + 8);
        }
        if (((uint8_t)(uint64_t)v4 & 1) != 0) {
            v4 = (void *)v4 - 1;
        }
        local_28 = 12;
        local_20 = 0;
        local_18 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
        v5 = (struct s_14162ecd0_34 *)a2->f0x48_64;
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        sub_141633190(v5, (void *)a1 + 56, &local_28, &local_48, 0, 0, 0);
        v6 = (struct s_14162ecd0_34 *)a2->f0x48_64;
        if (v6->f0xb0_8 != 0) {
            sub_1415b41e0(v6);
            v7 = a1->f0x10_64 + 136;
            *(uint16_u *)v7 = *(uint16_u *)v7 | 0x20;
        }
        v8 = local_48;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                v9 = *(ptr_u *)local_40;
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v10 - 1;
                if (v10 == 1) {
                    v11 = *(ptr_u *)&g_14251f348;
                    VCALL(v11, 12)(v11, v9) /* likely */;
                }
                local_48 = local_48 & 0xfffffde0;
                *(uint128_u *)local_40 = 0;
                local_30 = 0;
            }
        }
        v12 = local_28;
        if ((uint8_t)(v12 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
            return;
        }
        v13 = (void *)local_20;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13) /* likely */;
            return;
        }
    } else if (v2 == 3) {
        v16 = a1->f0x58_64;
        if (v16 != 0) {
            ((fn_t)v16)(a1, v2 - 2) /* likely */; return;
        }
    }
    return;
}
