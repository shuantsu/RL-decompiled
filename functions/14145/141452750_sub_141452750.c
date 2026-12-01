/* sub_141452750 @ 0x141452750
 * 155 bytes, 14 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145276f sub_141374610
 *   0x1414527c8 sub_141374d20
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * interface:
 *   signature: i64@rax sub_141452750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141452750_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452750_0) == 40, "");

struct s_141452750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452750_32) == 16, "");

// 0x141452750 sub_141452750 (155 bytes)
// likely: the result (heuristic)
struct s_141374d20_0 *sub_141452750(struct s_141452750_0 *a1, struct s_141374d20_0 *a2)
{
    int64_t v1;
    struct s_141452750_32 *v2;
    uint64_t v3, v5;
    void *v4, *v6;

    sub_141374610(a2, &g_141f45ceb);
    v1 = 0;
    while ((uint64_t)a1 != 0xffffffffffffffe8 && v1 >= 0) {
        if (v1 >= (int32_t)a1->f0x20_32) break;
        v2 = *(ptr_u *)(a1->f0x18_64 + (v1 << 3));
        v3 = v2->f0x8_64;
        v4 = (void *)v2->f0x0_64;
        if (v3 != 0) {
            v5 = v3 - 1;
            if (v4 == NULL || v5 >= v3) {
                v6 = NULL;
            } else {
                v6 = v4 + (v5 << 1);
            }
            if (*(uint16_u *)v6 == 0) {
                v3 = v5;
            }
        }
        sub_141374d20(a2, v4, v3);
        if (v1 < (int64_t)a1->f0x20_64) {
            v1 = v1 + 1;
        }
    }
    return a2;
}
