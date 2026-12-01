/* sub_14099efc0 @ 0x14099efc0
 * 521 bytes, 10 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1e50
 * calls:
 *   0x14099effb (indirect)
 *   0x14099f01f sub_14038f5c0
 *   0x14099f03b (indirect)
 *   0x14099f049 sub_140983f60
 *   0x14099f1a6 (indirect)
 *   0x14099f1af sub_14038f780
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099efc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099efc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_14099efc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[792];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099efc0_0) == 1448, "");

// 0x14099efc0 sub_14099efc0 (521 bytes)
// likely: that there is no result (heuristic)
void sub_14099efc0(struct s_14099efc0_0 *a1, struct s_140983f60_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    int32_t v2;
    int64_t v4;
    uint64_t v5, v7;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x280_64 == 0) {
        return;
    }
    v1 = (void *)a1->f0x5a0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)VCALL(v1, 64)(v1) /* likely */;
    shadow_0 = v2;
    v3 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v2, 12) != 0 ? -1 : (int64_t)v2 * 12) /* likely */;
    shadow_0 = (uint64_t)v3;
    VCALL(v1, 56)(v1, v3, 12) /* likely */;
    sub_140983f60(&local_18, a2);
    if (v2 < 4) {
        v4 = 0;
    } else {
        v5 = ((uint64_t)((int64_t)v2 - 4) >> 2) + 1;
        v6 = v3 + 8;
        v7 = v5;
        do {
            v8 = v6 - 8;
            *(float_u *)v8 = as_f32(local_18) + *(float_u *)v8;
            v9 = v6 - 4;
            *(float_u *)v9 = as_f32(local_14) + *(float_u *)v9;
            *(float_u *)v6 = as_f32(local_10) + *(float_u *)v6;
            v10 = v6 + 4;
            *(float_u *)v10 = as_f32(local_18) + *(float_u *)v10;
            v11 = v6 + 8;
            *(float_u *)v11 = as_f32(local_14) + *(float_u *)v11;
            v12 = v6 + 12;
            *(float_u *)v12 = as_f32(local_10) + *(float_u *)v12;
            v13 = v6 + 16;
            *(float_u *)v13 = as_f32(local_18) + *(float_u *)v13;
            v14 = v6 + 20;
            *(float_u *)v14 = as_f32(local_14) + *(float_u *)v14;
            v15 = v6 + 24;
            *(float_u *)v15 = as_f32(local_10) + *(float_u *)v15;
            v16 = v6 + 28;
            *(float_u *)v16 = as_f32(local_18) + *(float_u *)v16;
            v17 = v6 + 32;
            *(float_u *)v17 = as_f32(local_14) + *(float_u *)v17;
            v18 = v6 + 36;
            *(float_u *)v18 = as_f32(local_10) + *(float_u *)v18;
            v6 = v6 + 48;
            v7 = v7 - 1;
        } while (v7 != 0);
        v4 = v5 << 2;
    }
    v19 = v3 + ((v4 + ((v4 + 1) << 1)) << 2);
    while (v4 < v2) {
        v20 = v19 - 8;
        *(float_u *)v20 = as_f32(local_18) + *(float_u *)v20;
        v21 = v19 - 4;
        *(float_u *)v21 = as_f32(local_14) + *(float_u *)v21;
        *(float_u *)v19 = as_f32(local_10) + *(float_u *)v19;
        v4 = v4 + 1;
        v19 = v19 + 12;
    }
    VCALL(v1, 54)(v1, v3, 12) /* likely */;
    sub_14038f780();
    return;
}
