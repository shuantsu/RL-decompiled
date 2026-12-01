/* sub_140129110 @ 0x140129110
 * 305 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140129250
 * calls:
 *   0x140129130 sub_14038f5c0
 *   0x14012914f sub_1401292c0
 *   0x14012917e sub_1401293d0
 *   0x140129211 sub_1401293d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140129110()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140129110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129110_32) == 24, "");

struct s_140129110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129110_33) == 24, "");

struct s_140129110_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129110_16) == 24, "");

// 0x140129110 sub_140129110 (305 bytes)
// likely: the result (heuristic)
struct s_140129110_16 *sub_140129110(void)
{
    struct s_140129110_32 *v1;
    struct s_140129110_33 *v2;
    void *v3, *v4, *v9, *v11, *v12;
    uint32_t v5, v7, v8, v10, v14;
    struct s_140129110_16 *v6;
    uint64_t v13;
    uint64_t local_50;
    uint16_t local_44;
    uint16_t local_42;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (struct s_140129110_32 *)sub_14038f5c0(24) /* likely */;
    *(uint128_u *)v1 = 0;
    v1->f0x10_64 = 0;
    local_50 = (uint64_t)v1;
    sub_1401292c0(v1, 3511);
    v2 = (struct s_140129110_33 *)local_50;
    v3 = (void *)v2->f0x8_64;
    v4 = (void *)v2->f0x10_64;
    local_44 = 2;
    if (v3 == v4) {
        sub_1401293d0(v2, v4, &local_44);
    } else {
        *(uint16_u *)v3 = 2;
        v2->f0x8_64 = (uint64_t)v3 + 2;
    }
    v5 = 1;
    v6 = (struct s_140129110_16 *)local_50;
    v7 = 3;
    do {
        if (v5 < 2) {
            v8 = 1;
        } else {
            v9 = (void *)v6->f0x0_64;
            v8 = 1;
            for (;;) {
                if (v7 % *(uint16_u *)(v9 + ((uint64_t)v8 << 1)) == 0) break;
                v10 = v8 + 1;
                if (v10 >= v5) {
                    v8 = v10;
                    break;
                }
                v8 = v10;
            }
        }
        if (v8 != v5) goto continue_b4;
        local_42 = v7;
        v11 = (void *)v6->f0x8_64;
        if ((uint64_t)v11 == v6->f0x10_64) {
            sub_1401293d0(v6, v11, &local_42);
            v6 = (struct s_140129110_16 *)local_50;
            v12 = (void *)v6->f0x8_64;
        } else {
            *(uint16_u *)v11 = v7;
            v12 = v11 + 2;
            v6->f0x8_64 = (uint64_t)v12;
        }
        v13 = (uint64_t)v12 - v6->f0x0_64;
        v5 = (uint64_t)((int64_t)v13 >> 1) > 53 ? 54 : (uint32_t)(v13 >> 1);
    continue_b4:
        v14 = v7 + 2;
        v7 = v14;
    } while (v7 <= 0x7fcf);
    return v6;
}
