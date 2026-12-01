/* sub_141736820 @ 0x141736820
 * 496 bytes, 33 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417368ec SwitchToThread (import)
 *   0x14173690d sub_141735d10
 *   0x141736922 sub_14173ad50
 *   0x14173693f sub_1417312f0
 *   0x141736959 sub_141738040
 *   0x141736973 sub_141737e80
 *   0x14173699c SwitchToThread (import)
 *   0x1417369ca sub_14173ad50
 * structure: 17 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141736820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141736820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127088];
    uint64_t f0x1f070_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736820_1) == 127096, "");

struct s_141736460_1; /* likely: accessed elsewhere (types.h) */

struct s_14173ad50_1; /* likely: accessed elsewhere (types.h) */

struct s_141736820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141736820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736820_32) == 32, "");

// 0x141736820 sub_141736820 (496 bytes)
// likely: the result (heuristic)
int8_t sub_141736820(void *a1, struct s_141736820_1 *a2)
{
    void *v1, *v10;
    int32_t v2, v8, v11, v18;
    uint8_t v3, v17;
    uint64_t v4, v6, v7, v9, v12;
    struct s_141736820_32 *v5, *v15, *v16;
    struct s_141736460_1 *v13;
    struct s_14173ad50_1 *v14;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1 + 0x2ed8;
    v2 = 135;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(v1 - 64);
        shadow_2 = 0;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            local_a0 = 0;
            local_90 = (uint64_t)&shadow_2;
            local_78 = (uint64_t)v1 - 72;
            local_68 = (uint64_t)a1 + 16;
            local_98 = 4;
            local_a8 = 0;
            local_70 = (uint64_t)a2;
            local_60 = v2;
            local_58 = 0;
            local_50 = 0;
            do {
                v6 = *(uint64_u *)v1;
                local_a0 = v6;
                v7 = *(uint64_u *)v1;
                *(uint64_u *)v1 = v6 == v7 ? (uint64_t)&local_a8 : v7;
            } while (v6 != v7);
            if (v6 != 0) {
                v8 = 1;
                while (local_a8 == 0) {
                    if (v8 > 16) {
                        SwitchToThread() /* likely */;
                    } else {
                        if (v8 != 0) {
                            v9 = v8;
                            do {
                                pause();
                                v9 = v9 - 1;
                            } while (v9 != 0);
                        }
                        v8 = v8 << 1;
                    }
                }
            } else {
                v10 = v1 + 8;
                v11 = 1;
                while (*(uint64_u *)v10 != 0) {
                    if (v11 > 16) {
                        SwitchToThread() /* likely */;
                    } else {
                        if (v11 != 0) {
                            v12 = v11;
                            do {
                                pause();
                                v12 = v12 - 1;
                            } while (v12 != 0);
                        }
                        v11 = v11 << 1;
                    }
                }
                *(uint64_u *)v10 = 1;
                v13 = *(ptr_u *)v1;
                *(uint64_u *)v1 = 0;
                sub_141735d10(&local_78, v13);
                v14 = (struct s_14173ad50_1 *)local_58;
                *(uint64_u *)v10 = 0;
                if (v14 != NULL) {
                    sub_14173ad50(a2, v14);
                }
                if (local_50 != 0) {
                    sub_1417312f0(a2->f0x1f070_64 + 0x1f078);
                    sub_141738040((void *)a2 + 0x9030, a2->f0x1f070_64, local_48, 0);
                    sub_141737e80((void *)a2 + 0x6148, a2->f0x1f070_64, local_48, 0);
                }
            }
            v5 = (struct s_141736820_32 *)shadow_2;
        }
        if (v5 == NULL) goto continue_b31;
        v15 = v5;
        do {
            v16 = (struct s_141736820_32 *)v15->f0x18_64;
            sub_14173ad50(a2, v15);
            shadow_2 = (uint64_t)v16;
            v15 = v16;
        } while (v15 != NULL);
    continue_b31:
        v17 = v3 | (v5 != NULL);
        v18 = v2 - 1;
        v1 = v1 - 88;
        v2 = v18;
        v3 = v17;
    } while (v2 > -1);
    return v17;
}
