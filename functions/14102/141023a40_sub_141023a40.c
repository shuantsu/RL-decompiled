/* sub_141023a40 @ 0x141023a40
 * 117 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141023a81 sub_141023d70
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141023a40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, r9, r15, xmm0, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141023a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_141023a40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023a40_0) == 168, "");

struct s_141023a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141023a40_33 * */
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64; /* struct s_141023a40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023a40_32) == 136, "");

struct s_141023a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141023a40_34 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023a40_33) == 108, "");

struct s_141023a40_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023a40_34) == 8, "");

// 0x141023a40 sub_141023a40 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141023a40(struct s_141023a40_0 *a1)
{
    struct s_141023a40_32 *v1;
    struct s_141023a40_33 *v2, *v6;
    struct s_141023a40_34 *v3, *v5;
    uint64_t v4;

    v1 = (struct s_141023a40_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_141023a40_33 *)v1->f0x58_64;
        if (v2 == NULL) goto continue_b7;
        v3 = (struct s_141023a40_34 *)v2->f0x60_64;
        v4 = v2->f0x68_32;
        v5 = v3;
        while ((uint64_t)v5 != (uint64_t)v3 + (v4 << 3)) {
            if (v5->f0x2_8 != 0) {
                sub_141023d70(v1, v5->f0x0_16, v5->f0x4_32);
            }
            v6 = (struct s_141023a40_33 *)v1->f0x58_64;
            v4 = v6->f0x68_32;
            v3 = (struct s_141023a40_34 *)v6->f0x60_64;
            v5 = (void *)v5 + 8;
        }
    continue_b7:
        v1 = (struct s_141023a40_32 *)v1->f0x80_64;
    } while (v1 != NULL);
    return;
}
