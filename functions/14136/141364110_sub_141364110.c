/* sub_141364110 @ 0x141364110
 * 98 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136412c (indirect)
 *   0x141364135 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420102a0 slot 11, class_1420125d0 slot 11, class_142012828 slot 11, class_142012898 slot 11, class_142012938 slot 11, class_142012b48 slot 11, class_142012c08 slot 11, class_1420138a8 slot 11, … (9 in all)
 * vtable slots:
 *   slot 11 of 0x1420102a0 vtable_1420102a0 [code]
 *   slot 11 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 11 of 0x142012828 vtable_142012828 [code]
 *   slot 11 of 0x142012898 vtable_142012898 [code]
 *   slot 11 of 0x142012938 vtable_142012938 [code]
 *   slot 11 of 0x142012b48 vtable_142012b48 [code]
 *   slot 11 of 0x142012c08 vtable_142012c08 [code]
 *   slot 11 of 0x1420138a8 vtable_1420138a8 [code]
 *   slot 11 of 0x142015fe0 vtable_142015fe0 [code]
 * interface:
 *   signature: i8@rax sub_141364110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142012828::vf12 at 0x1413f7fa1, through class_142012828::vf11
 * virtual caller (likely): class_142012b48::vf12 at 0x1413f9e31, through class_142012b48::vf11
 * virtual caller (likely): class_1420138a8::vf12 at 0x14140b521, through class_1420138a8::vf11
 */
struct s_141364110_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64; /* struct s_141364110_32 * */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364110_1) == 24, "");

struct s_141364110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141364110_33 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364110_32) == 72, "");

struct s_141364110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364110_33) == 32, "");

// 0x141364110 sub_141364110 (98 bytes)
// likely: the result (heuristic)
int8_t sub_141364110(void *a1, struct s_141364110_1 *a2)
{
    struct s_141364110_32 *v1, *v4;
    struct s_141364110_33 *v2;
    uint64_t v3;

    v1 = (struct s_141364110_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return (a2->f0x0_8 & 0xc0) == 0;
    }
    v2 = (struct s_141364110_33 *)v1->f0x0_64;
    v3 = VCALL(a1, 4)(a1) /* likely */;
    v4 = (struct s_141364110_32 *)((fn_t)v2->f0x18_64)(a2->f0x10_64, (uint32_t)v3) /* likely */;
    if (((uint8_t)(~(uint32_t)(uint64_t)v4 & a2->f0x0_32) & 0xc0) == 0 && ((uint64_t)v4 >> 8) & 1) {
        if (*(uint64_u *)(a2->f0x10_64 + 64) == 0) {
            return 0;
        }
    }
    return (a2->f0x0_8 & 0xc0) == 0;
}
