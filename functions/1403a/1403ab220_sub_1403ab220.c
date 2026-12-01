/* sub_1403ab220 @ 0x1403ab220
 * 194 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bac00
 * calls:
 *   0x1403ab265 memcpy (import)
 *   0x1403ab281 (indirect)
 *   0x1403ab297 sub_140324820
 *   0x1403ab2c4 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 55, class_141a68688 slot 55, class_141a8a730 slot 55, class_141a8a9a8 slot 55, class_141a8acf0 slot 55, class_141a8afa0 slot 55, class_141a8b210 slot 55, class_141a8b488 slot 55, … (1871 in all)
 * vtable slots:
 *   slot 55 of 0x141a68418 vtable_141a68418 [code]
 *   slot 55 of 0x141a68688 vtable_141a68688 [code]
 *   slot 55 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 55 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 55 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 55 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 55 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 55 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 55 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 55 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 55 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 55 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 55 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 55 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 55 of 0x141b51718 vtable_141b51718 [code]
 *   slot 55 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_1403ab220(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab220_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab220_1) == 16, "");

struct s_1403ab220_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab220_32) == 16, "");

// 0x1403ab220 sub_1403ab220 (194 bytes)
// likely: the result (heuristic)
struct s_1403ab220_1 *sub_1403ab220(void *a1, struct s_1403ab220_1 *a2, uint32_t a3)
{
    struct s_1403ab220_32 *v1;
    uint64_t v2, v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_28 = 1;
    if (a3 != 0) {
        return a2;
    }
    v1 = (struct s_1403ab220_32 *)VCALL(a1, 54)(a1, &local_20) /* likely */;
    if ((void *)a2 != v1) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a2->f0x0_64 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        a2->f0x8_32 = v1->f0x8_32;
        a2->f0xc_32 = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
