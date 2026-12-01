/* sub_141794510 @ 0x141794510
 * 152 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141794532 sub_141792970
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141794510(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141794510_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794510_0) == 36, "");

struct s_141794510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141794510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794510_32) == 40, "");

// 0x141794510 sub_141794510 (152 bytes)
// likely: that there is no result (heuristic)
void sub_141794510(struct s_141794510_0 *a1, uint32_t a2)
{
    struct s_141794510_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    if (a1->f0x10_64 == 0) {
        sub_141792970((void *)a1 + 16, a1->f0x20_32);
    }
    v1 = (struct s_141794510_32 *)((uint64_t)a2 * 56 + a1->f0x8_64);
    while (v1 != NULL) {
        v2 = ((uint32_t)(uint64_t)v1 - a1->f0x8_32) / 56;
        v3 = shl32(1, (uint8_t)(v2 & 0x1f));
        v4 = ((uint64_t)v2 >> 5 << 2) + a1->f0x10_64;
        if ((*(uint32_u *)v4 & v3) != 0) break;
        *(uint32_u *)v4 = *(uint32_u *)v4 | v3;
        v1 = (struct s_141794510_32 *)v1->f0x20_64;
    }
    return;
}
