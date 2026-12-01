/* sub_1413d2c50 @ 0x1413d2c50
 * 329 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2cca sub_14138d930
 *   0x1413d2cde memset (import)
 *   0x1413d2ce9 (indirect)
 *   0x1413d2d0a sub_1413903d0
 *   0x1413d2d20 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413d2c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2c50_0) == 232, "");

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413d2c50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2c50_1) == 24, "");

struct s_1413d2c50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2c50_32) == 106, "");

struct s_1413d2c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2c50_33) == 48, "");

// 0x1413d2c50 sub_1413d2c50 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1413d2c50(struct s_1413d2c50_0 *a1, struct s_1413d2c50_1 *a2, struct s_1413903d0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v7, v8;
    struct s_1413d2c50_32 *v3;
    void *v5, *v10;
    struct s_1413d2c50_33 *v9;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0xd8_64 + (v2 << 4));
        if (v3->f0x68_16 == 0) goto continue_b13;
        if (a2->f0x8_64 == 0) {
            if (v1 > a2->f0x10_64) {
                sub_14138d930(a2, __noarg, (v1 >> 2) + v1);
            }
            a2->f0x8_64 = v1;
            memset(a2->f0x0_64, 1, v1) /* likely */;
        }
        v4 = VCALL(v3, 2)(v3) /* likely */;
        local_48 = *(uint128_u *)v4;
        local_38 = *(uint128_u *)(v4 + 16);
        sub_1413903d0(&local_48, shadow_0, a3);
        v5 = (void *)a2->f0x0_64;
        v6 = VCALL(v3, 64)(v3, shadow_0, 1) /* likely */;
        v7 = v2 + 1;
        *(uint8_t *)(v5 + v2) = v6;
        v8 = v7 << 4;
        while (v7 < v1) {
            v9 = *(ptr_u *)(v8 + a1->f0xd8_64);
            if (v9 != NULL) {
                if ((int32_t)v9->f0x2c_32 > v3->f0x68_16) break;
            }
            v10 = (void *)a2->f0x0_64;
            *(uint8_t *)(v10 + v7) = *(uint8_t *)(v10 + v2);
            v7 = v7 + 1;
            v8 = v8 + 16;
        }
        v2 = v7 - 1;
    continue_b13:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
