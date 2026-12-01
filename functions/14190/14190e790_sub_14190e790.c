/* sub_14190e790 @ 0x14190e790
 * 841 bytes, 21 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190e7bd sub_14193c660
 *   0x14190e92c sub_14193c330
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ad3a1 g_1423ad3a1 addr
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14190e790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

struct s_14190e790_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190e790_1) == 12, "");

struct s_14190e790_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190e790_2) == 12, "");

struct s_14190e790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[336];
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[8];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190e790_32) == 960, "");

// 0x14190e790 sub_14190e790 (841 bytes)
// likely: the result (heuristic)
int8_t sub_14190e790(struct class_1420a2590 *this, struct s_14190e790_1 *a2, struct s_14190e790_2 *a3, void *a4)
{
    uint64_t v1, v8, v12, v16, v20;
    struct s_14190e790_32 *v2;
    uint8_t v3;
    int64_t v4;
    uint32_t v5, v10, v11, v15, v40, v44, v45;
    float v6, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v41, v42, v43;
    void *v7, *v9, *v13, *v14, *v17, *v18, *v19;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    v1 = sub_14193c660(a2, (void *)this + 188, a3, local_68);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_14190e790_32 *)shadow_0;
    v3 = 0;
    v4 = v2->f0x3a8_64 - v2->f0x3a0_64;
    *(uint64_u *)local_60 = v4 >> 2;
    local_b8 = 0;
    if ((uint32_t)((uint64_t)v4 >> 2) == 0) {
        return v3;
    }
    v5 = 0;
    v6 = 3.4028235e38f;
    do {
        v7 = (void *)&g_1423ad3a1;
        v8 = 4;
        do {
            v9 = (void *)v2->f0x3a0_64;
            v10 = *(uint32_u *)(v9 + ((uint64_t)(*(uint8_t *)(v7 - 1) + v5) << 2));
            v11 = *(uint32_u *)(v9 + ((uint64_t)(*(uint8_t *)v7 + v5) << 2));
            v12 = *(uint8_t *)(v7 + 1) + v5;
            local_80 = v11;
            v13 = (void *)v2->f0x3b8_64;
            v14 = (void *)v2->f0x248_64;
            v15 = *(uint32_u *)(v9 + (v12 << 2));
            v16 = *(uint32_u *)(v13 + ((uint64_t)v10 << 2));
            local_7c = v15;
            v17 = v14 + (v16 << 4);
            local_b0 = *(uint32_u *)v17;
            local_ac = *(uint32_u *)(v17 + 4);
            local_a8 = *(uint32_u *)(v17 + 8);
            v18 = v14 + ((uint64_t)*(uint32_u *)(v13 + ((uint64_t)v11 << 2)) << 4);
            local_a0 = *(uint32_u *)v18;
            local_9c = *(uint32_u *)(v18 + 4);
            local_98 = *(uint32_u *)(v18 + 8);
            v19 = v14 + ((uint64_t)*(uint32_u *)(v13 + ((uint64_t)v15 << 2)) << 4);
            local_90 = *(uint32_u *)v19;
            local_8c = *(uint32_u *)(v19 + 4);
            local_88 = *(uint32_u *)(v19 + 8);
            sub_14193c330(a2, &local_b0, &local_a0, &local_90, &local_78, local_64, /*out rax*/ &v20);
            if ((uint8_t)v20 == 0) goto continue_b17;
            v21 = as_f32(local_78);
            v22 = as_f32(local_74);
            v23 = v21 - as_f32(local_b0);
            v24 = as_f32(local_70);
            v25 = v22 - as_f32(local_ac);
            v26 = v24 - as_f32(local_a8);
            v27 = v22 - as_f32(local_9c);
            v28 = v22 - as_f32(local_8c);
            v29 = v21 - as_f32(local_a0);
            v30 = v25 * v25 + v23 * v23 + v26 * v26;
            v31 = v24 - as_f32(local_98);
            v32 = v21 - as_f32(local_90);
            v33 = v27 * v27 + v29 * v29 + v31 * v31;
            v34 = v24 - as_f32(local_88);
            v35 = v28 * v28 + v32 * v32 + v34 * v34;
            if (v30 >= v33 || v30 >= v35) {
                v36 = v22 - a2->f0x4_f32;
                v37 = v21 - a2->f0x0_f32;
                v38 = v24 - a2->f0x8_f32;
                v39 = v36 * v36 + v37 * v37 + v38 * v38;
                if (v33 >= v35) {
                    if (v39 >= v6) goto continue_b17;
                    v40 = local_7c;
                } else {
                    if (v39 >= v6) goto continue_b17;
                    v40 = local_80;
                }
                *(uint32_u *)a4 = v40;
            } else {
                v41 = v22 - a2->f0x4_f32;
                v42 = v21 - a2->f0x0_f32;
                v43 = v24 - a2->f0x8_f32;
                v39 = v41 * v41 + v42 * v42 + v43 * v43;
                if (v39 >= v6) goto continue_b17;
                *(uint32_u *)a4 = v10;
            }
            a3->f0x0_f32 = v21;
            a3->f0x4_f32 = v22;
            a3->f0x8_f32 = v24;
            v6 = v39;
            v3 = 1;
        continue_b17:
            v44 = local_b8;
            v2 = (struct s_14190e790_32 *)shadow_0;
            v7 = v7 + 3;
            v5 = v44;
            v8 = v8 - 1;
        } while (v8 != 0);
        v45 = v44 + 4;
        local_b8 = v45;
        v5 = v45;
    } while (v5 < *(uint32_u *)local_60);
    return v3;
}
