/* sub_1416195f0 @ 0x1416195f0
 * 156 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141619620 sub_141543270
 *   0x14161964c sub_141543270
 * tail calls:
 *   sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416195f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416195f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416195f0_34 * */
    uint64_t f0x10_64; /* struct s_1416195f0_33 * */
    uint64_t f0x18_64; /* struct s_1416195f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416195f0_0) == 32, "");

struct s_1416195f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416195f0_32) == 36, "");

struct s_1416195f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416195f0_33) == 36, "");

struct s_1416195f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416195f0_34) == 36, "");

// 0x1416195f0 sub_1416195f0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_1416195f0(struct s_1416195f0_0 *a1)
{
    struct s_1416195f0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1416195f0_33 *v3;
    struct s_1416195f0_34 *v5;

    v1 = (struct s_1416195f0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x18_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_1416195f0_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            a1->f0x10_64 = (uint64_t)v3 - 1;
        }
    }
    v5 = (struct s_1416195f0_34 *)a1->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        a1->f0x8_64 = (uint64_t)v5 - 1;
        return;
    }
    v6 = v5->f0x20_32;
    if ((v6 & 0x3fffff) != 0) {
        v5->f0x20_32 = v6 - 1;
        sub_141543270(v5); return;
    }
    return;
}
