/* sub_141290ad0 @ 0x141290ad0
 * 453 bytes, 22 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141290adc __chkstk
 *   0x141290bd3 sub_140078900
 *   0x141290c44 sub_140078900
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141290ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141290ad0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141290ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141290ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290ad0_0) == 120, "");

struct s_141290ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290ad0_32) == 116, "");

// 0x141290ad0 sub_141290ad0 (453 bytes)
// likely: the result (heuristic)
int32_t sub_141290ad0(struct s_141290ad0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141290ad0_32 *v1, *v12;
    uint32_t v2, v3, v4, v7, v8, v9, v15, v17;
    void *v5, *v11, *v20, *v22;
    uint64_t v6, v10, v13, v14, v18, v21, v23;
    bool v16, v19;
    uint64_t local_38;

    __chkstk();
    v1 = (struct s_141290ad0_32 *)a1->f0x70_64;
    v2 = v1->f0x70_32;
    local_38 = (uint64_t)&v1->f0x70_32;
    if (v2 != 0) {
        if (a4 == 0) {
            v3 = v2;
        } else {
            v3 = v2;
            for (;;) {
                if (v3 > 63) break;
                v4 = v3 + 1;
                v5 = a3 + 1;
                *(uint8_t *)a2 = *(uint8_t *)((void *)v1 + v3 + 48) ^ *(uint8_t *)a3;
                a2 = a2 + 1;
                v6 = a4 - 1;
                if (a4 == 1) {
                    v3 = v4;
                    a4 = v6;
                    a3 = v5;
                    break;
                }
                v3 = v4;
                a3 = v5;
                a4 = v6;
            }
        }
        v1->f0x70_32 = v3;
        if (a4 == 0) {
            return 1;
        }
        if (v3 == 64) {
            v1->f0x70_32 = 0;
            v7 = v1->f0x20_32;
            v1->f0x20_32 = v7 + 1;
            if (v7 == -1) {
                v1->f0x24_32 = v1->f0x24_32 + 1;
            }
        }
    }
    v8 = v1->f0x20_32;
    v9 = (uint32_t)a4 & 0x3f;
    v10 = a4 - v9;
    if (v10 < 64) {
        v11 = (void *)v1 + 32;
    } else {
        v12 = v1;
        do {
            v13 = v10 >> 6;
            v14 = v13 > 0x10000000 ? 0x10000000 : v13;
            v15 = v8 + (uint32_t)v14;
            v16 = v15 >= v14;
            v17 = v16 ? v15 : 0;
            sub_140078900(a2, a3, (v16 ? v14 : v14 - v15) << 6, v12, (void *)v1 + 32, /*out rsi*/ &v12, /*out rdi*/ &v18);
            v10 = v10 - v18;
            v1->f0x20_32 = v17;
            a3 = a3 + v18;
            a2 = a2 + v18;
            if (v17 == 0) {
                v12->f0x24_32 = v12->f0x24_32 + 1;
            }
            v8 = v17;
        } while (v10 > 63);
        v11 = (void *)v12 + 32;
        v1 = v12;
    }
    v19 = v9 == 0;
    if (v19) {
        return 1;
    }
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    sub_140078900((void *)v1 + 48, (void *)v1 + 48, 64, v1, v11, /*out rdi*/ &v20, /*out rsi*/ &v21);
    if (!v19) {
        v22 = a3;
        v23 = v9;
        do {
            *(uint8_t *)(a2 - (uint64_t)a3 + (uint64_t)v22) = *(uint8_t *)(v22 + (v21 - (uint64_t)a3) + 48) ^ *(uint8_t *)v22;
            v22 = v22 + 1;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    *(uint32_u *)v20 = v9;
    return 1;
}
