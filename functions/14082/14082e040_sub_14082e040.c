/* sub_14082e040 @ 0x14082e040
 * 201 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082e099 sub_1403a9c70
 *   0x14082e0ac (indirect)
 *   0x14082e0d1 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc8a0 g_1424fc8a0 read 8
 * interface:
 *   signature: void sub_14082e040(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082e040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14082e040_32 * */
    uint8_t _pad_0x28[88];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e040_0) == 140, "");

struct s_14082e040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e040_32) == 92, "");

// 0x14082e040 sub_14082e040 (201 bytes)
// likely: that there is no result (heuristic)
void sub_14082e040(struct s_14082e040_0 *a1, uint128_t a2)
{
    struct s_14082e040_32 *v1;
    void *v2, *v7;
    uint64_t v3, v4, v5;
    int32_t v6, v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    shadow_0_4 = 0;
    v1 = (struct s_14082e040_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x58_32 >> 17) & 1) {
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint64_u *)&g_1424fc8a0;
        shadow_0 = a2;
        v4 = *(uint64_u *)(v2 + 536);
        ((fn_t)v4)(a1, sub_1403a9c70(a1, v3, 0), &shadow_0, 0) /* likely */;
    }
    if ((int32_t)a1->f0x88_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + a1->f0x80_64);
            VCALL(v7, 79)(v7) /* likely */;
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)a1->f0x88_32);
    }
    VCALL(a1, 82)(a1, a2) /* likely */; return;
}
