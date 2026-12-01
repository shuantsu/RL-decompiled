/* sub_14173b160 @ 0x14173b160
 * 356 bytes, 38 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173b1cb SwitchToThread (import)
 * tail calls:
 *   sub_141739910
 * structure: 21 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14173b160(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173b160_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14173b160_32 * */
    uint64_t f0x18_64; /* struct s_14173b160_2 * */
    uint64_t f0x20_64; /* struct s_14173b160_2 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b160_2) == 48, "");

struct s_14173b160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b160_32) == 32, "");

// 0x14173b160 sub_14173b160 (356 bytes)
// likely: the result (heuristic)
int8_t sub_14173b160(void *a1, int32_t a2, struct s_14173b160_2 *a3)
{
    void *v1, *v2, *v4, *v18;
    struct s_14173b160_2 *v3, *v9, *v14, *v17, *v20;
    uint8_t v5, v8;
    int32_t v6;
    uint64_t v7, v10, v11, v13, v15;
    bool v12, v16;
    struct s_14173b160_32 *v19;

    v1 = a1 + (int64_t)a2 * 24;
    v2 = v1 + 64;
    if (*(uint64_u *)v2 == 0) {
        return sub_141739910(a3, 0, 1, 0);
    }
    v3 = NULL;
    for (;;) {
        v4 = v1 + 80;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v5 == 0 ? 1 : v5;
        if ((uint8_t)-v5 != 0) {
            v6 = 1;
            do {
                if (v6 > 16) {
                    SwitchToThread() /* likely */;
                } else {
                    if (v6 != 0) {
                        v7 = v6;
                        do {
                            pause();
                            v7 = v7 - 1;
                        } while (v7 != 0);
                    }
                    v6 = v6 << 1;
                }
                v8 = *(uint8_t *)v4;
                *(uint8_t *)v4 = v8 == 0 ? 1 : v8;
            } while ((uint8_t)-v8 != 0);
        }
        v9 = *(ptr_u *)v2;
        for (;;) {
            if (v9 != NULL) {
                v10 = v9->f0x0_64;
                if (v10 < 2) break;
                for (;;) {
                    v11 = v9->f0x0_64;
                    v12 = v10 == v11;
                    v9->f0x0_64 = v12 ? 0 : v11;
                    if (v12) break;
                    v10 = v9->f0x0_64;
                    if (v10 <= 1) goto break_b22;
                }
                if (v10 < 2) break;
                v13 = v10 + (uint64_t)v9 + 8;
                v14 = *(ptr_u *)v13;
                if ((uint64_t)v14 >= 2) {
                    do {
                        v15 = *(uint64_u *)v13;
                        v16 = (uint64_t)v14 == v15;
                        *(uint64_u *)v13 = v16 ? 0 : v15;
                        if (!v16) goto continue_14173b220;
                        if ((uint64_t)v14 < 2) break;
                        if (v10 == 0) goto break_b22;
                        v17 = (struct s_14173b160_2 *)v9->f0x18_64;
                        if (*(uint64_u *)v2 == (uint64_t)v9) {
                            *(ptr_u *)v2 = v17;
                        }
                        v18 = v1 + 72;
                        if (*(uint64_u *)v18 == (uint64_t)v9) {
                            *(uint64_u *)v18 = v9->f0x10_64;
                        }
                        v19 = (struct s_14173b160_32 *)v9->f0x10_64;
                        if (v19 != NULL) {
                            v19->f0x18_64 = v9->f0x18_64;
                        }
                        v20 = (struct s_14173b160_2 *)v9->f0x18_64;
                        if (v20 == NULL) goto continue_14173b285;
                        v20->f0x10_64 = v9->f0x10_64;
                        goto continue_14173b285;
                    continue_14173b220:
                        v14 = *(ptr_u *)v13;
                    } while ((uint64_t)v14 > 1);
                }
                v9->f0x0_64 = v10;
                break;
            }
            *(uint8_t *)v4 = 0;
            return sub_141739910(a3, v3, 1, 0);
        continue_14173b285:
            v9->f0x20_64 = (uint64_t)v3;
            v9->f0x28_64 = v10;
            v3 = v9;
            v9 = v17;
        }
    break_b22:
        *(uint8_t *)v4 = 0;
        if (*(uint64_u *)v2 == 0) {
            return sub_141739910(a3, v3, 1, 0);
        }
    }
}
