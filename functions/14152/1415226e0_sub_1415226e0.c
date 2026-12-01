/* sub_1415226e0 @ 0x1415226e0
 * 348 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522786 sub_1414e0210
 *   0x1415227a8 sub_14151f780
 *   0x1415227d4 sub_14151f780
 *   0x14152280e (indirect)
 *   0x141522830 sub_1414e77a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415226e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415226e0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1415226e0_33 * */
    uint64_t f0x10_64; /* struct s_1415226e0_32 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415226e0_3) == 25, "");

struct s_1415226e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415226e0_1) == 40, "");

struct s_1415226e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415226e0_32) == 28, "");

struct s_1415226e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415226e0_33) == 28, "");

struct s_1415226e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415226e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415226e0_34) == 48, "");

struct s_1415226e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415226e0_35) == 32, "");

// 0x1415226e0 sub_1415226e0 (348 bytes)
// likely: the result (heuristic)
int8_t sub_1415226e0(void *a1, struct s_1415226e0_1 *a2, void *a3, struct s_1415226e0_3 *a4)
{
    uint8_t v1, v2, v5;
    struct s_1415226e0_33 *v3;
    struct s_1415226e0_32 *v4;
    bool v6;
    uint32_t v7, v8;
    struct s_1415226e0_34 *v9;
    void *v10;
    uint8_t local_38[16];
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a4->f0x0_8;
    v2 = 0;
    local_28 = 0;
    if (v1 == 8) {
        v3 = (struct s_1415226e0_33 *)a4->f0x8_64;
        *(ptr_u *)local_38 = v3;
        if (v3 != NULL) {
            v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
        }
        v4 = (struct s_1415226e0_32 *)a4->f0x10_64;
        *(uint64_u *)&local_38[8] = 0;
        if (v4 != NULL) {
            v5 = a4->f0x18_8 & 1;
            *(ptr_u *)&local_38[8] = v4;
            v6 = v5 != 0;
            v2 = v6;
            local_28 = v6;
            if (!v6) {
                v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
            }
        }
    } else {
        *(uint128_u *)local_38 = 0;
        v3 = *(ptr_u *)local_38;
        v4 = *(ptr_u *)&local_38[8];
    }
    sub_1414e0210(a1 + 8, local_38);
    if ((v2 & 2) == 0 && v3 != NULL) {
        v7 = v3->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v7 - 1;
            sub_14151f780(v3);
        }
    }
    if ((v2 & 1) == 0 && v4 != NULL) {
        v8 = v4->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v8 - 1;
            sub_14151f780(v4);
        }
    }
    v9 = *(ptr_u *)a3;
    v10 = (void *)a2->f0x20_64;
    shadow_0 = 3;
    *(uint8_t *)local_38 = 10;
    VTCALL(v10, 10)((void *)a2 + 32, a3, *(uint64_u *)(v9->f0x28_64 + 24) + 944, local_38, &shadow_0) /* likely */;
    if (*(uint8_t *)local_38 >= 5) {
        sub_1414e77a0(local_38);
    }
    return 1;
}
