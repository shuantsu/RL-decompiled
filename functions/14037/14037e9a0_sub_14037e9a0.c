/* sub_14037e9a0 @ 0x14037e9a0
 * 644 bytes, 31 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037ea31 QueryPerformanceCounter (import)
 *   0x14037eaf3 sub_1403a6150
 *   0x14037ebc9 QueryPerformanceCounter (import)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: i32@rax sub_14037e9a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14037e9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14037e9a0_32 * */
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[1348];
    uint32_t f0x6b0_32;
    uint8_t _pad_0x6b4[52];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037e9a0_0) == 1792, "");

struct s_14037e9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037e9a0_32) == 80, "");

struct s_14037e9a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037e9a0_33) == 8, "");

// 0x14037e9a0 sub_14037e9a0 (644 bytes)
// likely: the result (heuristic)
int32_t sub_14037e9a0(struct s_14037e9a0_0 *a1)
{
    uint32_t v1, v3, v4, v12;
    void *v2, *v9, *v14;
    int32_t v5, v6, v11, v15, v16;
    bool v7, v19;
    uint64_t v8, v10, v17, v18;
    struct s_14037e9a0_32 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a1->f0x6b0_32 == 0) {
        v1 = 0;
        v2 = (void *)a1 + 648;
        do {
            v3 = v1 + 1;
            *(uint32_u *)v2 = 0xffffffff;
            v1 = v3;
            v2 = v2 + 4;
        } while (v1 < 256);
    }
    while ((int32_t)a1->f0x6b0_32 < (int32_t)a1->f0x168_32) {
        v4 = a1->f0x6e8_32;
        v5 = a1->f0x6ec_32 + 1;
        a1->f0x6ec_32 = v5;
        if (v4 != 0) break;
        if (a1->f0x6f0_32 != 0) {
            v6 = v5 / 100;
            if (v5 == v6 * 100) {
                QueryPerformanceCounter(&shadow_1, (uint32_t)v6) /* likely */;
                v7 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
                a1->f0x6e8_32 = v7;
                if (v7) break;
            }
        }
        v8 = (int32_t)a1->f0x6b0_32;
        v9 = (void *)a1->f0x160_64;
        v10 = v8 * 120 + (uint64_t)v9;
        v11 = *(uint32_u *)(v10 + 12);
        if (v11 > -1) {
            if (v11 == 0) {
                v12 = 20;
            } else {
                v13 = (struct s_14037e9a0_32 *)a1->f0x60_64;
                if (v13->f0x38_32 == -1) {
                    v12 = *(uint64_u *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
                    v8 = a1->f0x6b0_32;
                    v9 = (void *)a1->f0x160_64;
                } else {
                    v12 = v13->f0x48_64;
                }
            }
        } else {
            v14 = (void *)a1->f0x150_64;
            v15 = *(uint32_u *)(v14 + (int64_t)~v11 * 56 + 8);
            if (v15 > -1) {
                v12 = *(uint64_u *)(v9 + (int64_t)v15 * 120 - 120);
            } else {
                v12 = *(uint64_u *)(v14 + (int64_t)~v15 * 56);
            }
        }
        v16 = *(uint32_u *)(v9 + (int64_t)(int32_t)v8 * 120 + 12);
        if (v16 > -1) {
            if (v16 == 0) {
                shadow_0 = 677;
                v17 = shadow_0;
            } else {
                v17 = *(uint64_u *)(v9 + (int64_t)v16 * 120 - 120);
                shadow_0 = v17;
            }
        } else {
            v17 = *(uint64_u *)((int64_t)~v16 * 56 + a1->f0x150_64);
            shadow_0 = v17;
        }
        v18 = (uint64_t)a1 + ((uint64_t)(uint8_t)(v12 * 31 + (uint32_t)v17 * 7 + *(uint32_u *)v10) << 2) + 648;
        *(uint32_u *)(v10 + 72) = *(uint32_u *)v18;
        *(uint32_u *)v18 = a1->f0x6b0_32;
        a1->f0x6b0_32 = a1->f0x6b0_32 + 1;
    }
    if (a1->f0x6b0_32 != a1->f0x168_32) {
        return 0;
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    if (a1->f0x6e8_32 == 0) {
        if (a1->f0x6f0_32 != 0) {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            v19 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v19;
            if (v19) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
