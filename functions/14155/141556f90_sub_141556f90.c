/* sub_141556f90 @ 0x141556f90
 * 239 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155700f sub_14154ab40
 *   0x141557047 sub_141658e80
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141556f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141658e80_1; /* likely: accessed elsewhere (types.h) */

struct s_141556f90_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141556f90_0) == 160, "");

struct s_141658e80_0; /* likely: accessed elsewhere (types.h) */

// 0x141556f90 sub_141556f90 (239 bytes)
// likely: the result (heuristic)
int32_t sub_141556f90(struct s_141556f90_0 *a1, void *a2, struct s_141658e80_1 *a3, uint64_t a4)
{
    int64_t v1, v2, v6;
    uint64_t v3, v4, v7;
    struct s_141658e80_0 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a4 <= -1) {
        a4 = (uint32_t)a4 + a1->f0x40_32;
    }
    v1 = a1->f0x40_64 - 1;
    v2 = (int32_t)a4;
    v3 = v2 < v1 ? v2 : v1;
    if ((int64_t)v3 < 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return v2;
    }
    v4 = v3 << 5;
    do {
        shadow_0 = v3;
        if (v3 >= a1->f0x80_64) {
            if (v3 < a1->f0x48_64) {
                v5 = (void *)a1 + 88;
            } else if (v3 > a1->f0x50_64) {
                v5 = (void *)a1 + 88;
            } else {
                v6 = sub_14154ab40((void *)a1 + 152, &shadow_0);
                if (v6 < 0) {
                    v7 = 0;
                } else {
                    v7 = a1->f0x98_64 + 32 + v6 * 56;
                }
                v5 = (struct s_141658e80_0 *)(v7 == 0 ? 0 : v7 + 8);
                if (v5 == NULL) {
                    v5 = (void *)a1 + 88;
                }
            }
        } else {
            v5 = (struct s_141658e80_0 *)(a1->f0x78_64 + v4);
        }
        v2 = sub_141658e80(v5, a3);
        if ((uint8_t)v2 != 0) {
            *(uint32_u *)a2 = v3;
            return v2;
        }
        v3 = v3 - 1;
        v4 = v4 - 32;
    } while ((int64_t)v3 > -1);
    *(uint32_u *)a2 = 0xffffffff;
    return v2;
}
