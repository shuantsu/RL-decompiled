/* sub_14104b5a0 @ 0x14104b5a0
 * 172 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104b5f5 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104b5a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104b5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14104b5a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b5a0_0) == 64, "");

struct s_14104b5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104b5a0_32 * */
    uint8_t _pad_0x20[264];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b5a0_32) == 308, "");

struct s_14104b5a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b5a0_33) == 33, "");

// 0x14104b5a0 sub_14104b5a0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_14104b5a0(struct s_14104b5a0_0 *a1)
{
    struct s_14104b5a0_32 *v1;
    uint64_t v2, v4;
    struct s_14104b5a0_33 *v3;
    void *v5;

    v1 = (struct s_14104b5a0_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x128_64;
        if (v2 == (uint64_t)v1->f0x130_32 * 264 + v2) goto continue_b9;
        v3 = (struct s_14104b5a0_33 *)(v2 + 136);
        for (;;) {
            v4 = v3->f0x0_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)((void *)v3 - 8);
                v3->f0x8_32 = 0;
                VCALL(v5, 2)(v5, v4) /* likely */;
                v3->f0x0_64 = 0;
                v3->f0xc_32 = 0;
            }
            if (v3->f0x20_8 == 0) {
                v3->f0x18_64 = 0;
            }
            *(uint64_u *)((void *)v3 - 112) = 0;
            if ((uint64_t)v3 + 128 != (uint64_t)v1->f0x130_32 * 264 + v1->f0x128_64) {
                v3 = (void *)v3 + 264;
            } else {
                break;
            }
        }
    continue_b9:
        v1 = (struct s_14104b5a0_32 *)v1->f0x18_64;
    } while (v1 != NULL);
    return;
}
