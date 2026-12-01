/* sub_14065d470 @ 0x14065d470
 * 155 bytes, 10 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14065d470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c528a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_8 */

struct s_14065d470_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d470_2) == 12, "");

struct s_14065d470_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d470_1) == 12, "");

// 0x14065d470 sub_14065d470 (155 bytes)
// likely: the result (heuristic)
struct s_14065d470_1 *sub_14065d470(struct class_141c528a8 *a1, struct s_14065d470_1 *a2, struct s_14065d470_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x90_8;
    if (v1 != 0) {
        if (v1 == 1) {
            v2 = a3->f0x0_32;
            v3 = a3->f0x8_32;
            a2->f0x0_32 = v2;
            a2->f0x4_32 = v2;
            a2->f0x8_32 = v3;
            return a2;
        }
        if (v1 == 2) {
            v4 = a3->f0x0_32;
            a2->f0x4_32 = a3->f0x4_32;
            a2->f0x0_32 = v4;
            a2->f0x8_32 = v4;
            return a2;
        }
        if (v1 == 3) {
            v5 = a3->f0x4_32;
            a2->f0x0_32 = a3->f0x0_32;
            a2->f0x4_32 = v5;
            a2->f0x8_32 = v5;
            return a2;
        }
        if (v1 == 4) {
            v6 = a3->f0x0_32;
            a2->f0x0_32 = v6;
            a2->f0x4_32 = v6;
            a2->f0x8_32 = v6;
            return a2;
        }
    }
    v7 = a3->f0x8_32;
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_32 = v7;
    return a2;
}
