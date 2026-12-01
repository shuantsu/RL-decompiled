/* sub_141810b20 @ 0x141810b20
 * 162 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141810b80 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141810b20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810b20_0) == 16, "");

struct s_141810b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141810b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810b20_32) == 64, "");

struct s_141810b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810b20_33) == 56, "");

// 0x141810b20 sub_141810b20 (162 bytes)
// likely: the result (heuristic)
int32_t sub_141810b20(struct s_141810b20_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v2, v3, v6, v7;
    struct s_141810b20_32 *v4;
    void *v5;

    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        return 0;
    }
    v1 = 0;
    v2 = r8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
        if (v4->f0x20_32 == 0) {
            v5 = *(ptr_u *)(v4->f0x38_64 + 48);
            v6 = (uint32_t)VCALL(v5, 57)(v5, rdx, v2) /* likely */;
            v2 = v2 - v6;
            rdx = rdx + (uint64_t)v6 * 24;
            v3 = v3 + v6;
        }
        v7 = v1 + 1;
        v1 = v7;
    } while (v1 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    return v3;
}
