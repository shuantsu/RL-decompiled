/* sub_141764610 @ 0x141764610
 * 1034 bytes, 47 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb750, unwind sub_1419fb75c, unwind sub_1419fb768
 * calls:
 *   0x14176467c (indirect)
 *   0x1417646c9 sub_14177c0b0
 *   0x1417646e1 sub_14177c150
 *   0x1417646f7 sub_14177b770
 *   0x14176470a sub_141760ff0
 *   0x141764721 sub_141761340
 *   0x14176472b sub_141761340
 *   0x141764735 sub_141761340
 *   0x14176473f sub_141761340
 *   0x14176474c sub_141761400
 *   0x141764757 sub_141761400
 *   0x1417647df sub_141761340
 *   0x1417647fa sub_141761340
 *   0x141764822 sub_141761340
 *   0x141764839 sub_1417662d0
 *   0x141764865 sub_14177bcf0
 *   0x1417648b6 sub_141761340
 *   0x1417648d4 sub_141761340
 *   0x141764900 sub_141761340
 *   0x141764915 sub_1417662d0
 *   0x141764931 sub_141761340
 *   0x141764961 sub_141761340
 *   0x1417649a0 sub_141761340
 *   0x1417649c4 sub_141761d80
 *   0x1417649e0 (indirect)
 *   0x1417649e9 sub_1417611c0
 *   0x1417649f4 sub_14177b830
 *   0x1417649ff sub_14177c0e0
 * structure: 27 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab9ac g_1423ab9ac write 4
 *   0x1423ab9b0 g_1423ab9b0 write 4
 *   0x1423ab9b4 g_1423ab9b4 write 4
 *   0x1425578d0 g_1425578d0 read 8
 *   0x142557960 g_142557960 addr
 * class: class_142072798 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141764610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x5c_32, f0x6c_32, f0x70_64 */

struct s_141764610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141764610_32) == 16, "");

struct s_141761340_0; /* likely: accessed elsewhere (types.h) */

struct s_141761400_0; /* likely: accessed elsewhere (types.h) */

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

