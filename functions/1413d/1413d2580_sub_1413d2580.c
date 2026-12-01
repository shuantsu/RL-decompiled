/* sub_1413d2580 @ 0x1413d2580
 * 66 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d25b8 sub_1413d43f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413d2580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413d2580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2580_0) == 64, "");

struct s_1413d2580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2580_32) == 108, "");

// 0x1413d2580 sub_1413d2580 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1413d2580(struct s_1413d2580_0 *a1)
{
    struct s_1413d2580_32 *v1, *v2;
    uint32_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413d2580_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = ((uint8_t)(v1->f0x6a_16 >> 9) & 1) != 0 ? v1 : NULL;
        if (v2 != NULL) {
            v3 = a1->f0x2c_32;
            shadow_0 = a1->f0x28_32;
            sub_1413d43f0(v2, v3, &shadow_0);
        }
    }
    return;
}
