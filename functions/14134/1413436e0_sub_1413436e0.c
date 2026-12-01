/* sub_1413436e0 @ 0x1413436e0
 * 491 bytes, 21 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413436ec __chkstk
 *   0x141343807 sub_140078900
 *   0x141343882 sub_140078900
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413436e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413436e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413436e0_0) == 308, "");

// 0x1413436e0 sub_1413436e0 (491 bytes)
// likely: the result (heuristic)
int32_t sub_1413436e0(struct s_1413436e0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v6, v7, v8, v15, v17;
    void *v4, *v10, *v11, *v19, *v21;
    uint64_t v5, v9, v13, v14, v18, v20, v22;
    struct s_1413436e0_0 *v12;
    bool v16;
    uint64_t local_38;

    __chkstk();
    v1 = a1->f0x130_32;
    local_38 = (uint64_t)&a1->f0x130_32;
    if (v1 != 0) {
        if (a4 == 0) {
            v2 = v1;
        } else {
            v2 = v1;
            for (;;) {
                if (v2 > 63) break;
                v3 = v2 + 1;
                v4 = a3 + 1;
                *(uint8_t *)a2 = *(uint8_t *)((void *)a1 + v2 + 240) ^ *(uint8_t *)a3;
                a2 = a2 + 1;
                v5 = a4 - 1;
                if (a4 == 1) {
                    v2 = v3;
                    a4 = v5;
                    a3 = v4;
                    break;
                }
                v2 = v3;
                a3 = v4;
                a4 = v5;
            }
        }
        a1->f0x130_32 = v2;
        if (a4 == 0) {
            return 1;
        }
        if (v2 == 64) {
            a1->f0x130_32 = 0;
            v6 = a1->f0xe0_32;
            a1->f0xe0_32 = v6 + 1;
            if (v6 == -1) {
                a1->f0xe4_32 = a1->f0xe4_32 + 1;
            }
        }
    }
    v7 = a1->f0xe0_32;
    v8 = (uint32_t)a4 & 0x3f;
    v9 = a4 - v8;
    if (v9 < 64) {
        v10 = (void *)a1 + 224;
        v11 = (void *)a1 + 192;
    } else {
        v12 = a1;
        do {
            v13 = v9 >> 6;
            v14 = v13 > 0x10000000 ? 0x10000000 : v13;
            v15 = v7 + (uint32_t)v14;
            v16 = v15 >= v14;
            v17 = v16 ? v15 : 0;
            sub_140078900(a2, a3, (v16 ? v14 : v14 - v15) << 6, (void *)v12 + 192, (void *)a1 + 224, /*out rsi*/ &v12, /*out rdi*/ &v18);
            v9 = v9 - v18;
            a1->f0xe0_32 = v17;
            a3 = a3 + v18;
            a2 = a2 + v18;
            if (v17 == 0) {
                v12->f0xe4_32 = v12->f0xe4_32 + 1;
            }
            v7 = v17;
        } while (v9 > 63);
        v10 = (void *)v12 + 224;
        a1 = v12;
        v11 = (void *)v12 + 192;
    }
    if (v8 != 0) {
        a1->f0xf0_64 = 0;
        a1->f0xf8_64 = 0;
        a1->f0x100_64 = 0;
        a1->f0x108_64 = 0;
        a1->f0x110_64 = 0;
        a1->f0x118_64 = 0;
        a1->f0x120_64 = 0;
        a1->f0x128_64 = 0;
        sub_140078900((void *)a1 + 240, (void *)a1 + 240, 64, v11, v10, /*out rdi*/ &v19, /*out rsi*/ &v20);
        v21 = a3;
        v22 = v8;
        do {
            *(uint8_t *)(a2 - (uint64_t)a3 + (uint64_t)v21) = *(uint8_t *)(v21 + (v20 - (uint64_t)a3) + 240) ^ *(uint8_t *)v21;
            v21 = v21 + 1;
            v22 = v22 - 1;
        } while (v22 != 0);
        *(uint32_u *)v19 = v8;
    }
    return 1;
}
