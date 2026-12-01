/* sub_140317880 @ 0x140317880
 * 402 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403178d5 QueryPerformanceCounter (import)
 *   0x140317956 (indirect)
 *   0x14031797e sub_14037d360
 *   0x1403179a0 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b53138 u"creating exports for"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: i32@rax sub_140317880(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140317880_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140317880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140317880_32 * */
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317880_0) == 140, "");

struct s_140317880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[132];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317880_32) == 504, "");

// 0x140317880 sub_140317880 (402 bytes)
// likely: the result (heuristic)
int32_t sub_140317880(struct s_140317880_0 *a1)
{
    bool v1;
    int32_t v2;
    struct s_140317880_32 *v3, *v11;
    void *v4, *v10;
    uint64_t v5, v8, v9;
    uint32_t v6, v7;
    uint128_t v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x4c_32 >= *(int32_u *)(a1->f0x30_64 + 360)) {
        return (uint32_t)(a1->f0x4c_32 == *(uint32_u *)(a1->f0x30_64 + 360));
    }
    do {
        if (a1->f0x60_32 != 0) break;
        if (a1->f0x5c_32 != 0) {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x58_32));
            a1->f0x60_32 = v1;
            if (v1) break;
        }
        v2 = a1->f0x4c_32;
        v3 = (struct s_140317880_32 *)a1->f0x30_64;
        v4 = (void *)v3->f0x160_64;
        v5 = (int64_t)v2 * 120 + (uint64_t)v4;
        if (*(uint64_u *)v5 != 0) {
            if ((*(uint8_t *)(v5 + 76) & 2) == 0) {
                if ((uint32_t)VCALL(&v3->f0x1f0_64, 17)((void *)v3 + 496, *(uint64_u *)(v5 + 40), *(uint32_u *)(v5 + 32), v4) /* likely */ == 0) {
                    v6 = a1->f0x5c_32;
                    a1->f0x60_32 = v6;
                    if (v6 == 0) continue;
                    return 0;
                }
            }
            v7 = a1->f0x4c_32;
            v8 = a1->f0x30_64;
            a1->f0x4c_32 = v7 + 1;
            v9 = sub_14037d360(v8, v7) /* likely */;
            if (v9 != 0) {
                v10 = (void *)(a1->f0x30_64 + 496);
                VCALL(v10, 5)(v10, v9) /* likely */;
            }
            v11 = (struct s_140317880_32 *)a1->f0x30_64;
            v12 = v_sitof32x4((uint128_t)a1->f0x4c_32);
            a1->f0x70_64 = v9;
            a1->f0x78_64 = (uint64_t)u"creating exports for";
            a1->f0x88_f32 = as_f32((uint32_t)v12) * 100.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v11->f0x168_32));
        } else {
            a1->f0x4c_32 = v2 + 1;
        }
    } while ((int32_t)a1->f0x4c_32 < *(int32_u *)(a1->f0x30_64 + 360));
    return (uint32_t)(a1->f0x4c_32 == *(uint32_u *)(a1->f0x30_64 + 360));
}
