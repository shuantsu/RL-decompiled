/* sub_1413c2990 @ 0x1413c2990
 * 193 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c29f6 sub_1413bd760
 *   0x1413c2a0c memcpy (import)
 *   0x1413c2a36 sub_14139d2d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c2990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c2990_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2990_2) == 24, "");

struct s_1413c2990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2990_1) == 12, "");

struct s_1413c2990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413c2990_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2990_0) == 64, "");

struct s_1413c2990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2990_32) == 32, "");

// 0x1413c2990 sub_1413c2990 (193 bytes)
// likely: the result (heuristic)
struct s_1413c2990_1 *sub_1413c2990(struct s_1413c2990_0 *a1, struct s_1413c2990_1 *a2, struct s_1413c2990_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_1413c2990_32 *v2;

    v1 = a3->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (v1 == 0) {
        return a2;
    }
    v2 = (struct s_1413c2990_32 *)a1->f0x38_64;
    v3 = v1 << 3;
    v4 = (v3 + 7) & 0xfffffffffffffff8;
    v5 = v2->f0x18_64;
    if (v4 > v5) {
        v6 = sub_1413bd760((void *)v2 + 16, v4);
    } else {
        v6 = v2->f0x10_64;
        v2->f0x18_64 = v5 - v4;
        v2->f0x10_64 = v6 + v4;
    }
    a2->f0x0_64 = v6;
    if (v6 != 0) {
        memcpy(v6, a3->f0x0_64, v3) /* likely */;
        a2->f0x8_32 = a3->f0x8_32;
    }
    if (a3->f0x8_64 != 0 && (a3->f0x10_64 & 0xfffffffffffffffe) != 0) {
        sub_14139d2d0(a3, __noarg, 0);
    }
    a3->f0x8_64 = 0;
    return a2;
}
