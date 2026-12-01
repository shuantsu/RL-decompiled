/* sub_141741420 @ 0x141741420
 * 252 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174149f sub_14149f360
 *   0x1417414b9 sub_1413f28d0
 *   0x1417414e0 sub_14149f360
 *   0x1417414f9 sub_1413f28d0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 * interface:
 *   signature: i64@rax sub_141741420(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141741420_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741420_2) == 16, "");

struct s_141741420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741420_1) == 16, "");

struct s_1413f28d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141741420 sub_141741420 (252 bytes)
// likely: the result (heuristic)
uint64_t sub_141741420(uint64_t a1, struct s_141741420_1 *a2, struct s_141741420_2 *a3)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v7, v8, v9;
    uint32_t v5;

    v1 = (void *)a3->f0x0_64;
    if (*(uint32_u *)v1 != 2) {
        v2 = 0;
    } else {
        if (a3->f0x8_64 < 2) {
            return 1;
        }
        v2 = 1;
    }
    v3 = v2 * 3;
    v4 = v1 + v2 * 24;
    v5 = *(uint32_u *)v4;
    if (v5 != 0 && (v5 != 1 || *(uint64_u *)(v4 + 16) < 3)) {
        return v3;
    }
    v6 = *(ptr_u *)(v4 + 8);
    v7 = *(uint64_u *)(v4 + 16);
    if (v5 == 1) {
        v7 = v7 - 2;
        v6 = v6 + 2;
    }
    v3 = sub_14149f360(v6, "true", v7 < 4 ? v7 : 4);
    if ((uint32_t)v3 != 0) {
        v3 = sub_14149f360(v6, "false", v7 < 5 ? v7 : 5);
        if ((uint32_t)v3 == 0) {
            if (a2->f0x8_64 != 0) {
                v8 = 0;
                do {
                    v3 = sub_1413f28d0(*(uint64_u *)(a2->f0x0_64 + (v8 << 3)), 0);
                    v8 = v8 + 1;
                } while (v8 < a2->f0x8_64);
            }
        }
    } else if (a2->f0x8_64 != 0) {
        v9 = 0;
        do {
            v3 = sub_1413f28d0(*(uint64_u *)(a2->f0x0_64 + (v9 << 3)), 1);
            v9 = v9 + 1;
        } while (v9 < a2->f0x8_64);
    }
    return v3;
}
