/* sub_141556c30 @ 0x141556c30
 * 228 bytes, 18 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141556ca1 sub_14154ab40
 *   0x141556cd9 sub_141658e80
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141556c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141658e80_1; /* likely: accessed elsewhere (types.h) */

struct s_141556c30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[32];
            uint64_t f0x78_64; /* pointer */
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint64_t f0x98_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556c30_0) == 160, "");

struct s_141658e80_0; /* likely: accessed elsewhere (types.h) */

// 0x141556c30 sub_141556c30 (228 bytes)
// likely: that there is no result (heuristic)
void sub_141556c30(struct s_141556c30_0 *a1, void *a2, struct s_141658e80_1 *a3, uint64_t a4)
{
    uint64_t v1, v2, v5;
    struct s_141658e80_0 *v3;
    int64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a4 <= -1) {
        a4 = (uint32_t)a4 + a1->f0x40_32;
    }
    v1 = (int32_t)a4;
    if (v1 >= a1->f0x40_64) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    v2 = v1 << 5;
    do {
        shadow_0 = v1;
        if (v1 >= a1->f0x80_64) {
            if (v1 < a1->f0x48_64) {
                v3 = (void *)a1 + 88;
            } else if (v1 > a1->f0x50_64) {
                v3 = (void *)a1 + 88;
            } else {
                v4 = sub_14154ab40((void *)a1 + 152, &shadow_0);
                if (v4 < 0) {
                    v5 = 0;
                } else {
                    v5 = a1->f0x98_64 + 32 + v4 * 56;
                }
                v3 = (struct s_141658e80_0 *)(v5 == 0 ? 0 : v5 + 8);
                if (v3 == NULL) {
                    v3 = (void *)a1 + 88;
                }
            }
        } else {
            v3 = (struct s_141658e80_0 *)(a1->f0x78_64 + v2);
        }
        if ((uint8_t)sub_141658e80(v3, a3) != 0) {
            *(uint32_u *)a2 = v1;
            return;
        }
        v1 = v1 + 1;
        v2 = v2 + 32;
    } while (v1 < a1->f0x40_64);
    *(uint32_u *)a2 = 0xffffffff;
    return;
}
