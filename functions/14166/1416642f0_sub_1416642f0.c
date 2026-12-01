/* sub_1416642f0 @ 0x1416642f0
 * 221 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141664313 sub_141613380
 *   0x141664325 sub_14165ad40
 *   0x141664339 sub_1413c5580
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026858 g_142026858 arg
 * interface:
 *   signature: void sub_1416642f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416642f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1416642f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416642f0_1) == 64, "");

struct s_1416642f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416642f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416642f0_0) == 80, "");

struct s_1416642f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416642f0_32) == 16, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416642f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416642f0_33) == 28, "");

struct s_1416642f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416642f0_34) == 48, "");

struct s_1416642f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416642f0_35) == 36, "");

struct s_1416642f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416642f0_36) == 28, "");

// 0x1416642f0 sub_1416642f0 (221 bytes)
// likely: that there is no result (heuristic)
void sub_1416642f0(struct s_1416642f0_0 *a1, struct s_1416642f0_1 *a2, uint32_t a3)
{
    struct s_1416642f0_32 *v1;
    uint64_t v2, v4, v10;
    struct s_1416642f0_34 *v3;
    void *v5, *v6, *v9;
    uint32_t v7, v8, v13;
    struct s_1416642f0_35 *v11;
    struct s_1416642f0_33 *v12;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1416642f0_32 *)a2->f0x38_64;
    v2 = a3;
    if (v2 < v1->f0x8_64) {
        v3 = (struct s_1416642f0_34 *)a1->f0x48_64;
        v4 = (v2 << 5) + v1->f0x0_64;
        a1->f0x48_64 = (uint64_t)&v3->f0x20_32;
        if ((uint64_t)v3 == 0xffffffffffffffe0) {
            return;
        }
        v3->f0x20_32 = *(uint32_u *)v4;
        v5 = (void *)(v4 + 8);
        v3->f0x28_64 = *(uint64_u *)v5;
        v6 = (void *)(v4 + 16);
        *(uint128_u *)((void *)v3 + 48) = *(uint128_u *)v6;
        v7 = *(uint32_u *)v4;
        v8 = v7 & 0x1f;
        if (v8 < 10) {
            return;
        }
        if (((uint8_t)(v7 >> 9) & 1) != 0) {
            v9 = *(ptr_u *)v5;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            return;
        }
        if (v8 == 10) {
            v10 = *(uint64_u *)v6 + 24;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        } else {
            if (v8 < 11) {
                return;
            }
            if (v8 < 16) {
                v11 = *(ptr_u *)v6;
            } else {
                if (v8 > 17) {
                    return;
                }
                v11 = *(ptr_u *)(v4 + 24);
            }
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
                return;
            }
        }
    } else {
        sub_14165ad40(a1, sub_141613380(local_18, 2006, a1), &g_142026858);
        v12 = (struct s_1416642f0_33 *)local_10;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
            return;
        }
    }
    return;
}
