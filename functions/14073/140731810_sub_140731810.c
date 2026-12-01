/* sub_140731810 @ 0x140731810
 * 98 bytes, 9 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422daf24 g_1422daf24 read 4
 *   0x1422daf28 g_1422daf28 read 4
 *   0x1422daf2c g_1422daf2c read 4
 *   0x1422daf30 g_1422daf30 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c86080 slot 99, class_141c887c8 slot 99, class_141c88bc8 slot 99, class_141c88f20 slot 99, class_141c89278 slot 99, class_141c895d0 slot 99, class_141c89928 slot 99, class_141c89c80 slot 99
 * vtable slots:
 *   slot 99 of 0x141c86080 vtable_141c86080 [code]
 *   slot 99 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 99 of 0x141c88bc8 vtable_141c88bc8 [code]
 *   slot 99 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 99 of 0x141c89278 vtable_141c89278 [code]
 *   slot 99 of 0x141c895d0 vtable_141c895d0 [code]
 *   slot 99 of 0x141c89928 vtable_141c89928 [code]
 *   slot 99 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: i64@rax sub_140731810(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140731810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731810_0) == 212, "");

// 0x140731810 sub_140731810 (98 bytes)
// likely: the result (heuristic)
void *sub_140731810(struct s_140731810_0 *a1, void *a2, int32_t a3)
{
    uint8_t v1;

    if (a3 < 0 || a3 >= (int32_t)a1->f0xd0_32) {
        *(uint32_u *)a2 = *(uint32_u *)&g_1422daf24;
        return a2;
    }
    v1 = *(uint8_t *)((int64_t)a3 * 68 + a1->f0xc8_64 + 64);
    if (v1 == 1 || (uint8_t)(v1 - 3) < 3) {
        *(uint32_u *)a2 = *(uint32_u *)&g_1422daf28;
        return a2;
    }
    if (v1 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_1422daf30;
        return a2;
    }
    *(uint32_u *)a2 = *(uint32_u *)&g_1422daf2c;
    return a2;
}
