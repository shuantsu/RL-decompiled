/* sub_14137b6f0 @ 0x14137b6f0
 * 208 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b718 EnterCriticalSection (import)
 *   0x14137b74e (indirect)
 *   0x14137b767 sub_14137a620
 *   0x14137b796 sub_14135d250
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137b6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137b6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14137b6f0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14137b6f0_1 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b6f0_0) == 56, "");

struct s_14137b6f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b6f0_1) == 24, "");

struct s_14137b6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14137b6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b6f0_32) == 72, "");

struct s_14137b6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b6f0_33) == 16, "");

struct s_14137b6f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14137b6f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b6f0_34) == 16, "");

// 0x14137b6f0 sub_14137b6f0 (208 bytes)
// likely: the result (heuristic)
uint64_t sub_14137b6f0(struct s_14137b6f0_0 *a1, struct s_14137b6f0_1 *a2)
{
    uint64_t v1, v4;
    struct s_14137b6f0_32 *v2;
    struct s_14137b6f0_34 *v3;
    int64_t v5;

    v1 = a1->f0x10_64 + 24;
    EnterCriticalSection(v1) /* likely */;
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v2 = (struct s_14137b6f0_32 *)a1->f0x10_64;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x18_32 = 1;
    if (v2->f0x40_64 == 0) {
        v3 = NULL;
    } else {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            v4 = VCALL(v4, 4)(v4, a1->f0x30_64) /* likely */;
        }
        v5 = sub_14137a620((void *)v2 + 64, (void *)a1 + 40, *(uint64_u *)(v2->f0x40_64 + 8) & v4);
        if (v5 < 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14137b6f0_34 *)(((v5 + 1) << 5) + v2->f0x40_64);
        }
    }
    v3->f0x8_64 = (uint64_t)a2;
    v3->f0x0_32 = 0;
    a2->f0x10_64 = a1->f0x10_64;
    sub_14135d250((void *)a1 + 64);
    return LeaveCriticalSection(v1) /* likely */;
}
