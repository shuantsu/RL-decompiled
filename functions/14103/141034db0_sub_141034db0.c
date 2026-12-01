/* sub_141034db0 @ 0x141034db0
 * 189 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141034dda sub_141033700
 *   0x141034e20 sub_141033700
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141034db0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141034db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034db0_0) == 24, "");

struct s_141034db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034db0_32) == 11, "");

struct s_141034db0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034db0_33) == 12, "");

struct s_141034db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034db0_34) == 11, "");

// 0x141034db0 sub_141034db0 (189 bytes)
// likely: the result (heuristic)
int32_t sub_141034db0(struct s_141034db0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_141034db0_32 *v2;
    struct s_141034db0_33 *v3, *v6;
    uint64_t v4;
    struct s_141034db0_34 *v5;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_141034db0_32 *)sub_141033700(v1 + 32, a2, a3);
        if (v2 == NULL) {
            if (a3 != 0) {
                return 52;
            }
        } else {
            v2->f0xa_8 = a3;
        }
    }
    v3 = (struct s_141034db0_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 1;
    }
    v4 = v3->f0x0_64;
    if (v4 == ((uint64_t)v3->f0x8_32 << 4) + v4) {
        return 1;
    }
    do {
        v5 = (struct s_141034db0_34 *)sub_141033700(*(uint64_u *)(v4 + 8) + 32, a2, a3);
        if (v5 == NULL) {
            if (a3 != 0) {
                return 52;
            }
        } else {
            v5->f0xa_8 = a3;
        }
        v6 = (struct s_141034db0_33 *)a1->f0x10_64;
        v4 = v4 + 16;
    } while (v4 != ((uint64_t)v6->f0x8_32 << 4) + v6->f0x0_64);
    return 1;
}
