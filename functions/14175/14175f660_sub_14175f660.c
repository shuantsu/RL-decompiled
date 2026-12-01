/* sub_14175f660 @ 0x14175f660
 * 683 bytes, 21 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14175f660(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175de70_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14175f660_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175f660_2) == 12, "");

// 0x14175f660 sub_14175f660 (683 bytes)
// likely: the result (heuristic)
int32_t sub_14175f660(void *a1, uint64_t a2, struct s_14175f660_2 *a3)
{
    int32_t v1, v8, v14, v21;
    uint32_t v2;
    float v3, v4, v5, v15, v16, v17;
    void *v6, *v10, *v11, *v12, *v13, *v18;
    uint64_t v7, v9, v19, v20;

    if ((int32_t)a2 < 2) {
        return 0;
    }
    if ((int32_t)a2 < 5) {
        v1 = 1;
        v2 = 0;
    } else {
        v3 = a3->f0x4_f32;
        v4 = a3->f0x0_f32;
        v5 = a3->f0x8_f32;
        v6 = a1 + 32;
        v7 = 0;
        v8 = 1;
        v9 = 3;
        v2 = 0;
        do {
            v10 = a1 + v7;
            if (v3 * *(float_u *)(v6 - 16) + v4 * *(float_u *)(v6 - 20) + v5 * *(float_u *)(v6 - 12) > v3 * *(float_u *)(v10 + 4) + v4 * *(float_u *)v10 + v5 * *(float_u *)(v10 + 8)) {
                v7 = 0xffffffffffffffec - (uint64_t)a1 + (uint64_t)v6;
                v2 = v8;
            }
            v11 = a1 + v7;
            if (v3 * *(float_u *)(v6 - 4) + v4 * *(float_u *)(v6 - 8) + v5 * *(float_u *)v6 > v3 * *(float_u *)(v11 + 4) + v4 * *(float_u *)v11 + v5 * *(float_u *)(v11 + 8)) {
                v7 = 0xfffffffffffffff8 - (uint64_t)a1 + (uint64_t)v6;
                v2 = v9 - 1;
            }
            v12 = a1 + v7;
            if (v3 * *(float_u *)(v6 + 8) + v4 * *(float_u *)(v6 + 4) + v5 * *(float_u *)(v6 + 12) > v3 * *(float_u *)(v12 + 4) + v4 * *(float_u *)v12 + v5 * *(float_u *)(v12 + 8)) {
                v7 = 4 - (uint64_t)a1 + (uint64_t)v6;
                v2 = v9;
            }
            v13 = a1 + v7;
            if (v3 * *(float_u *)(v6 + 20) + v4 * *(float_u *)(v6 + 16) + v5 * *(float_u *)(v6 + 24) > v3 * *(float_u *)(v13 + 4) + v4 * *(float_u *)v13 + v5 * *(float_u *)(v13 + 8)) {
                v7 = 16 - (uint64_t)a1 + (uint64_t)v6;
                v2 = v9 + 1;
            }
            v14 = v8 + 4;
            v6 = v6 + 48;
            v8 = v14;
            v9 = (uint32_t)v9 + 4;
        } while (v8 < (int32_t)(a2 - 3));
        v1 = v14;
    }
    if (v1 >= (int32_t)a2) {
        return v2;
    }
    v15 = a3->f0x4_f32;
    v16 = a3->f0x0_f32;
    v17 = a3->f0x8_f32;
    v18 = a1 + (((int64_t)v1 * 3 + 2) << 2);
    v19 = (int64_t)(int32_t)v2 * 12;
    do {
        v20 = v19 + (uint64_t)a1;
        if (v15 * *(float_u *)(v18 - 4) + v16 * *(float_u *)(v18 - 8) + v17 * *(float_u *)v18 > v15 * *(float_u *)(v20 + 4) + v16 * *(float_u *)v20 + v17 * *(float_u *)(v20 + 8)) {
            v19 = (uint64_t)v18 + (0xfffffffffffffff8 - (uint64_t)a1);
            v2 = v1;
        }
        v21 = v1 + 1;
        v18 = v18 + 12;
        v1 = v21;
    } while (v1 < (int32_t)a2);
    return v2;
}
