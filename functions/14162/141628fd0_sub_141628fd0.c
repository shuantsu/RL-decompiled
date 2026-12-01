/* sub_141628fd0 @ 0x141628fd0
 * 420 bytes, 19 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416290cf (indirect)
 *   0x141629140 sub_141610b30
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141628fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141628fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628fd0_0) == 36, "");

struct s_141628fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628fd0_32) == 16, "");

struct s_141628fd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628fd0_33) == 24, "");

struct s_141628fd0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141628fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628fd0_34) == 16, "");

// 0x141628fd0 sub_141628fd0 (420 bytes)
// likely: the result (heuristic)
void *sub_141628fd0(struct s_141628fd0_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v10, v14, v15;
    void *v2, *v7, *v11, *v12, *v16;
    struct s_141628fd0_32 *v3;
    int64_t v6, v9;
    struct s_141628fd0_33 *v8;
    struct s_141628fd0_34 *v13;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x8_64 & 0xfffffffffffffffc;
    shadow_2 = 0;
    *(ptr_u *)shadow_0 = a1;
    v2 = (void *)(v1 + 136);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = 8;
        v5 = 5381;
        do {
            v5 = *(uint8_t *)(local_48 + v4 + 79) + v5 * 0x1003f;
            v4 = v4 - 1;
        } while (v4 != 0);
        v6 = v3->f0x8_64 & v5;
        v7 = (void *)v3 + 16;
        v8 = v7 + (v6 << 5);
        if (v8->f0x0_64 != -2 && v8->f0x8_64 == (uint64_t)v6) {
            v9 = v6;
            for (;;) {
                if (v8->f0x8_64 == (uint64_t)v6 && v8->f0x10_64 == (uint64_t)a1) {
                    if (v9 < 0) break;
                    v10 = ((v9 + 1) << 5) + (uint64_t)v3;
                    if (v10 == 0) break;
                    v11 = *(ptr_u *)(v10 + 8);
                    shadow_2 = (uint64_t)v11;
                    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                    *(uint64_u *)a2 = shadow_2;
                    return a2;
                }
                v9 = v8->f0x0_64;
                if (v9 == -1) break;
                v8 = v7 + (v9 << 5);
            }
        }
    }
    v12 = *(ptr_u *)&g_14251f348;
    *(uint32_u *)shadow_0 = 328;
    v13 = (struct s_141628fd0_34 *)VCALL(v12, 14)(v12, a1, 16, shadow_0) /* likely */;
    if (v13 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v13->f0x0_32 = 1;
    v13->f0x8_64 = (uint64_t)a1;
    a1->f0x20_32 = a1->f0x20_32 | 0x4000000;
    shadow_2 = (uint64_t)v13;
    local_28 = (uint64_t)shadow_0;
    local_20 = (uint64_t)&shadow_2;
    *(ptr_u *)shadow_0 = a1;
    v14 = 8;
    v15 = 5381;
    do {
        v15 = *(uint8_t *)(local_48 + v14 + 79) + v15 * 0x1003f;
        v14 = v14 - 1;
    } while (v14 != 0);
    sub_141610b30(v2, v2, &local_28, v15);
    v16 = (void *)shadow_2;
    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
    *(uint64_u *)a2 = shadow_2;
    return a2;
}
