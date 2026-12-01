/* sub_140389560 @ 0x140389560
 * 280 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403895a6 (indirect)
 *   0x1403895c1 (indirect)
 *   0x1403895e6 (indirect)
 *   0x140389601 (indirect)
 *   0x140389626 (indirect)
 *   0x140389641 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140389560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140389560_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389560_0) == 12, "");

struct s_140389560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389560_1) == 28, "");

// 0x140389560 sub_140389560 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140389560(struct s_140389560_0 *a1, struct s_140389560_1 *a2)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint8_t v5;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x0_32;
    shadow_1 = (uint8_t)(a1->f0x4_32 >> 8);
    shadow_2 = (uint8_t)(a1->f0x8_32 >> 8);
    v2 = (void *)a2->f0x0_64;
    shadow_3 = (uint8_t)(v1 >> 8);
    shadow_0 = (uint8_t)(v1 >> 8) != 0;
    VTCALL(v2, 3)(a2, &shadow_0, 1) /* likely */;
    if (shadow_0 == 0) {
        shadow_3 = 0;
    } else {
        VCALL(a2, 1)(a2, &shadow_3, 1) /* likely */;
    }
    v3 = (void *)a2->f0x0_64;
    shadow_0 = shadow_1 != 0;
    VTCALL(v3, 3)(a2, &shadow_0, 1) /* likely */;
    if (shadow_0 == 0) {
        shadow_1 = 0;
    } else {
        VCALL(a2, 1)(a2, &shadow_1, 1) /* likely */;
    }
    v4 = (void *)a2->f0x0_64;
    shadow_0 = shadow_2 != 0;
    VTCALL(v4, 3)(a2, &shadow_0, 1) /* likely */;
    if (shadow_0 == 0) {
        v5 = 0;
    } else {
        VCALL(a2, 1)(a2, &shadow_2, 1) /* likely */;
        v5 = shadow_2;
    }
    if (a2->f0x18_32 != 0) {
        a1->f0x0_32 = (uint32_t)shadow_3 << 8;
        a1->f0x4_32 = (uint32_t)shadow_1 << 8;
        a1->f0x8_32 = (uint32_t)v5 << 8;
    }
    return;
}
