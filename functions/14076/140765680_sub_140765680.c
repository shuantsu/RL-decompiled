/* sub_140765680 @ 0x140765680
 * 427 bytes, 16 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076573e sub_1402d7bd0
 *   0x140765761 sub_140324c10
 *   0x1407657e0 sub_14062c000
 *   0x14076580d sub_140324820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140765680(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140765680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140765680_32 * */
    uint8_t _pad_0x68[3384];
    uint64_t f0xda0_64;
    uint32_t f0xda8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765680_0) == 3500, "");

struct s_140765680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765680_32) == 108, "");

struct s_140765680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765680_33) == 28, "");

// 0x140765680 sub_140765680 (427 bytes)
// likely: that there is no result (heuristic)
void sub_140765680(struct s_140765680_0 *a1)
{
    struct s_140765680_32 *v1;
    int32_t v2, v7, v9, v12, v16, v17;
    uint32_t v3, v6;
    void *v4, *v10, *v15;
    uint64_t v5, v8, v11, v13, v14;
    struct s_140765680_33 *v18;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140765680_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x68_32;
    if (v2 == 0) {
        return;
    }
    local_58 = 0;
    local_4c = 0;
    shadow_1 = 0;
    if (v2 < 1) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = 0;
        v3 = 0;
        v6 = 0;
        v4 = NULL;
        v7 = 0;
        do {
            if (*(int32_u *)(v1->f0x60_64 + v5 + 248) < 1) goto continue_b12;
            v8 = 0;
            v9 = 0;
            do {
                v10 = (void *)v1->f0x60_64;
                v11 = *(uint64_u *)(v10 + v5 + 240);
                v12 = v3 + 1;
                local_50 = v12;
                if (v12 <= (int32_t)v6) goto continue_b10;
                v13 = sub_1402d7bd0((uint32_t)v12, v6, 12);
                v6 = v13;
                local_4c = v13;
                if (v4 != NULL || (int32_t)v13 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v13 * 3) << 2, 8) /* likely */;
                    local_58 = (uint64_t)v4;
                }
            continue_b10:
                v14 = ((v11 == 0 ? (uint64_t)v10 + 48 + v5 : 0) | v11) + v8;
                v15 = v4 + (int64_t)(int32_t)v3 * 12;
                *(uint64_u *)v15 = *(uint64_u *)v14;
                *(uint32_u *)(v15 + 8) = *(uint32_u *)(v14 + 8);
                v16 = v9 + 1;
                a1 = (struct s_140765680_0 *)shadow_0;
                v1 = (struct s_140765680_32 *)a1->f0x60_64;
                v3 = v12;
                v8 = v8 + 12;
                v9 = v16;
            } while (v9 < *(int32_u *)(v1->f0x60_64 + v5 + 248));
            v7 = shadow_1;
            v3 = v12;
        continue_b12:
            v17 = v7 + 1;
            shadow_1 = v17;
            v5 = v5 + 344;
            v7 = v17;
        } while (v7 < (int32_t)v1->f0x68_32);
    }
    v18 = (struct s_140765680_33 *)sub_14062c000(&local_58, v4, v3);
    *(uint128_u *)((void *)a1 + 3472) = *(uint128_u *)v18;
    a1->f0xda0_64 = v18->f0x10_64;
    a1->f0xda8_32 = v18->f0x18_32;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
