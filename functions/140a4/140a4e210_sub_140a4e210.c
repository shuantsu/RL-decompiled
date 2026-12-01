/* sub_140a4e210 @ 0x140a4e210
 * 319 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4e25c sub_140324820
 *   0x140a4e27b sub_140324820
 *   0x140a4e29a sub_140324820
 *   0x140a4e2b9 sub_140324820
 *   0x140a4e2d8 sub_140324820
 *   0x140a4e2eb sub_1402d3ad0
 *   0x140a4e2fd sub_140324820
 *   0x140a4e30e sub_1417096b8
 *   0x140a4e32e sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a4e210(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a4e210_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e210_0) == 16, "");

struct s_140a4e210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[336];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[628];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[8];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[136];
    uint64_t f0x4d0_64;
    uint8_t _pad_0x4d8[8];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[144];
    uint64_t f0x578_64;
    uint64_t f0x580_64;
    uint8_t _pad_0x588[64];
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e210_32) == 1488, "");

// 0x140a4e210 sub_140a4e210 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140a4e210(struct s_140a4e210_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v11;
    int32_t v2, v10;
    struct s_140a4e210_32 *v3;

    if ((int32_t)a1->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x0_64);
            if (v3 == NULL) goto continue_b16;
            v4 = v3->f0x5c8_64;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
                v3->f0x5c8_64 = 0;
            }
            v3->f0x580_64 = 0;
            v5 = v3->f0x578_64;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                v3->f0x578_64 = 0;
            }
            v3->f0x4e0_64 = 0;
            v6 = v3->f0x4d0_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                v3->f0x4d0_64 = 0;
            }
            v3->f0x440_64 = 0;
            v7 = v3->f0x430_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                v3->f0x430_64 = 0;
            }
            v3->f0x1b8_32 = 0;
            v8 = v3->f0x1b0_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                v3->f0x1b0_64 = 0;
            }
            sub_1402d3ad0((void *)v3 + 368);
            v3->f0x58_64 = 0;
            v9 = v3->f0x50_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                v3->f0x50_64 = 0;
            }
            sub_14038f780();
        continue_b16:
            v10 = v2 + 1;
            v1 = v1 + 8;
            v2 = v10;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    a1->f0x8_64 = 0;
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
