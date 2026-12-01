/* class_141b8e7e0::vf133 @ 0x1404c9270
 * name: class_141b8e7e0::vf133 (vtable); C name class_141b8e7e0__vf133
 * 548 bytes, 36 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c9296 sub_1404efca0
 *   0x1404c92c5 sub_1404f08a0
 *   0x1404c92f5 sub_1404ef6a0
 *   0x1404c9334 sub_1402ec510
 *   0x1404c935e sub_1404ec650
 *   0x1404c9370 sub_140324820
 *   0x1404c9383 sub_1402e5da0
 *   0x1404c939b sub_1402ec510
 *   0x1404c93c9 sub_1404ec650
 *   0x1404c93db sub_140324820
 *   0x1404c93f1 sub_1402ec510
 *   0x1404c941b sub_1404ec650
 *   0x1404c942d sub_140324820
 *   0x1404c944a sub_1402d7bd0
 *   0x1404c946b sub_140324c10
 * structure: 21 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 133, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 133 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 133 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf133(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf137 at 0x1404c9741, through class_141b8e7e0::vf133
 */
struct s_1404c9270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c9270_32 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[96];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9270_1) == 320, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404c9270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404c9270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9270_32) == 136, "");

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c9270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9270_33) == 16, "");

// 0x1404c9270 class_141b8e7e0__vf133 (548 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf133(struct class_141b8e7e0 *this, struct s_1404c9270_1 *a2)
{
    uint64_t v1, v3, v5, v10, v13, v15, v19, v20;
    struct s_1404c9270_32 *v2, *v4, *v6;
    uint32_t v7;
    void *v8, *v11, *v14;
    struct s_1402e5da0_0 *v9;
    struct s_1404c9270_33 *v12;
    int32_t v16, v17, v18;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        v1 = sub_1404efca0();
        if (v1 != 0) {
            v2 = (struct s_1404c9270_32 *)a2->f0x50_64;
            while (v2 != NULL) {
                if ((uint64_t)v2 == v1) goto L_1404c93e3;
                v2 = (struct s_1404c9270_32 *)v2->f0x80_64;
            }
            v3 = sub_1404f08a0();
            if (v3 != 0) {
                v4 = (struct s_1404c9270_32 *)a2->f0x50_64;
                while (v4 != NULL) {
                    if ((uint64_t)v4 == v3) goto L_1404c938d;
                    v4 = (struct s_1404c9270_32 *)v4->f0x80_64;
                }
                v5 = sub_1404ef6a0();
                if (v5 != 0) {
                    v6 = (struct s_1404c9270_32 *)a2->f0x50_64;
                    if (v6 == NULL) {
                        v7 = 0;
                        return v7;
                    }
                    while ((uint64_t)v6 != v5) {
                        v6 = (struct s_1404c9270_32 *)v6->f0x80_64;
                        if (v6 == NULL) {
                            v7 = 0;
                            return v7;
                        }
                    }
                }
                v8 = (void *)this + 2152;
                v9 = (struct s_1402e5da0_0 *)sub_1402ec510(v8, a2->f0xd0_64);
                if (v9 == NULL) {
                    local_28 = 0;
                    local_20 = 0;
                    v9 = (struct s_1402e5da0_0 *)sub_1404ec650(v8, (void *)a2 + 208, &local_28);
                    v10 = local_28;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                    }
                }
                shadow_1 = (uint64_t)a2;
                sub_1402e5da0(v9, &shadow_1);
                v7 = 1;
                return v7;
            }
        L_1404c938d:
            v11 = (void *)this + 2152;
            v12 = (struct s_1404c9270_33 *)sub_1402ec510(v11, a2->f0x138_64);
            if (v12 != NULL) goto L_b28;
            local_28 = 0;
            local_20 = 0;
            v12 = (struct s_1404c9270_33 *)sub_1404ec650(v11, (void *)a2 + 312, &local_28);
            v13 = local_28;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            goto L_b28;
        }
    L_1404c93e3:
        v14 = (void *)this + 2152;
        v12 = (struct s_1404c9270_33 *)sub_1402ec510(v14, a2->f0xc0_64);
        if (v12 == NULL) {
            local_28 = 0;
            local_20 = 0;
            v12 = (struct s_1404c9270_33 *)sub_1404ec650(v14, (void *)a2 + 192, &local_28);
            v15 = local_28;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
        }
    L_b28:
        v16 = v12->f0x8_32;
        v17 = v12->f0xc_32;
        v18 = v16 + 1;
        v12->f0x8_32 = v18;
        if (v18 > v17) {
            v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
            v12->f0xc_32 = v19;
            v20 = v12->f0x0_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                v12->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v12->f0x0_64 + ((int64_t)v16 << 3)) = a2;
        v7 = 1;
        return v7;
    }
    return 0;
}
