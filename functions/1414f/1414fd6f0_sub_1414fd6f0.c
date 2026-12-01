/* sub_1414fd6f0 @ 0x1414fd6f0
 * 328 bytes, 18 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fd773 (indirect)
 *   0x1414fd7a6 sub_14151f780
 *   0x1414fd7d3 sub_14151f780
 *   0x1414fd7e0 sub_1414d8df0
 *   0x1414fd7f1 sub_1414e77a0
 *   0x1414fd80f (indirect)
 *   0x1414fd820 sub_14150d4a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420230b8 "Getter method is null."
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i8@rax sub_1414fd6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1414fd6f0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414fd6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd6f0_0) == 16, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fd6f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd6f0_1) == 8, "");

struct s_1414fd6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd6f0_32) == 48, "");

struct s_1414fd6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd6f0_33) == 28, "");

struct s_1414fd6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd6f0_34) == 28, "");

// 0x1414fd6f0 sub_1414fd6f0 (328 bytes)
// likely: the result (heuristic)
int8_t sub_1414fd6f0(struct s_1414fd6f0_0 *a1, struct s_1414fd6f0_1 *a2, void *a3, struct s_1414d8df0_0 *a4)
{
    struct s_1414fd6f0_32 *v1;
    void *v2;
    uint8_t v3, v4;
    struct s_1414fd6f0_33 *v5;
    uint32_t v6, v8;
    struct s_1414fd6f0_34 *v7;
    uint8_t local_68;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (a1->f0x0_8 != 9) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1414fd6f0_32 *)a1->f0x8_64;
    if (v1->f0x20_64 != 0) {
        local_38 = (uint64_t)a3;
        local_40 = (uint64_t)&local_68;
        local_68 = 0;
        local_48 = (uint64_t)&g_14201a6a0;
        local_20 = 0;
        *(uint128_u *)local_30 = 0;
        local_18 = (uint64_t)a2;
        local_10 = 0;
        v2 = (void *)v1->f0x20_64;
        VCALL(v2, 10)(v2, &local_48, v1->f0x28_64, 0) /* likely */;
        v3 = local_20;
        local_48 = (uint64_t)&g_14201a6a0;
        if ((v3 & 2) != 0) {
            v4 = v3;
        } else {
            v5 = *(ptr_u *)local_30;
            if (v5 == NULL) {
                v4 = v3;
            } else {
                v6 = v5->f0x18_32;
                if ((v6 & 0x3ffffff) == 0) {
                    v4 = v3;
                } else {
                    v5->f0x18_32 = v6 - 1;
                    sub_14151f780(v5);
                    v4 = local_20;
                }
            }
        }
        *(uint64_u *)local_30 = 0;
        if ((v4 & 1) == 0) {
            v7 = *(ptr_u *)&local_30[8];
            if (v7 != NULL) {
                v8 = v7->f0x18_32;
                if ((v8 & 0x3ffffff) != 0) {
                    v7->f0x18_32 = v8 - 1;
                    sub_14151f780(v7);
                }
            }
        }
        sub_1414d8df0(a4, &local_68);
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
        return 1;
    }
    if ((uint8_t)VCALL(a2, 1)(a2, a2, v1) /* likely */ != 0) {
        sub_14150d4a0(a2, "Getter method is null.") /* likely */;
    }
    return 0;
}
