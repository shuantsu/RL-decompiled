/* sub_14149a2e0 @ 0x14149a2e0
 * 311 bytes, 24 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a37c (indirect)
 *   0x14149a397 (indirect)
 *   0x14149a3b6 sub_1413a78d0
 *   0x14149a3ef (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14149a2e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a2e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a2e0_1) == 48, "");

struct s_14149a2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14149a2e0_32 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a2e0_0) == 28, "");

struct s_14149a2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a2e0_32) == 96, "");

struct s_14149a2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a2e0_33) == 100, "");

// 0x14149a2e0 sub_14149a2e0 (311 bytes)
// likely: the result (heuristic)
uint64_t sub_14149a2e0(struct s_14149a2e0_0 *a1, struct s_14149a2e0_1 *a2, void *a3)
{
    struct s_14149a2e0_32 *v1, *v4;
    uint8_t v2;
    uint64_t v3, v8;
    void *v5;
    struct s_14149a2e0_33 *v6;
    int32_t v7;

    v1 = (struct s_14149a2e0_32 *)a1->f0x8_64;
    v2 = 1;
    if (a1->f0x0_64 == a2->f0x0_64) {
        v3 = a2->f0x28_64;
        if (v3 < v1->f0x40_64) {
            v3 = v3 + 1;
            v2 = 0;
        }
    } else {
        v3 = v1->f0x40_64;
    }
    while (a1->f0x10_64 < v3) {
        v4 = (struct s_14149a2e0_32 *)a1->f0x8_64;
        if (v4->f0x40_64 < 3) {
            v5 = (void *)v4 + 72;
        } else {
            v5 = (void *)v4->f0x48_64;
        }
        v6 = *(ptr_u *)(v5 + (a1->f0x10_64 << 3));
        v7 = v6->f0x60_32;
        if (v7 < 11) goto continue_b16;
        if (v7 != 11) {
            if (a1->f0x18_32 == 1) {
                VCALL(a3, 37)(a3, v5) /* likely */;
                a1->f0x18_32 = 2;
            }
        } else {
            if (a1->f0x18_32 != 0) goto continue_b16;
            v8 = v4->f0x58_64;
            if (v8 != 0) {
                VCALL(a3, 36)(a3, v8) /* likely */;
                a1->f0x18_32 = 1;
            }
        }
    continue_b16:
        v1 = (struct s_14149a2e0_32 *)sub_1413a78d0(v6, v6, (void *)a2 + 64, (void *)a1 + 32, a3);
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    if (v2 == 0) {
        a1->f0x10_64 = a1->f0x10_64 - 1;
        return (uint64_t)v1;
    }
    if (a1->f0x18_32 != 0) {
        v1 = (struct s_14149a2e0_32 *)VCALL(a3, 38)(a3) /* likely */;
        a1->f0x18_32 = 0;
    }
    a1->f0x0_64 = 0;
    return (uint64_t)v1;
}