// 0x141764610 sub_141764610 (1034 bytes)
// likely: the result (heuristic)
int8_t sub_141764610(struct class_142072798 *this, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v13, v14, v16, v17, v21, v26, v28, v29, v30, v34, v35, v39, v42, v43;
    void *v2, *v3, *v44;
    struct s_14177c150_1 *v4;
    uint32_t v5, v7, v10, v11, v12, v15, v18, v20, v23, v24, v25, v31, v33, v36, v38, v41;
    struct s_141761400_0 *v9;
    uint8_t v19, v22, v27, v32, v37, v40;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b0;
    uint8_t local_a8[40];
    uint8_t local_80[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_b0 = 0xfffffffffffffffe;
    *(uint32_u *)&g_1423ab9ac = 0xffffffff;
    *(uint32_u *)&g_1423ab9b0 = 0xffffffff;
    *(uint32_u *)&g_1423ab9b4 = 0xffffffff;
    v1 = 32;
    v2 = (void *)&g_142557960;
    for (;;) {
        if (v1 == 0) break;
        *(uint32_u *)v2 = 0;
        v1 = v1 - 1;
        v2 = v2 + 4;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (struct s_14177c150_1 *)VCALL(v3, 2)(v3, (uint64_t)this->f0x6c_32 << 2, 1) /* likely */;
    shadow_0 = (uint64_t)v4;
    if (this->f0x6c_32 != 0) {
        v5 = 0;
        do {
            v6 = (uint64_t)v5 << 2;
            *(uint32_u *)((void *)v4 + v6) = *(uint32_u *)(v6 + this->f0x70_64) & 0x3fffffff;
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < this->f0x6c_32);
    }
    sub_14177c0b0(local_a8);
    shadow_2 = *(uint64_u *)(sub_14177c150(local_a8, v4, this->f0x6c_32, 1) + 8);
    sub_14177b770(&local_c8);
    sub_141760ff0(local_80, 4096, 0);
    v8 = a3 != 0 ? a3 : (uint64_t)local_80;
    v9 = (struct s_141761400_0 *)sub_141761400(sub_141761340(sub_141761340(sub_141761340(sub_141761340(v8, 80), 77), 65), 80), 4);
    sub_141761400(v9, this->f0x5c_32);
    if (this->f0x6c_32 == 0) {
        v10 = 0x3fffffff;
    } else {
        v11 = 0;
        v10 = 0x3fffffff;
        v12 = 0;
        v13 = local_c4;
        do {
            v14 = shadow_2 + ((uint64_t)v11 << 2);
            shadow_3 = v14;
            v15 = *(uint32_u *)((void *)v4 + ((uint64_t)*(uint32_u *)v14 << 2));
            if (v15 == 0x3fffffff) goto continue_b23;
            if (v15 != v10) {
                if (v10 != 0x3fffffff) {
                    v16 = v8 + 44;
                    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
                    if (v10 != v12) {
                        v17 = v8 + 45;
                        *(uint8_t *)v17 = *(uint8_t *)v17 << 1;
                        if (*(uint8_t *)v16 == 8) {
                            *(uint8_t *)v16 = 0;
                            sub_141761340(v8, *(uint8_t *)v17);
                        }
                        v18 = 0x80000000;
                        do {
                            v19 = ((v10 & v18) != 0) | (*(uint8_t *)v17 << 1);
                            *(uint8_t *)v17 = v19;
                            *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
                            if (*(uint8_t *)v16 == 8) {
                                *(uint8_t *)v16 = 0;
                                sub_141761340(v8, v19);
                            }
                            v20 = v18 >> 1;
                            v18 = v20;
                        } while (v18 != 0);
                        v12 = v10;
                    } else {
                        v21 = v8 + 45;
                        v22 = (*(uint8_t *)v21 << 1) | 1;
                        *(uint8_t *)v21 = v22;
                        if (*(uint8_t *)v16 == 8) {
                            *(uint8_t *)v16 = 0;
                            sub_141761340(v8, v22);
                        }
                    }
                    sub_1417662d0(&local_c8, v8, this->f0x5c_32);
                    v14 = shadow_3;
                    v12 = v12 + 1;
                }
                local_c4 = 0;
                v13 = 0;
                v10 = v15;
            }
            v23 = *(uint32_u *)v14;
            if ((uint32_t)v13 == local_c8) {
                sub_14177bcf0(&local_c8, 1);
                v13 = local_c4;
            }
            *(uint32_u *)(local_c0 + (v13 << 2)) = v23;
            v24 = local_c4 + 1;
            local_c4 = v24;
            v13 = v24;
        continue_b23:
            v25 = v11 + 1;
            v11 = v25;
            v4 = (struct s_14177c150_1 *)shadow_0;
        } while (v11 < this->f0x6c_32);
        if (v10 == v12) {
            v26 = v8 + 45;
            v27 = (*(uint8_t *)v26 << 1) | 1;
            *(uint8_t *)v26 = v27;
            v28 = v8 + 44;
            *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
            if (*(uint8_t *)v28 != 8) goto L_b33;
            *(uint8_t *)v28 = 0;
            sub_141761340(v8, v27);
            goto L_b33;
        }
    }
    v29 = v8 + 45;
    *(uint8_t *)v29 = *(uint8_t *)v29 << 1;
    v30 = v8 + 44;
    *(uint8_t *)v30 = *(uint8_t *)v30 + 1;
    if (*(uint8_t *)v30 == 8) {
        *(uint8_t *)v30 = 0;
        sub_141761340(v8, *(uint8_t *)v29);
    }
    v31 = 0x80000000;
    do {
        v32 = ((v10 & v31) != 0) | (*(uint8_t *)v29 << 1);
        *(uint8_t *)v29 = v32;
        *(uint8_t *)v30 = *(uint8_t *)v30 + 1;
        if (*(uint8_t *)v30 == 8) {
            *(uint8_t *)v30 = 0;
            sub_141761340(v8, v32);
        }
        v33 = v31 >> 1;
        v31 = v33;
    } while (v31 != 0);
L_b33:
    sub_1417662d0(&local_c8, v8, this->f0x5c_32);
    v34 = v8 + 45;
    *(uint8_t *)v34 = *(uint8_t *)v34 << 1;
    v35 = v8 + 44;
    *(uint8_t *)v35 = *(uint8_t *)v35 + 1;
    if (*(uint8_t *)v35 != 8) {
        v36 = 0x80000000;
    } else {
        *(uint8_t *)v35 = 0;
        sub_141761340(v8, *(uint8_t *)v34);
        v36 = 0x80000000;
    }
    do {
        v37 = (v36 != 0) | (*(uint8_t *)v34 << 1);
        *(uint8_t *)v34 = v37;
        *(uint8_t *)v35 = *(uint8_t *)v35 + 1;
        if (*(uint8_t *)v35 == 8) {
            *(uint8_t *)v35 = 0;
            sub_141761340(v8, v37);
        }
        v38 = v36 >> 1;
        v36 = v38;
    } while (v36 != 0);
    if (this->f0x6c_32 != 0) {
        v39 = 0;
        do {
            v40 = (*(uint8_t *)v34 << 1) | (~(uint8_t)(*(uint32_u *)(this->f0x70_64 + (v39 << 2)) >> 31) & 1);
            *(uint8_t *)v34 = v40;
            *(uint8_t *)v35 = *(uint8_t *)v35 + 1;
            if (*(uint8_t *)v35 == 8) {
                *(uint8_t *)v35 = 0;
                sub_141761340(v8, v40);
            }
            v41 = (uint32_t)v39 + 1;
            v39 = v41;
        } while (v41 < this->f0x6c_32);
    }
    v42 = shadow_1;
    if (v42 != 0) {
        sub_141761d80(v8, v42, 0);
    }
    v43 = shadow_0;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1425578d0;
        VCALL(v44, 5)(v44, v43) /* likely */;
    }
    sub_1417611c0(local_80);
    sub_14177b830(&local_c8);
    sub_14177c0e0(local_a8);
    return 1;
}
