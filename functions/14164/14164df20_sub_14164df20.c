/* sub_14164df20 @ 0x14164df20
 * 182 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164df3a sub_141652110
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164df20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14164df20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164df20_0) == 16, "");

struct s_14164df20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14164df20_32 * */
    uint64_t f0x18_64; /* struct s_14164df20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164df20_1) == 32, "");

struct s_14164df20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164df20_32) == 36, "");

// 0x14164df20 sub_14164df20 (182 bytes)
// likely: that there is no result (heuristic)
void sub_14164df20(struct s_14164df20_0 *a1, struct s_14164df20_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    void *v4;
    struct s_14164df20_32 *v6;

    sub_141652110(a1, __noarg, a1->f0x8_64 + 1);
    v1 = a1->f0x0_64 - 32 + (a1->f0x8_64 << 5);
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)v1 = a2->f0x0_32;
    *(uint64_u *)(v1 + 8) = a2->f0x8_64;
    *(uint128_u *)(v1 + 16) = *(uint128_u *)&a2->f0x10_64;
    v2 = a2->f0x0_32;
    v3 = v2 & 0x1f;
    if (v3 < 10) {
        return;
    }
    if (((uint8_t)(v2 >> 9) & 1) != 0) {
        v4 = (void *)a2->f0x8_64;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        return;
    }
    if (v3 == 10) {
        v5 = a2->f0x10_64 + 24;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    } else {
        if (v3 < 11) {
            return;
        }
        if (v3 < 16) {
            v6 = (struct s_14164df20_32 *)a2->f0x10_64;
        } else {
            if (v3 > 17) {
                return;
            }
            v6 = (struct s_14164df20_32 *)a2->f0x18_64;
        }
        if (v6 != NULL) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
            return;
        }
    }
    return;
}
