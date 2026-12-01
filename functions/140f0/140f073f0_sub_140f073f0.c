/* sub_140f073f0 @ 0x140f073f0
 * 243 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f07416 sub_140f24d10
 *   0x140f074ab sub_140efeeb0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f073f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efeeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f073f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f073f0_0) == 188, "");

// 0x140f073f0 sub_140f073f0 (243 bytes)
// likely: the result (heuristic)
int32_t sub_140f073f0(struct s_140f073f0_0 *a1, struct s_140efeeb0_0 *a2, uint8_t a3)
{
    int32_t v1, v2, v6;
    uint64_t v3, v7, v9;
    uint32_t v4, v8;
    void *v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0;
    }
    sub_140f24d10(a2, &shadow_1);
    v1 = a1->f0xb8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = shadow_1;
    v3 = a1->f0xb0_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 168 : 0) | v3) + ((((int64_t)v1 - 1) & v2) << 2));
    if (v4 == -1) {
        return 0;
    }
    v5 = (void *)a1->f0x70_64;
    v6 = v4;
    for (;;) {
        v7 = (int64_t)v6 * 96 + (uint64_t)v5;
        if (*(uint32_u *)v7 == (uint32_t)v2) break;
        v8 = *(uint32_u *)(v7 + 88);
        if (v8 == -1) {
            return 0;
        }
        v6 = v8;
    }
    v9 = v7 == 0 ? 0 : v7 + 8;
    if (v9 == 0) {
        return 0;
    }
    if (a3 != 2) {
        if (a3 == 1) {
            if ((uint8_t)sub_140efeeb0(a2) > a3) {
                return *(uint32_u *)(v9 + 8) - *(uint32_u *)(v9 + 52) - 1;
            }
        }
        return *(uint32_u *)(v9 + 8) - *(uint32_u *)(v9 + 52);
    }
    return *(uint32_u *)(v9 + 8) - *(uint32_u *)(v9 + 52) - 1;
}
