/* class_141e620f0::vf215 @ 0x140e5e5f0
 * name: class_141e620f0::vf215 (vtable); C name class_141e620f0__vf215
 * 34 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e620f0 (slot 215, introduced)
 * vtable slots:
 *   slot 215 of 0x141e620f0 vtable_141e620f0 [code]
 * interface:
 *   signature: i32@rax class_141e620f0__vf215(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5e5f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_140e5e5f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e5f0_1) == 72, "");

struct s_140e5e5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e5f0_32) == 401, "");

// 0x140e5e5f0 class_141e620f0__vf215 (34 bytes)
// likely: the result (heuristic)
int32_t class_141e620f0__vf215(uint64_t a1, struct s_140e5e5f0_1 *a2)
{
    struct s_140e5e5f0_32 *v1;

    if (a2->f0x8_64 != 0) {
        v1 = (struct s_140e5e5f0_32 *)a2->f0x40_64;
        if (v1 != NULL && (int8_t)v1->f0x190_8 >= 0) {
            return 0;
        }
    }
    return 1;
}
