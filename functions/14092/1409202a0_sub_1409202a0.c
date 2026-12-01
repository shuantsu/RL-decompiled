/* sub_1409202a0 @ 0x1409202a0
 * 627 bytes, 14 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409202ca sub_140919e80
 *   0x1409202d9 (indirect)
 *   0x1409202e3 (indirect)
 *   0x140920396 sub_14083a7e0
 *   0x1409203a3 sub_14083a7e0
 *   0x1409203b0 sub_14083a7e0
 *   0x14092042d sub_140417690
 *   0x140920493 sub_1408efa50
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409202a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911030_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409202a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1658 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409202a0_0) == 84, "");

struct s_1409202a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409202a0_1) == 12, "");

struct class_141ce7ab0; /* likely: a class, its layout is in types.h */

// 0x1409202a0 sub_1409202a0 (627 bytes)
// likely: that there is no result (heuristic)
void sub_1409202a0(struct s_1409202a0_0 *a1, struct s_1409202a0_1 *a2, uint32_t a3)
{
    struct class_141ce7ab0 *v1, *v2;
    int32_t v3, v20;
    uint64_t v4, v5, v16, v18;
    void *v6, *v7, *v17;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v19;
    float v15;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    a1->f0x38_32 = a3;
    a1->f0x4c_32 = a2->f0x8_32;
    sub_140919e80(a1, 1);
    v1 = (struct class_141ce7ab0 *)a1->f0x30_64;
    v1->vt->vf1__purecall(v1, a1->f0x4c_32) /* likely */;
    v2 = (struct class_141ce7ab0 *)a1->f0x30_64;
    a1->f0x40_64 = v2->vt->vf3__purecall(v2) /* likely */;
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x0_64 + v4;
        v6 = (void *)(v5 + 12);
        *(uint32_u *)(v3 * a1->f0x48_32 + a1->f0x40_64) = *(uint32_u *)v6;
        v7 = (void *)(v5 + 20);
        *(uint32_u *)(v3 * a1->f0x48_32 + a1->f0x40_64 + 4) = *(uint32_u *)v7;
        sub_14083a7e0(v7, &local_c0);
        sub_14083a7e0(v5 + 16, &local_cc);
        sub_14083a7e0(v6, &local_d8);
        v8 = local_d4;
        local_a8 = local_d8;
        local_a0 = local_d0;
        v9 = local_c8;
        local_a4 = v8;
        v10 = local_cc;
        local_94 = v9;
        v11 = local_c0;
        local_98 = v10;
        v12 = local_c4;
        local_88 = v11;
        v13 = local_b8;
        local_90 = v12;
        v14 = local_bc;
        local_80 = v13;
        local_84 = v14;
        local_9c = 0;
        local_8c = 0;
        local_7c = 0;
        local_78 = u128(0x3f80000000000000, 0x0);
        if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_a8)))) {
            v15 = 1.0f;
        } else {
            v15 = -1.0f;
        }
        *(uint8_t *)(v3 * a1->f0x48_32 + a1->f0x40_64 + 7) = f32_to_i32_trunc(v15 * 127.5f + 127.5f);
        if (a1->f0x38_32 == 0) goto continue_b11;
        v16 = 0;
        do {
            v17 = (void *)(v5 + ((v16 + 3) << 3));
            v18 = a1->f0x40_64 + a1->f0x48_32 * v3;
            if (a1->f0x50_32 != 0) {
                *(uint64_u *)(v18 + (v16 << 3) + 8) = *(uint64_u *)v17;
            } else {
                sub_1408efa50(v18 + (v16 << 2) + 8, v17);
            }
            v19 = (uint32_t)v16 + 1;
            v16 = v19;
        } while (v19 < a1->f0x38_32);
    continue_b11:
        v20 = v3 + 1;
        v3 = v20;
        v4 = v4 + 64;
    } while (v3 < (int32_t)a2->f0x8_32);
    return;
}
