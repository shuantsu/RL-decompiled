/* sub_14190e470 @ 0x14190e470
 * 791 bytes, 19 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190e49d sub_14193c660
 *   0x14190e5f1 sub_14193c330
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14190e470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

struct s_14190e470_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190e470_1) == 12, "");

struct s_14190e470_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190e470_2) == 12, "");

struct s_14190e470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[336];
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[8];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190e470_32) == 960, "");

// 0x14190e470 sub_14190e470 (791 bytes)
// likely: the result (heuristic)
int8_t sub_14190e470(struct class_1420a2590 *this, struct s_14190e470_1 *a2, struct s_14190e470_2 *a3, void *a4)
{
    uint64_t v1, v5, v14, v18;
    struct s_14190e470_32 *v2;
    uint8_t v3;
    uint32_t v4, v10, v11, v12, v13, v38;
    float v6, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v39, v40, v41;
    void *v7, *v8, *v9, *v15, *v16, *v17;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    v1 = sub_14193c660(a2, (void *)this + 188, a3, local_a0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_14190e470_32 *)shadow_0;
    v3 = 0;
    v4 = (uint32_t)((v2->f0x3a8_64 - v2->f0x3a0_64) >> 2);
    if (v4 == 0) {
        return v3;
    }
    v5 = 0;
    v6 = 3.4028235e38f;
    do {
        v7 = (void *)v2->f0x3a0_64;
        v8 = (void *)v2->f0x3b8_64;
        v9 = (void *)v2->f0x248_64;
        v10 = *(uint32_u *)(v7 + (v5 << 2));
        v11 = *(uint32_u *)(v7 + ((uint64_t)((uint32_t)v5 + 1) << 2));
        local_a8 = v11;
        v12 = *(uint32_u *)(v7 + ((uint64_t)((uint32_t)v5 + 2) << 2));
        v13 = (uint32_t)v5 + 3;
        v14 = *(uint32_u *)(v8 + ((uint64_t)v10 << 2));
        local_a4 = v12;
        v15 = v9 + (v14 << 4);
        local_98 = *(uint32_u *)v15;
        local_94 = *(uint32_u *)(v15 + 4);
        local_90 = *(uint32_u *)(v15 + 8);
        v16 = v9 + ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)v11 << 2)) << 4);
        local_88 = *(uint32_u *)v16;
        local_84 = *(uint32_u *)(v16 + 4);
        local_80 = *(uint32_u *)(v16 + 8);
        v17 = v9 + ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)v12 << 2)) << 4);
        local_78 = *(uint32_u *)v17;
        local_74 = *(uint32_u *)(v17 + 4);
        local_70 = *(uint32_u *)(v17 + 8);
        sub_14193c330(a2, &local_98, &local_88, &local_78, &local_68, local_9c, /*out rax*/ &v18);
        if ((uint8_t)v18 == 0) goto continue_b16;
        v19 = as_f32(local_68);
        v20 = as_f32(local_64);
        v21 = v19 - as_f32(local_98);
        v22 = as_f32(local_60);
        v23 = v20 - as_f32(local_94);
        v24 = v22 - as_f32(local_90);
        v25 = v20 - as_f32(local_84);
        v26 = v20 - as_f32(local_74);
        v27 = v19 - as_f32(local_88);
        v28 = v23 * v23 + v21 * v21 + v24 * v24;
        v29 = v22 - as_f32(local_80);
        v30 = v19 - as_f32(local_78);
        v31 = v25 * v25 + v27 * v27 + v29 * v29;
        v32 = v22 - as_f32(local_70);
        v33 = v26 * v26 + v30 * v30 + v32 * v32;
        if (v28 >= v31 || v28 >= v33) {
            v34 = v20 - a2->f0x4_f32;
            v35 = v19 - a2->f0x0_f32;
            v36 = v22 - a2->f0x8_f32;
            v37 = v34 * v34 + v35 * v35 + v36 * v36;
            if (v31 >= v33) {
                if (v37 >= v6) goto continue_b16;
                v38 = local_a4;
            } else {
                if (v37 >= v6) goto continue_b16;
                v38 = local_a8;
            }
            *(uint32_u *)a4 = v38;
        } else {
            v39 = v20 - a2->f0x4_f32;
            v40 = v19 - a2->f0x0_f32;
            v41 = v22 - a2->f0x8_f32;
            v37 = v39 * v39 + v40 * v40 + v41 * v41;
            if (v37 >= v6) goto continue_b16;
            *(uint32_u *)a4 = v10;
        }
        a3->f0x0_f32 = v19;
        a3->f0x4_f32 = v20;
        a3->f0x8_f32 = v22;
        v6 = v37;
        v3 = 1;
    continue_b16:
        v2 = (struct s_14190e470_32 *)shadow_0;
        v5 = v13;
    } while (v13 < v4);
    return v3;
}
