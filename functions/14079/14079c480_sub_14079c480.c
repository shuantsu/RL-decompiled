/* sub_14079c480 @ 0x14079c480
 * 1027 bytes, 38 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079c4e6 memset (import)
 *   0x14079c524 sub_140410770
 *   0x14079c548 sub_1403ec340
 *   0x14079c567 sub_1403ec340
 *   0x14079c594 sub_140324820
 *   0x14079c5ad sub_1407b3ac0
 *   0x14079c5b8 sub_1407b3ac0
 *   0x14079c5dc sub_1407b3ac0
 *   0x14079c5e4 sub_1407b3ac0
 *   0x14079c5f8 sub_140410770
 *   0x14079c61c sub_1403ec340
 *   0x14079c63b sub_1403ec340
 *   0x14079c668 sub_140324820
 *   0x14079c676 sub_140410770
 *   0x14079c69a sub_1403ec340
 *   0x14079c6b9 sub_1403ec340
 *   0x14079c6e6 sub_140324820
 *   0x14079c783 sub_1407b3ac0
 *   0x14079c78e sub_1407b3ac0
 *   0x14079c7c0 sub_140410770
 *   0x14079c7e4 sub_1403ec340
 *   0x14079c803 sub_1403ec340
 *   0x14079c830 sub_140324820
 *   0x14079c85b __security_check_cookie
 * structure: 21 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14079c480(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079c480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079c480_32) == 60, "");

struct s_14079c480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079c480_33) == 28, "");

struct s_1403ec340_0; /* likely: accessed elsewhere (types.h) */

// 0x14079c480 sub_14079c480 (1027 bytes)
// likely: that there is no result (heuristic)
void sub_14079c480(void *a1, int32_t a2)
{
    uint64_t v1, v4, v9, v18, v22, v28;
    struct s_14079c480_32 *v2, *v10, *v12, *v23, *v24, *v25;
    struct s_14079c480_33 *v3, *v27;
    void *v5, *v6, *v7, *v8, *v15, *v16, *v17, *v19, *v20, *v21;
    struct s_1403ec340_0 *v11, *v13;
    uint128_t v14, v26;
    uint64_t local_278;
    uint64_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[496];

    if (a2 < 2) {
        return;
    }
    local_258 = (uint64_t)a1;
    local_250 = ((int64_t)a2 << 5) + ((uint64_t)a1 - 32);
    memset(local_248, 0, 496) /* likely */;
    v1 = (uint64_t)&local_258;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 5) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (void *)v2 + (v4 >> 1 << 5);
                sub_140410770(&local_278, v5);
                v6 = v5 + 16;
                local_268 = *(uint32_u *)v6;
                v7 = v5 + 20;
                local_264 = *(uint32_u *)v7;
                v8 = v5 + 24;
                local_260 = *(uint32_u *)v8;
                sub_1403ec340(v5, v2);
                *(uint32_u *)v6 = v2->f0x10_32;
                *(uint32_u *)v7 = v2->f0x14_32;
                *(uint32_u *)v8 = v2->f0x18_32;
                sub_1403ec340(v2, &local_278);
                v2->f0x10_32 = local_268;
                v2->f0x14_32 = local_264;
                v2->f0x18_32 = local_260;
                local_270 = 0;
                v9 = local_278;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
                v10 = v2;
                v11 = (void *)v3 + 32;
                for (;;) {
                    v12 = (void *)v10 + 32;
                    if ((uint64_t)v12 > (uint64_t)v3) {
                        v13 = v11;
                    } else {
                        v14 = sub_1407b3ac0(v12);
                        if (!(as_f32((uint32_t)sub_1407b3ac0(v2)) > as_f32((uint32_t)v14))) {
                            v10 = v12;
                            continue;
                        }
                        v13 = v11;
                    }
                    for (;;) {
                        v11 = (void *)v13 - 32;
                        if ((uint64_t)v11 <= (uint64_t)v2) break;
                        sub_1407b3ac0(v11);
                        sub_1407b3ac0(v2);
                        v13 = v11;
                    }
                    if ((uint64_t)v12 > (uint64_t)v11) break;
                    sub_140410770(&local_278, v12);
                    local_268 = v10->f0x30_32;
                    local_264 = v10->f0x34_32;
                    local_260 = v10->f0x38_32;
                    sub_1403ec340(v12, v11);
                    v15 = (void *)v13 - 16;
                    v10->f0x30_32 = *(uint32_u *)v15;
                    v16 = (void *)v13 - 12;
                    v10->f0x34_32 = *(uint32_u *)v16;
                    v17 = (void *)v13 - 8;
                    v10->f0x38_32 = *(uint32_u *)v17;
                    sub_1403ec340(v11, &local_278);
                    *(uint32_u *)v15 = local_268;
                    *(uint32_u *)v16 = local_264;
                    *(uint32_u *)v17 = local_260;
                    local_270 = 0;
                    v18 = local_278;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                    }
                    v10 = v12;
                }
                sub_140410770(&local_278, v2);
                local_268 = v2->f0x10_32;
                local_264 = v2->f0x14_32;
                local_260 = v2->f0x18_32;
                sub_1403ec340(v2, v11);
                v19 = (void *)v13 - 16;
                v2->f0x10_32 = *(uint32_u *)v19;
                v20 = (void *)v13 - 12;
                v2->f0x14_32 = *(uint32_u *)v20;
                v21 = (void *)v13 - 8;
                v2->f0x18_32 = *(uint32_u *)v21;
                sub_1403ec340(v11, &local_278);
                *(uint32_u *)v19 = local_268;
                *(uint32_u *)v20 = local_264;
                *(uint32_u *)v21 = local_260;
                local_270 = 0;
                v22 = local_278;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                }
                if ((int64_t)(((uint64_t)v11 - (uint64_t)v2 - 32) & 0xffffffffffffffe0) < (int64_t)(((uint64_t)v3 - (uint64_t)v12) & 0xffffffffffffffe0)) {
                    if ((uint64_t)v3 > (uint64_t)v12) {
                        *(ptr_u *)v1 = v12;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v2 + 32 >= (uint64_t)v11) goto continue_b35;
                    v3 = (void *)v13 - 64;
                } else {
                    if ((uint64_t)v2 + 32 < (uint64_t)v11) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = (void *)v13 - 64;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 <= (uint64_t)v12) goto continue_b35;
                    v2 = v12;
                }
                v4 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 5) + 1;
            } while ((int64_t)v4 > 8);
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b35;
        v23 = (void *)v2 + 32;
        do {
            v24 = v23;
            v25 = v2;
            while ((uint64_t)v24 <= (uint64_t)v3) {
                v26 = sub_1407b3ac0(v24);
                v25 = !(as_f32((uint32_t)sub_1407b3ac0(v25)) > as_f32((uint32_t)v26)) ? v25 : v24;
                v24 = (void *)v24 + 32;
            }
            v27 = (void *)v3 - 32;
            sub_140410770(&local_278, v25);
            local_268 = v25->f0x10_32;
            local_264 = v25->f0x14_32;
            local_260 = v25->f0x18_32;
            sub_1403ec340(v25, v3);
            v25->f0x10_32 = v3->f0x10_32;
            v25->f0x14_32 = v3->f0x14_32;
            v25->f0x18_32 = v3->f0x18_32;
            sub_1403ec340(v3, &local_278);
            v3->f0x10_32 = local_268;
            v3->f0x14_32 = local_264;
            v3->f0x18_32 = local_260;
            local_270 = 0;
            v28 = local_278;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
            v3 = v27;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b35:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_258);
    return;
}
