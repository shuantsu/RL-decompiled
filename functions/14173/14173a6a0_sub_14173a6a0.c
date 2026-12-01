/* sub_14173a6a0 @ 0x14173a6a0
 * 235 bytes, 20 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173a6fb SwitchToThread (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173a6a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173a6a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173a6a0_32 * */
    uint64_t f0x18_64; /* struct s_14173a6a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a6a0_2) == 32, "");

struct s_14173a6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a6a0_32) == 32, "");

struct s_14173a6a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a6a0_33) == 24, "");

// 0x14173a6a0 sub_14173a6a0 (235 bytes)
// likely: the result (heuristic)
uint64_t sub_14173a6a0(void *a1, int32_t a2, struct s_14173a6a0_2 *a3)
{
    uint64_t v1, v6, v8;
    void *v2, *v3, *v11, *v12, *v15;
    uint8_t v4, v9;
    bool v5, v10;
    int32_t v7;
    struct s_14173a6a0_32 *v13;
    struct s_14173a6a0_33 *v14;

    v1 = a2;
    v2 = a1 + v1 * 24;
    v3 = v2 + 80;
    v4 = *(uint8_t *)v3;
    v5 = v4 == 0;
    *(uint8_t *)v3 = v5 ? 1 : v4;
    if ((uint8_t)-v4 == 0) {
        v6 = v5 ? 0 : (uint64_t)v4;
    } else {
        v7 = 1;
        do {
            if (v7 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v7 != 0) {
                    v8 = v7;
                    do {
                        pause();
                        v8 = v8 - 1;
                    } while (v8 != 0);
                }
                v7 = v7 << 1;
            }
            v9 = *(uint8_t *)v3;
            v10 = v9 == 0;
            *(uint8_t *)v3 = v10 ? 1 : v9;
        } while ((uint8_t)-v9 != 0);
        v6 = v10 ? 0 : (uint64_t)v9;
    }
    v11 = v2 + 64;
    if (*(uint64_u *)v11 == (uint64_t)a3) {
        v6 = a3->f0x18_64;
        *(uint64_u *)v11 = v6;
    }
    v12 = v2 + 72;
    if (*(uint64_u *)v12 == (uint64_t)a3) {
        v6 = a3->f0x10_64;
        *(uint64_u *)v12 = v6;
    }
    v13 = (struct s_14173a6a0_32 *)a3->f0x10_64;
    if (v13 != NULL) {
        v6 = a3->f0x18_64;
        v13->f0x18_64 = v6;
    }
    v14 = (struct s_14173a6a0_33 *)a3->f0x18_64;
    if (v14 != NULL) {
        v6 = a3->f0x10_64;
        v14->f0x10_64 = v6;
    }
    if (*(uint64_u *)v11 == 0) {
        v6 = v1 >> 6;
        v15 = a1 + (v6 << 3);
        *(uint64_u *)v15 = *(uint64_u *)v15 & ~shl64(1, (uint8_t)(63 - ((uint32_t)a2 & 0x3f)));
    }
    *(uint8_t *)v3 = 0;
    return v6;
}
