/* sub_141497ae0 @ 0x141497ae0
 * 450 bytes, 27 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141497b16 (indirect)
 *   0x141497b38 sub_141374390
 *   0x141497b4a sub_141495310
 *   0x141497b99 sub_141397690
 *   0x141497bde sub_141397690
 *   0x141497c2d sub_1414987f0
 *   0x141497c53 sub_1414987f0
 *   0x141497c68 sub_141495e00
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141497ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141496150_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141497ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141497ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497ae0_0) == 56, "");

struct s_141497ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497ae0_32) == 32, "");

struct s_141497ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497ae0_33) == 8, "");

struct s_141497ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497ae0_34) == 16, "");

// 0x141497ae0 sub_141497ae0 (450 bytes)
// likely: the result (heuristic)
int8_t sub_141497ae0(struct s_141497ae0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_141497ae0_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v9;
    struct s_141497ae0_34 *v10;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 325;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_141497ae0_32 *)VCALL(v1, 14)(v1, a1, 32, &shadow_0) /* likely */;
    if (v2 != NULL) {
        v2->f0x18_64 = 0;
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        sub_141374390((void *)v2 + 24);
    }
    if (*(uint64_u *)sub_141495310((void *)a1 + 48, v2) == 0) {
        return 0;
    }
    v3 = a2 + a3;
    shadow_3 = a2;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    while (a2 < v3) {
        v7 = (uint32_t)sub_141397690(&shadow_3);
        a2 = shadow_3;
        if (v7 == 0) {
            a2 = a2 - 1;
            shadow_3 = a2;
        }
        if (v7 != 94) {
            if (v7 != 92) {
                if (v7 == 45) {
                    v6 = v5;
                    continue;
                }
                v8 = v7;
            } else {
                if (a2 >= v3) break;
                v9 = (uint32_t)sub_141397690(&shadow_3);
                if (v9 != 0) {
                    v8 = v9;
                } else {
                    shadow_3 = shadow_3 - 1;
                    v8 = v9;
                }
            }
            if (v6 != 0) {
                v8 = v8 < v6 ? v6 : v8;
            } else {
                v6 = v8;
            }
            v10 = (struct s_141497ae0_34 *)a1->f0x30_64;
            if (v4 != 0) {
                if (v10->f0x8_64 == 0) {
                    local_58 = 0;
                    local_50 = 0x10000;
                    local_48 = 0;
                    sub_1414987f0(v10, &local_58);
                }
                sub_141495e00(a1->f0x30_64, v6, v8 - v6 + 1);
            } else {
                local_58 = v6;
                local_48 = 0;
                local_50 = v8 - v6 + 1;
                sub_1414987f0(v10, &local_58);
            }
            a2 = shadow_3;
            v5 = v8;
            v6 = 0;
        } else {
            v4 = v4 == 0;
        }
    }
    return 1;
}
