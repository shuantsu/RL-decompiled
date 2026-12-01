/* sub_141730bd0 @ 0x141730bd0
 * 257 bytes, 22 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730c1b SwitchToThread (import)
 *   0x141730c5e (indirect)
 *   0x141730cb9 sub_14172f790
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 * interface:
 *   signature: i64@rax sub_141730bd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141730bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141730bd0_16 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730bd0_0) == 17, "");

struct s_141730bd0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141730bd0_0 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[20];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730bd0_16) == 118, "");

// 0x141730bd0 sub_141730bd0 (257 bytes)
// likely: the result (heuristic)
struct s_141730bd0_16 *sub_141730bd0(struct s_141730bd0_0 *a1)
{
    struct s_141730bd0_16 *v1, *v5;
    uint8_t v2;
    int32_t v3;
    uint64_t v4, v8;
    bool v6;
    void *v7, *v10;
    uint16_t v9, v11;

    v1 = (struct s_141730bd0_16 *)a1->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x10_8;
    a1->f0x10_8 = v2 == 0 ? 1 : v2;
    v3 = 1;
    while ((uint8_t)-v2 != 0) {
        if (v3 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v3 != 0) {
                v4 = v3;
                do {
                    pause();
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
            v3 = v3 << 1;
        }
        v2 = a1->f0x10_8;
        a1->f0x10_8 = v2 == 0 ? 1 : v2;
    }
    v5 = (struct s_141730bd0_16 *)a1->f0x8_64;
    v6 = v5 == NULL;
    if (!v6) {
        a1->f0x8_64 = v5->f0x18_64;
        v5->f0x18_64 = (uint64_t)a1;
    }
    a1->f0x10_8 = 0;
    if (v6) {
        return v5;
    }
    v7 = (void *)v5->f0x10_64;
    v5->f0x10_64 = 0;
    v8 = *(uint64_u *)&g_1423ab638;
    if (v8 != 0) {
        ((fn_t)v8)((void *)v5 + 16) /* likely */;
    }
    if (((uint64_t)v7 | 1) == 1) {
        sub_14172f790(v5, a1);
        return v5;
    }
    v5->f0x74_16 = v5->f0x74_16 - 1;
    v9 = v5->f0x74_16;
    v10 = v7;
    while ((*(uint64_u *)v10 | 1) != 1) {
        v10 = *(ptr_u *)v10;
        v11 = v9 - 1;
        v5->f0x74_16 = v11;
        v9 = v11;
    }
    *(uint64_u *)v10 = v5->f0x58_64;
    v5->f0x58_64 = (uint64_t)v7;
    sub_14172f790(v5, a1);
    return v5;
}
