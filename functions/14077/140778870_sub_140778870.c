/* sub_140778870 @ 0x140778870
 * 283 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140778907 sub_1402d7bd0
 *   0x14077892f sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140778870(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140778870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140778870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778870_0) == 208, "");

// 0x140778870 sub_140778870 (283 bytes)
// likely: the result (heuristic)
int32_t sub_140778870(struct s_140778870_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v5, v6, v11, v12;
    void *v2;
    uint64_t v3, v8, v9, v10;
    int64_t v4;
    uint32_t v7;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0xa8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)v2 != a2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 0;
        }
        v2 = v2 + 8;
        v3 = (uint32_t)v3 + 1;
    }
    if ((int32_t)v3 < 0) {
        return 0;
    }
    v5 = a1->f0xc8_32;
    if (v5 > (int32_t)v3) {
        *(float_u *)(a1->f0xc0_64 + ((int64_t)(int32_t)v3 << 2)) = a3;
        return 1;
    }
    v6 = a1->f0xcc_32;
    v7 = v3 + 1;
    a1->f0xc8_32 = v7;
    if ((int32_t)v7 > v6) {
        v8 = sub_1402d7bd0(v7, (uint32_t)v6, 4);
        a1->f0xcc_32 = v8;
        v9 = a1->f0xc0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
        }
    }
    v10 = (int64_t)v5 << 2;
    v11 = v5;
    while (v11 < (int32_t)(a1->f0xc8_32 - 1)) {
        v10 = v10 + 4;
        v12 = v11 + 1;
        *(uint32_u *)(v10 + a1->f0xc0_64 - 4) = 0;
        v11 = v12;
    }
    *(float_u *)(a1->f0xc0_64 + ((int64_t)(int32_t)v3 << 2)) = a3;
    return 1;
}
