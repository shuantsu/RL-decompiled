/* sub_14079d410 @ 0x14079d410
 * 197 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd770
 * calls:
 *   0x14079d44f sub_14079fdd0
 *   0x14079d47c sub_140324c10
 *   0x14079d491 memcpy (import)
 *   0x14079d4b5 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079d410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_14079d410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d410_0) == 40, "");

struct s_14079d410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d410_1) == 40, "");

// 0x14079d410 sub_14079d410 (197 bytes)
// likely: the result (heuristic)
struct s_14079d410_0 *sub_14079d410(struct s_14079d410_0 *a1, struct s_14079d410_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    sub_14079fdd0(a1, a2);
    if ((void *)&a1->f0x10_64 == &a2->f0x10_64) {
        return a1;
    }
    v1 = a2->f0x18_32;
    a1->f0x18_32 = 0;
    v2 = a1->f0x1c_32;
    if (v1 < 1) {
        if (v2 != 0) {
            a1->f0x1c_32 = 0;
            v3 = a1->f0x10_64;
            if (v3 != 0) {
                a1->f0x10_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
    } else {
        if (v2 != (uint32_t)v1) {
            a1->f0x1c_32 = v1;
            a1->f0x10_64 = sub_140324c10(a1->f0x10_64, (uint32_t)(v1 << 1), 8) /* likely */;
        }
        memcpy(a1->f0x10_64, a2->f0x10_64, (int64_t)(int32_t)a2->f0x18_32 << 1) /* likely */;
        a1->f0x18_32 = a2->f0x18_32;
    }
    return a1;
}
