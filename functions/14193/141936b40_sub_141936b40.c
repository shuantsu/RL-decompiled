/* sub_141936b40 @ 0x141936b40
 * 839 bytes, 38 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01660
 * calls:
 *   0x141936b73 sub_1419377b0
 *   0x141936c2f sub_1419384b0
 *   0x141936c7d memset (import)
 *   0x141936d71 (indirect)
 *   0x141936d97 (indirect)
 *   0x141936e07 sub_14194c7e0
 * structure: 22 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * class: class_1420a3848 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141936b40(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141936b40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936b40_2) == 20, "");

struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_64, f0x70_32, f0x88_64, f0x21d0_32, f0x21dc_8, f0x21f0_64, f0x2210_64, f0x2218_32, f0x2230_32, f0x2234_32 */

struct s_141936b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64; /* struct class_4750 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936b40_32) == 272, "");

struct s_141936b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141936b40_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936b40_33) == 12, "");

struct s_141936b40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141936b40_34 * */
    uint8_t _pad_0x8[1432];
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936b40_34) == 1448, "");

// 0x141936b40 sub_141936b40 (839 bytes)
// likely: that there is no result (heuristic)
void sub_141936b40(struct class_1420a3848 *this, float a2, struct s_141936b40_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v28, v36;
    void *v14;
    bool v15, v30;
    struct s_141936b40_32 *v16;
    uint64_t v21;
    struct s_141936b40_33 *v27, *v35;
    struct s_141936b40_34 *v29, *v31, *v32, *v33, *v34;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    local_88 = 0xfffffffffffffffe;
    sub_1419377b0(this);
    local_70 = (uint64_t)&this->f0x2210_64;
    local_80 = 0;
    v1 = this->f0x2218_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)this->f0x2210_64;
        local_78 = v3;
        if (v3 != 0) {
            v4 = v3;
            v5 = 0;
            v6 = 0;
            goto L_b5;
        }
        v2 = 0;
    }
    do {
        v6 = v2 + 1;
        local_80 = v6;
        if (v6 >= v1) goto L_b25;
        v7 = *(uint32_u *)(this->f0x2210_64 + ((uint64_t)v6 << 2));
        local_78 = v7;
        v2 = v6;
    } while (v7 == 0);
    v4 = v7;
    v5 = v6;
L_b5:
    v8 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v4 & v4) * 0x77cb531) >> 27 << 2));
    v9 = (v5 << 5) + v8;
    v10 = v4 >> ((uint8_t)v8 & 0x1f) >> 1;
    local_78 = v10;
    v11 = v8 + 1;
    local_7c = v11;
    if (v9 != -1) {
        v12 = v9;
        for (;;) {
            v13 = this->f0x70_32;
            this->f0x70_32 = v13 == -1 ? 0 : v13;
            if (v13 != -1) continue;
            v14 = (void *)this->f0x68_64;
            v15 = v14 == NULL;
            if (!v15) {
                this->f0x68_64 = *(uint64_u *)v14;
            }
            this->f0x70_32 = 0xffffffff;
            if (v14 != NULL) {
                v16 = (struct s_141936b40_32 *)(v15 ? 0 : (uint64_t)v14 - 272);
            } else {
                v16 = (struct s_141936b40_32 *)sub_1419384b0((void *)this + 104);
            }
            if (v16 != NULL) {
                v16->f0x100_32 = 0;
                v16->f0x108_64 = (uint64_t)this;
                v16->f0x104_32 = as_u32(a2);
                memset(v16, 0, 256) /* likely */;
            }
            v17 = v10;
            v18 = v6;
            v19 = v11;
            v20 = 0;
            for (;;) {
                v21 = v12;
                *(uint64_u *)((void *)v16 + ((uint64_t)v16->f0x100_32 << 3)) = ((this->f0x21d0_32 - 1) & v21) * 160 + *(uint64_u *)(this->f0x21f0_64 + (v21 >> (this->f0x21dc_8 & 0x3f) << 3));
                v16->f0x100_32 = v16->f0x100_32 + 1;
                if (v17 == 0) {
                    v22 = this->f0x2218_32;
                    for (;;) {
                        v6 = v18 + 1;
                        local_80 = v6;
                        if (v6 >= v22) {
                            v12 = 0xffffffff;
                            goto break_b23;
                        }
                        local_7c = 0;
                        v10 = *(uint32_u *)(this->f0x2210_64 + ((uint64_t)v6 << 2));
                        local_78 = v10;
                        if (v10 == 0) {
                            v18 = v6;
                            v11 = 0;
                        } else {
                            v17 = v10;
                            v19 = 0;
                            v18 = v6;
                            break;
                        }
                    }
                }
                v23 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v17 & v17) * 0x77cb531) >> 27 << 2));
                v24 = v19 + v23;
                v25 = (v18 << 5) + v24;
                v10 = v17 >> ((uint8_t)v23 & 0x1f) >> 1;
                local_78 = v10;
                v11 = v24 + 1;
                local_7c = v11;
                if (v25 == -1) {
                    v12 = v25;
                    break;
                }
                v26 = v20 + 1;
                if (v26 > 31) {
                    v12 = v25;
                    break;
                }
                v12 = v25;
                v17 = v10;
                v19 = v11;
                v20 = v26;
            }
        break_b23:
            ((fn_t)this->f0x58_64)(0, sub_14195bc90, v16, this->f0x60_64) /* likely */;
            if (v12 == -1) break;
        }
    }
L_b25:
    ((fn_t)this->f0x58_64)(1, 0, 0, this->f0x60_64) /* likely */;
    local_68 = (uint64_t)&this->f0x88_64;
    v27 = (struct s_141936b40_33 *)this->f0x88_64;
    do {
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 == -1 ? 0 : v28;
    } while (v28 != -1);
    v29 = (struct s_141936b40_34 *)v27->f0x0_64;
    v27->f0x0_64 = 0;
    v27->f0x8_32 = 0xffffffff;
    local_58 = (uint64_t)v29;
    v30 = v29 == NULL;
    if (!v30) {
        v31 = (struct s_141936b40_34 *)v29->f0x0_64;
        local_60 = (uint64_t)v31;
        v32 = v29;
        for (;;) {
            this->f0x2230_32 = this->f0x2230_32 + v32->f0x5a0_32;
            this->f0x2234_32 = this->f0x2234_32 + v32->f0x5a4_32;
            sub_14194c7e0((void *)this + 8736, (void *)v32 + 1424);
            if (v31 == NULL) break;
            v33 = (struct s_141936b40_34 *)v31->f0x0_64;
            local_60 = (uint64_t)v33;
            if (v31 != NULL) {
                v32 = v31;
                v31 = v33;
            } else {
                break;
            }
        }
    }
    if (v30) {
        a3->f0x10_32 = 2;
        return;
    }
    do {
        v34 = (struct s_141936b40_34 *)v29->f0x0_64;
        v35 = (struct s_141936b40_33 *)this->f0x88_64;
        do {
            v36 = v35->f0x8_32;
            v35->f0x8_32 = v36 == -1 ? 0 : v36;
        } while (v36 != -1);
        v29->f0x0_64 = v35->f0x0_64;
        v35->f0x0_64 = (uint64_t)v29;
        v35->f0x8_32 = 0xffffffff;
        v29 = v34;
    } while (v29 != NULL);
    a3->f0x10_32 = 2;
    return;
}
