/* sub_140ff9a40 @ 0x140ff9a40
 * 42 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff9a40(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff9a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9a40_32) == 93, "");

// 0x140ff9a40 sub_140ff9a40 (42 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9a40(uint64_t a1, void *a2, int32_t a3, void *a4)
{
    uint64_t v1;

    if (a3 >= 1) {
        v1 = (uint32_t)a3;
        do {
            *(uint8_t *)a4 = *(uint8_t *)(*(uint64_u *)a2 + 92);
            a2 = a2 + 8;
            a4 = a4 + 1;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return;
}
