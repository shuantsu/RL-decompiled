/* class_142012cc8::vf20 @ 0x1413ff290
 * name: class_142012cc8::vf20 (vtable); C name class_142012cc8__vf20
 * 531 bytes, 39 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ff3c6 sub_14137f970
 *   0x1413ff430 sub_14137f970
 *   0x1413ff460 sub_1413fc720
 *   0x1413ff46c sub_1413fea70
 *   0x1413ff484 (indirect)
 * structure: 21 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012cc8 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: i64@rax class_142012cc8__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ff290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff290_32) == 16, "");

struct s_1413ff290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ff290_33) == 16, "");

// 0x1413ff290 class_142012cc8__vf20 (531 bytes)
// likely: the result (heuristic)
struct s_141374c20_0 *class_142012cc8__vf20(struct class_142012cc8 *this, struct s_141374c20_0 *a2)
{
    uint64_t rdi; // = rdi at entry
    struct s_1413ff290_32 *v1;
    uint64_t v2, v4, v7, v9, v11, v14, v15, v16, v18, v19, v20, v21, v23, v25, v26, v27;
    void *v3, *v6, *v17, *v22, *v24, *v28;
    uint128_t v5;
    uint16_t v8, v10;
    uint8_t v12;
    struct s_1413ff290_33 *v13;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413ff290_32 *)this->f0x60_64;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 16;
        }
        *(ptr_u *)local_58 = (void *)this + 96;
        *(uint64_u *)&local_58[8] = v4;
        v5 = *(uint128_u *)local_58;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_58 = v5;
    v6 = *(ptr_u *)local_58;
    v7 = *(uint64_u *)&local_58[8];
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = 0;
        for (;;) {
        continue_b8:
            if (v6 != NULL) {
                v13 = *(ptr_u *)v6;
                if (v13 != NULL) {
                    v14 = v13->f0x8_64;
                    if ((int64_t)v7 <= (int64_t)v14) {
                        if (v12 != 0) {
                            v15 = *(uint16_u *)((void *)v13 + (v7 << 4) + 24);
                            if (v8 != (uint32_t)(v15 - 1)) break;
                        } else {
                            v15 = *(uint16_u *)((void *)v13 + (v7 << 4) + 24);
                            v12 = 1;
                            v10 = v15;
                        }
                        v16 = v7 + 1;
                        v8 = v15;
                        if (v16 > v14) {
                            v7 = v16;
                            continue;
                        }
                        v17 = (void *)v13 + ((v7 + 2) << 4);
                        v7 = v16;
                        for (;;) {
                            if (*(uint64_u *)v17 != -2) goto continue_b8;
                            v7 = v7 + 1;
                            if (v7 > v14) goto continue_b8;
                            v17 = v17 + 16;
                        }
                    }
                }
            }
            if (v12 != 0) {
                v18 = v9 + 1;
                *(uint16_u *)shadow_0 = v10;
                *(uint16_u *)&shadow_0[2] = v8;
                if (v18 >= v9) {
                    if (v18 > v11) {
                        v19 = (v18 >> 2) + v18;
                        sub_14137f970(&local_48, &local_48, v19);
                    }
                } else if (v18 < v11 >> 1) {
                    v20 = v18;
                    sub_14137f970(&local_48, &local_48, v20);
                }
                v21 = local_48 - 4;
                local_40 = v18;
                v22 = (void *)(v21 + (v18 << 2));
                if (v22 == NULL) {
                    v9 = v18;
                } else {
                    *(uint32_u *)v22 = *(uint32_u *)shadow_0;
                    v9 = v18;
                }
            }
            sub_1413fc720(&local_48, 0, v9);
            sub_1413fea70(a2, &local_48);
            v23 = local_48;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_14251f348;
                VCALL(v24, 12)(v24, v23) /* likely */;
            }
            return a2;
        }
        rdi = v9 + 1;
        *(uint16_u *)shadow_0 = v10;
        *(uint16_u *)&shadow_0[2] = v8;
        if (rdi >= v9) {
            if (rdi > v11) {
                v25 = (rdi >> 2) + rdi;
                sub_14137f970(&local_48, &local_48, v25);
                v11 = local_38;
            }
        } else if (rdi < v11 >> 1) {
            v26 = rdi;
            sub_14137f970(&local_48, &local_48, v26);
            v11 = local_38;
        }
        v27 = local_48 - 4;
        local_40 = rdi;
        v28 = (void *)(v27 + (rdi << 2));
        if (v28 == NULL) {
            v9 = rdi;
        } else {
            *(uint32_u *)v28 = *(uint32_u *)shadow_0;
            v9 = rdi;
        }
    }
}
