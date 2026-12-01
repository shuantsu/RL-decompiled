/* sub_140e5ca10 @ 0x140e5ca10
 * 377 bytes, 25 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ca6b sub_1402d7bd0
 *   0x140e5ca8c sub_140324c10
 *   0x140e5caf9 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e5ca10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5ca10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ca10_0) == 100, "");

struct s_140e5ca10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ca10_2) == 16, "");

// 0x140e5ca10 sub_140e5ca10 (377 bytes)
// likely: that there is no result (heuristic)
void sub_140e5ca10(struct s_140e5ca10_0 *a1, uint64_t a2, struct s_140e5ca10_2 *a3)
{
    int32_t v1, v3, v13, v14, v15, v25;
    void *v2, *v23, *v24;
    uint64_t v4, v16, v17, v18, v19, v20, v22;
    float v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v21;
    uint128_t local_18;

    v1 = a1->f0x40_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x38_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 != a2) goto continue_140e5ca4c;
            v4 = a1->f0x38_64 + (int64_t)v3 * 24;
            v5 = *(float_u *)(v4 + 8);
            v6 = a3->f0x0_f32;
            if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) goto L_b9;
            v7 = *(float_u *)(v4 + 12);
            v8 = a3->f0x4_f32;
            if (f32_unordered(v7, v8) || f32_lessgreater(v7, v8)) goto L_b9;
            v9 = *(float_u *)(v4 + 16);
            v10 = a3->f0x8_f32;
            if (f32_unordered(v9, v10) || f32_lessgreater(v9, v10)) goto L_b9;
            v11 = *(float_u *)(v4 + 20);
            v12 = a3->f0xc_f32;
            if (f32_unordered(v11, v12)) goto L_b9;
            if (!f32_lessgreater(v11, v12)) {
                return;
            }
            goto L_b9;
        continue_140e5ca4c:
            v13 = v3 + 1;
            v2 = v2 + 24;
            v3 = v13;
        } while (v3 < v1);
    }
    v14 = a1->f0x44_32;
    v15 = v1 + 1;
    a1->f0x40_32 = v15;
    if (v15 > v14) {
        v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 24);
        a1->f0x44_32 = v16;
        v17 = a1->f0x38_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0x38_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 3, 8) /* likely */;
        }
    }
    v18 = (int64_t)v1 * 24;
    v19 = a1->f0x38_64 + v18;
    *(uint128_u *)v19 = 0;
    *(uint64_u *)(v19 + 16) = 0;
    *(uint64_u *)(a1->f0x38_64 + v18) = a2;
    v3 = v1;
L_b9:
    *(uint128_u *)(a1->f0x38_64 + (int64_t)v3 * 24 + 8) = *(uint128_u *)a3;
    if ((int32_t)a1->f0x60_32 < 1) {
        return;
    }
    v20 = 0;
    v21 = 0;
    for (;;) {
        v22 = v20 + a1->f0x58_64;
        if (*(uint64_u *)v22 == 0) goto continue_b14;
        v23 = *(ptr_u *)(v22 + 8);
        if (v23 != NULL) {
            v24 = *(ptr_u *)v23;
            local_18 = *(uint128_u *)a3;
            VTCALL(v24, 5)(v23, a2, &local_18) /* likely */;
        }
    continue_b14:
        v25 = v21 + 1;
        if (v25 >= (int32_t)a1->f0x60_32) {
            return;
        }
        v20 = v20 + 16;
        v21 = v25;
    }
}
