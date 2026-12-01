/* class_141fff7e0::class_141fff7e0 (8) @ 0x1400a0560
 * name: class_141fff7e0::class_141fff7e0 (8) (vtable); C name class_141fff7e0__ctor_8
 * 802 bytes, 27 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a0890, unwind sub_1400a08b0, unwind sub_1400a08d0, unwind sub_1400a0980
 * calls:
 *   0x1400a06d5 sub_1400bd250
 *   0x1400a06e8 sub_14009fd00
 *   0x1400a06fa sub_140092130
 *   0x1400a07d2 sub_1400bd250
 *   0x1400a07e6 sub_14009fd00
 *   0x1400a0861 free (import)
 *   0x1400a087a _invalid_parameter_noinfo_noreturn (import)
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * constructor candidate of class_141fff7e0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141fff7e0__ctor_8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1400a0560 class_141fff7e0__ctor_8 (802 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fff7e0__ctor_8(struct class_141fff7e0 *this, void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v7, v14, v15, v16, v18, v19, v20, v21;
    void *v3, *v6, *v17, *v22;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint8_t local_90[64];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a5;
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    this->vt = (void *)&g_141fff7e0;
    this->f0x10_64 = 0x1fffffffffffffff;
    *(uint128_u *)((void *)this + 24) = 0;
    local_40 = (uint64_t)this;
    if (v1 == 0) {
        if (a3 == 0) {
            v2 = 0;
        } else {
            v2 = sub_140092130(a3) /* likely */;
            if ((int64_t)a3 < 0) {
                _invalid_parameter_noinfo_noreturn() /* likely */;
                __trap("ud");
            }
            v3 = a2 + a3;
            if (a3 > 15) {
                if (v2 >= (uint64_t)v3 || v2 + a3 <= (uint64_t)a2) {
                    v4 = (uint32_t)a3 & 0xf;
                    v5 = a3 - v4;
                    v6 = v3 - 8;
                    v7 = 0;
                    do {
                        v8 = v_shuffle8x16((uint128_t)*(uint64_u *)v6, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                        v9 = v_shuffle32x4(v8, v8, 2, 3, 0, 1);
                        v10 = v_shuffle16x8(v9, v9, 3, 2, 1, 0, 4, 5, 6, 7);
                        v11 = v_shuffle8x16((uint128_t)*(uint64_u *)(v6 - 8), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                        v12 = v_shuffle32x4(v11, v11, 2, 3, 0, 1);
                        v13 = v_shuffle16x8(v12, v12, 3, 2, 1, 0, 4, 5, 6, 7);
                        *(uint64_u *)(v2 + v7) = v_truncsatsu16to8x8(v_shuffle16x8(v10, v10, 0, 1, 2, 3, 7, 6, 5, 4));
                        *(uint64_u *)((void *)(v2 + v7) + 8) = v_truncsatsu16to8x8(v_shuffle16x8(v13, v13, 0, 1, 2, 3, 7, 6, 5, 4));
                        v7 = v7 + 16;
                        v6 = v6 - 16;
                    } while (v5 != v7);
                    if (v4 == 0) goto L_b16;
                    v3 = a2 + v4;
                    v14 = v2 + v5;
                } else {
                    v14 = v2;
                }
            } else {
                v14 = v2;
            }
            do {
                v3 = v3 - 1;
                *(uint8_t *)v14 = *(uint8_t *)v3;
                v14 = v14 + 1;
            } while (a2 != v3);
        }
    L_b16:
        local_48 = v2;
        local_50 = a3;
        sub_1400bd250(local_90, v2, a3);
        sub_14009fd00(local_40, local_90, local_50, a4);
        v15 = local_50;
        v16 = local_48;
        if (v15 == 0) {
            free(v16) /* likely */;
            return (struct class_141fff7e0 *)local_40;
        }
        v17 = (void *)(v16 + v15);
        v18 = v15 & 7;
        if (v18 == 0) {
            v19 = v15;
        } else {
            v20 = 0;
            do {
                v17 = v17 - 1;
                *(uint8_t *)v17 = 0;
                v20 = v20 + 1;
            } while (v18 != v20);
            v19 = v15 - v20;
        }
        if (v15 - 1 >= 7) {
            v21 = 0;
            do {
                v22 = v17 + v21;
                *(uint8_t *)(v22 - 1) = 0;
                *(uint8_t *)(v22 - 2) = 0;
                *(uint8_t *)(v22 - 3) = 0;
                *(uint8_t *)(v22 - 4) = 0;
                *(uint8_t *)(v22 - 5) = 0;
                *(uint8_t *)(v22 - 6) = 0;
                *(uint8_t *)(v22 - 7) = 0;
                *(uint8_t *)(v22 - 8) = 0;
                v21 = v21 - 8;
            } while (-v19 != v21);
        }
        free(v16) /* likely */;
    } else {
        sub_1400bd250(local_90, a2, a3);
        sub_14009fd00(local_40, local_90, a3, a4);
    }
    return (struct class_141fff7e0 *)local_40;
}
