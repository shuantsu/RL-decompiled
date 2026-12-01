/* sub_140766c10 @ 0x140766c10
 * 476 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140766d33 sub_1402d7bd0
 *   0x140766d57 sub_140324c10
 *   0x140766dce sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140766c10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb8_32, f0x4f0_32 */

struct s_140766c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766c10_32) == 108, "");

// 0x140766c10 sub_140766c10 (476 bytes)
// likely: that there is no result (heuristic)
void sub_140766c10(struct class_141c95bb0 *a1)
{
    uint32_t v1, v7;
    struct s_140766c10_32 *v2;
    int32_t v3, v6, v8, v10, v16, v22, v25, v29;
    void *v4, *v11, *v15, *v23, *v28;
    uint64_t v5, v9, v12, v13, v24, v26, v27;
    float v14, v17, v18, v19, v20, v21;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0xb8_32;
    a1->f0x4f0_32 = v1;
    if (v1 != 0) {
        return;
    }
    v2 = (struct s_140766c10_32 *)a1->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    local_48 = 0;
    local_3c = 0;
    if ((int32_t)v2->f0x68_32 < 1) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = 0;
        v6 = 0;
        v3 = 0;
        v4 = NULL;
        v7 = 0;
        v8 = 0;
        do {
            if (*(int32_u *)(v2->f0x60_64 + v5 + 248) < 1) goto continue_b23;
            v9 = 0;
            v10 = 0;
            do {
                if (v3 >= 1) {
                    v11 = (void *)v2->f0x60_64;
                    v12 = *(uint64_u *)(v11 + v5 + 240);
                    v13 = ((v12 == 0 ? (uint64_t)v11 + 48 + v5 : 0) | v12) + v9;
                    v14 = *(float_u *)v13;
                    v15 = v4 + 8;
                    v16 = 0;
                    do {
                        v17 = *(float_u *)(v15 - 8);
                        if (f32_unordered(v14, v17) || f32_lessgreater(v14, v17)) goto continue_b14;
                        v18 = *(float_u *)(v13 + 4);
                        v19 = *(float_u *)(v15 - 4);
                        if (f32_unordered(v18, v19) || f32_lessgreater(v18, v19)) goto continue_b14;
                        v20 = *(float_u *)(v13 + 8);
                        v21 = *(float_u *)v15;
                        if (!f32_unordered(v20, v21) && !f32_lessgreater(v20, v21)) goto continue_b21;
                    continue_b14:
                        v22 = v16 + 1;
                        v15 = v15 + 12;
                        v16 = v22;
                    } while (v16 < v3);
                }
                v23 = *(ptr_u *)(a1->f0x60_64 + 96);
                v24 = *(uint64_u *)(v23 + v5 + 240);
                v25 = v3 + 1;
                local_40 = v25;
                if (v25 > (int32_t)v7) {
                    v26 = sub_1402d7bd0((uint32_t)v25, v7, 12);
                    local_3c = v26;
                    if (v4 != NULL || (int32_t)v26 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v26 * 3) << 2, 8) /* likely */;
                        local_48 = (uint64_t)v4;
                    }
                    v7 = v26;
                }
                v27 = ((v24 == 0 ? (uint64_t)v23 + 48 + v5 : 0) | v24) + v9;
                v28 = v4 + (int64_t)v3 * 12;
                *(uint64_u *)v28 = *(uint64_u *)v27;
                *(uint32_u *)(v28 + 8) = *(uint32_u *)(v27 + 8);
                v3 = v25;
            continue_b21:
                v29 = v10 + 1;
                v2 = (struct s_140766c10_32 *)a1->f0x60_64;
                v9 = v9 + 12;
                v10 = v29;
            } while (v10 < *(int32_u *)(v2->f0x60_64 + v5 + 248));
            v6 = v8;
        continue_b23:
            v8 = v6 + 1;
            v5 = v5 + 344;
            v6 = v8;
        } while (v6 < (int32_t)v2->f0x68_32);
    }
    a1->f0x4f0_32 = v3;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
