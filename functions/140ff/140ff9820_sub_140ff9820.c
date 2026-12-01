/* sub_140ff9820 @ 0x140ff9820
 * 289 bytes, 25 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff9901 sub_140ff9b30
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ff9820(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff9820_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ff9820_32 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9820_2) == 116, "");

struct s_140ff9820_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9820_32) == 16, "");

// 0x140ff9820 sub_140ff9820 (289 bytes)
// likely: the result (heuristic)
int32_t sub_140ff9820(uint64_t a1, void *a2, struct s_140ff9820_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5, *v7;
    struct s_140ff9820_32 *v2;
    uint64_t v3;
    uint8_t v4;
    bool v6;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (void *)a5;
    v2 = (struct s_140ff9820_32 *)a3->f0x68_64;
    v3 = ((uint64_t)a3->f0x70_32 << 4) + (uint64_t)v2;
    v4 = 1;
    for (;;) {
        if ((uint64_t)v2 != v3) {
            if (v2->f0x0_32 != 0x3850009) goto continue_140ff985a;
            v5 = (void *)v2->f0x8_64;
            v6 = v5 == NULL;
            if ((*(uint8_t *)(v6 ? 380 : (uint64_t)v5 + 276) & 0x40) == 0) {
                v7 = NULL;
            } else {
                v7 = *(ptr_u *)(v6 ? 384 : (uint64_t)v5 + 280);
            }
            if (v7 != NULL) {
                if (a4 == 0) {
                    return (uint32_t)v4;
                }
                v8 = 1;
                v9 = 0;
                v10 = 0;
                do {
                    if ((a4 & v8) == 0) goto continue_b20;
                    if (v4 != 0) {
                        v11 = v9 + 1;
                        if ((uint8_t)sub_140ff9b30(a2, v7, v10, v1 + ((uint64_t)v9 << 3)) != 0) {
                            v4 = 1;
                            v9 = v11;
                            goto continue_b20;
                        }
                        v4 = __clobbered_r10;
                        v9 = v11;
                    }
                    v4 = 0;
                continue_b20:
                    v12 = v10 + 1;
                    v13 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
                    v8 = v13;
                    v10 = v12;
                } while (v8 <= a4);
                return (uint32_t)v4;
            }
        }
        if (a4 < 2) {
            return 1;
        }
        v14 = 1;
        v15 = 0;
        do {
            if ((a4 & v14) != 0) {
                *(uint64_u *)(v1 + ((uint64_t)v15 << 3)) = 0;
                v15 = v15 + 1;
            }
            v16 = v14 << 1;
            v14 = v16;
        } while (v14 < a4);
        return 1;
    continue_140ff985a:
        v2 = (void *)v2 + 16;
    }
}
