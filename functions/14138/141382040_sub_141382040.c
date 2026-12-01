/* sub_141382040 @ 0x141382040
 * 267 bytes, 21 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141382066 sub_14135f680
 *   0x1413820a0 sub_14135f700
 *   0x14138210e sub_14135f680
 *   0x14138211c sub_14135f700
 *   0x141382133 sub_141382150
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141382040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141382040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382040_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141382040 sub_141382040 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_141382040(void *a1, void *a2, void *a3)
{
    struct s_14135f680_0 *v1, *v10;
    bool v2;
    uint64_t v3, v4, v6, v11;
    void *v5;
    int64_t v7, v9;
    struct s_141382040_32 *v8;
    struct s_14135f700_0 *v12;
    uint8_t local_38[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a3;
    v2 = v1 == NULL;
    if (!v2) {
        sub_14135f680(v1);
    }
    shadow_0 = (uint64_t)v1;
    v3 = 8;
    v4 = 5381;
    do {
        v4 = v4 * 0x1003f + *(uint8_t *)(local_38 + v3 + 63);
        v3 = v3 - 1;
    } while (v3 != 0);
    if (!v2) {
        sub_14135f700(v1);
    }
    v5 = *(ptr_u *)a1;
    if (v5 == NULL) {
        v6 = sub_141382150(a1, a2, a3, v4);
        return v6;
    }
    v7 = *(uint64_u *)(v5 + 8) & v4;
    v8 = v5 + ((v7 + ((v7 + 1) << 1)) << 3);
    if (v8->f0x0_64 == -2 || v8->f0x8_64 != (uint64_t)v7) {
        v6 = sub_141382150(a1, a2, a3, v4);
        return v6;
    }
    v9 = v7;
    for (;;) {
        if (v8->f0x8_64 == (uint64_t)v7) {
            v10 = *(ptr_u *)a3;
            if (v8->f0x10_64 == (uint64_t)v10) {
                if (v9 < 0) break;
                if (v10 == NULL) {
                    v6 = v9 * 3;
                } else {
                    v6 = sub_14135f680(v10);
                }
                v11 = (uint64_t)v5 + v9 * 24 + 32;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    v6 = sub_14135f700(v12);
                }
                *(ptr_u *)v11 = v10;
                return v6;
            }
        }
        v9 = v8->f0x0_64;
        if (v9 == -1) break;
        v8 = v5 + ((v9 + ((v9 + 1) << 1)) << 3);
    }
    v6 = sub_141382150(a1, a2, a3, v4);
    return v6;
}
