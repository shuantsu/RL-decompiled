/* sub_140ae23a0 @ 0x140ae23a0
 * 1381 bytes, 85 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae23b6 sub_140afae90
 *   0x140ae23ee (indirect)
 *   0x140ae2410 sub_140b4b430
 *   0x140ae241c sub_140b4f160
 *   0x140ae2468 sub_140b4b4d0
 *   0x140ae2474 sub_140b4f1c0
 *   0x140ae24ba sub_140b4b570
 *   0x140ae24c6 sub_140b4f220
 *   0x140ae2511 sub_1403963c0
 *   0x140ae2529 sub_140b4b570
 *   0x140ae2535 sub_140b4f220
 *   0x140ae2574 sub_140520bc0
 *   0x140ae25a6 sub_1403963c0
 *   0x140ae25be sub_140b4b4d0
 *   0x140ae25ca sub_140b4f1c0
 *   0x140ae2608 sub_140520bc0
 *   0x140ae263a sub_1403963c0
 *   0x140ae2652 sub_140b4b430
 *   0x140ae265e sub_140b4f160
 *   0x140ae27d5 memmove (import)
 *   0x140ae27f2 sub_1402d7bd0
 *   0x140ae2822 sub_140324c10
 *   0x140ae2885 memmove (import)
 *   0x140ae28a2 sub_1402d7bd0
 *   0x140ae28d2 sub_140324c10
 * structure: 55 ifs, 0 switches, 10 loops, 18 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d381a0 u"Warning: Multiple Trail Source modules!"
 *   0x141d381f0 u"Warning: Multiple Trail spawn modules!"
 *   0x141d38240 u"Warning: Multiple Trail taper modules!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142509460 g_142509460 read|write 8
 *   0x142509468 g_142509468 read|write 8
 *   0x142509470 g_142509470 read|write 8
 * class: class_141d395d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ae23a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64, f0xa8_64, f0xb0_32, f0x1b8_64, f0x1c0_32, f0x1c8_64, f0x1d0_32, f0x1d8_64, f0x1e0_32 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae23a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae23a0_32) == 200, "");

struct s_140ae23a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ae23a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae23a0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ae23a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ae23a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae23a0_34) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ae23a0 sub_140ae23a0 (1381 bytes)
// likely: that there is no result (heuristic)
void sub_140ae23a0(struct class_141d395d8 *this)
{
    struct s_140ae23a0_32 *v1;
    uint64_t v2, v13, v16, v27, v33, v37, v40, v41, v45, v48, v49;
    int32_t v3, v19, v30, v34, v38, v39, v42, v46, v47, v50;
    struct s_140ae23a0_33 *v4, *v11, *v14, *v17;
    void *v5, *v7, *v9, *v29, *v31, *v35, *v36, *v43, *v44;
    struct s_140ae23a0_34 *v6, *v8, *v10, *v12, *v15, *v18;
    uint32_t v20, v21, v22, v23, v24, v25, v26, v28, v32;

    v1 = (struct s_140ae23a0_32 *)sub_140afae90(this->f0x8_64, 0);
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x70_64);
        if ((uint32_t)VCALL(v4, 88)(v4) /* likely */ != 3) goto continue_b82;
        v5 = *(ptr_u *)&g_142509460;
        if (v5 == NULL) {
            *(uint64_u *)&g_142509460 = sub_140b4b430(u"Engine");
            sub_140b4f160();
            v5 = *(ptr_u *)&g_142509460;
            if (v5 == NULL) goto L_b43;
        }
        v6 = (struct s_140ae23a0_34 *)v4->f0x50_64;
        while (v6 != NULL) {
            if (v6 == v5) goto L_b43;
            v6 = (struct s_140ae23a0_34 *)v6->f0x80_64;
        }
        v7 = *(ptr_u *)&g_142509468;
        if (v7 == NULL) {
            *(uint64_u *)&g_142509468 = sub_140b4b4d0(u"Engine");
            sub_140b4f1c0();
            v7 = *(ptr_u *)&g_142509468;
            if (v7 == NULL) goto L_b32;
        }
        v8 = (struct s_140ae23a0_34 *)v4->f0x50_64;
        while (v8 != NULL) {
            if (v8 == v7) goto L_b32;
            v8 = (struct s_140ae23a0_34 *)v8->f0x80_64;
        }
        v9 = *(ptr_u *)&g_142509470;
        if (v9 == NULL) {
            *(uint64_u *)&g_142509470 = sub_140b4b570(u"Engine");
            sub_140b4f220();
            v9 = *(ptr_u *)&g_142509470;
            if (v9 == NULL) goto L_b20;
        }
        v10 = (struct s_140ae23a0_34 *)v4->f0x50_64;
        if (v10 == NULL) goto continue_b82;
        while (v10 != v9) {
            v10 = (struct s_140ae23a0_34 *)v10->f0x80_64;
            if (v10 == NULL) goto continue_b82;
        }
    L_b20:
        if (this->f0x1d8_64 != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Multiple Trail taper modules!") /* likely */;
            v9 = *(ptr_u *)&g_142509470;
        }
        if (v9 == NULL) {
            *(uint64_u *)&g_142509470 = sub_140b4b570(u"Engine");
            sub_140b4f220();
            v9 = *(ptr_u *)&g_142509470;
            if (v9 == NULL) {
                v11 = v4;
                goto L_b30;
            }
        }
        v12 = (struct s_140ae23a0_34 *)v4->f0x50_64;
        while (v12 != NULL) {
            if (v12 == v9) {
                v11 = v4;
                goto L_b30;
            }
            v12 = (struct s_140ae23a0_34 *)v12->f0x80_64;
        }
        v11 = NULL;
    L_b30:
        this->f0x1d8_64 = (uint64_t)v11;
        v13 = sub_140520bc0((void *)this + 104, v11);
        if (v13 != 0) {
            this->f0x1e0_32 = *(uint32_u *)v13;
            goto L_b60;
        L_b32:
            if (this->f0x1c8_64 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Multiple Trail spawn modules!") /* likely */;
                v7 = *(ptr_u *)&g_142509468;
            }
            if (v7 == NULL) {
                *(uint64_u *)&g_142509468 = sub_140b4b4d0(u"Engine");
                sub_140b4f1c0();
                v7 = *(ptr_u *)&g_142509468;
                if (v7 == NULL) {
                    v14 = v4;
                    goto L_b41;
                }
            }
            v15 = (struct s_140ae23a0_34 *)v4->f0x50_64;
            while (v15 != NULL) {
                if (v15 == v7) {
                    v14 = v4;
                    goto L_b41;
                }
                v15 = (struct s_140ae23a0_34 *)v15->f0x80_64;
            }
            v14 = NULL;
        L_b41:
            this->f0x1c8_64 = (uint64_t)v14;
            v16 = sub_140520bc0((void *)this + 104, v14);
            if (v16 == 0) goto L_b60;
            this->f0x1d0_32 = *(uint32_u *)v16;
            goto L_b60;
        L_b43:
            if (this->f0x1b8_64 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Multiple Trail Source modules!") /* likely */;
                v5 = *(ptr_u *)&g_142509460;
            }
            if (v5 == NULL) {
                *(uint64_u *)&g_142509460 = sub_140b4b430(u"Engine");
                sub_140b4f160();
                v5 = *(ptr_u *)&g_142509460;
                if (v5 == NULL) {
                    v17 = v4;
                    goto L_b52;
                }
            }
            v18 = (struct s_140ae23a0_34 *)v4->f0x50_64;
            while (v18 != NULL) {
                if (v18 == v5) {
                    v17 = v4;
                    goto L_b52;
                }
                v18 = (struct s_140ae23a0_34 *)v18->f0x80_64;
            }
            v17 = NULL;
        L_b52:
            this->f0x1b8_64 = (uint64_t)v17;
            v19 = this->f0xb0_32;
            if (v19 != 0) {
                v20 = (0x9e3779b9 - (uint32_t)(uint64_t)v17) ^ ((uint32_t)(uint64_t)v17 << 8);
                v21 = -(uint32_t)(v20 + (uint64_t)v17) ^ (v20 >> 13);
                v22 = ((uint32_t)(uint64_t)v17 - v21 - v20) ^ (v21 >> 12);
                v23 = (v20 - v22 - v21) ^ (v22 << 16);
                v24 = (v21 - v23 - v22) ^ (v23 >> 5);
                v25 = (v22 - v24 - v23) ^ (v24 >> 3);
                v26 = (v25 << 10) ^ (v23 - v25 - v24);
                v27 = this->f0xa8_64;
                v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)this + 160 : 0) | v27) + ((((int32_t)(v24 - v26 - v25) ^ ((uint64_t)v26 >> 15)) & ((int64_t)v19 - 1)) << 2));
                if (v28 != -1) {
                    v29 = (void *)this->f0x68_64;
                    v30 = v28;
                    for (;;) {
                        v31 = v29 + (int64_t)v30 * 24;
                        if (*(uint64_u *)v31 == (uint64_t)v17) break;
                        v32 = *(uint32_u *)(v31 + 16);
                        if (v32 == -1) goto L_b60;
                        v30 = v32;
                    }
                    v33 = v31 == NULL ? 0 : (uint64_t)v31 + 8;
                    if (v33 != 0) {
                        this->f0x1c0_32 = *(uint32_u *)v33;
                    }
                }
            }
        }
    L_b60:
        v34 = v1->f0xc0_32;
        if (v34 >= 1) {
            v35 = (void *)v1->f0xb8_64;
            v36 = v35;
            v37 = 0;
            while (*(uint64_u *)v36 != (uint64_t)v4) {
                v38 = (uint32_t)v37 + 1;
                if (v38 >= v34) goto L_b71;
                v36 = v36 + 8;
                v37 = (uint32_t)v38;
            }
            v39 = ~(uint32_t)v37 + v34;
            if (v39 != 0) {
                memmove(v35 + ((uint64_t)(uint32_t)v37 << 3), v35 + ((int64_t)(int32_t)(v37 + 1) << 3), (int64_t)v39 << 3, v37) /* likely */;
            }
            v1->f0xc0_32 = v1->f0xc0_32 - 1;
            v40 = sub_1402d7bd0(v1->f0xc0_32, v1->f0xc4_32, 8);
            if ((uint32_t)v40 != v1->f0xc4_32) {
                v1->f0xc4_32 = v40;
                v41 = v1->f0xb8_64;
                if (v41 != 0 || (int32_t)v40 >= 1) {
                    v1->f0xb8_64 = sub_140324c10(v41, (uint32_t)(v40 << 3), 8) /* likely */;
                }
            }
        }
    L_b71:
        v42 = v1->f0xb0_32;
        if (v42 < 1) goto continue_b82;
        v43 = (void *)v1->f0xa8_64;
        v44 = v43;
        v45 = 0;
        while (*(uint64_u *)v44 != (uint64_t)v4) {
            v46 = (uint32_t)v45 + 1;
            if (v46 >= v42) goto continue_b82;
            v44 = v44 + 8;
            v45 = (uint32_t)v46;
        }
        v47 = ~(uint32_t)v45 + v42;
        if (v47 != 0) {
            memmove(v43 + ((uint64_t)(uint32_t)v45 << 3), v43 + ((int64_t)(int32_t)(v45 + 1) << 3), (int64_t)v47 << 3, v45) /* likely */;
        }
        v1->f0xb0_32 = v1->f0xb0_32 - 1;
        v48 = sub_1402d7bd0(v1->f0xb0_32, v1->f0xb4_32, 8);
        if ((uint32_t)v48 == v1->f0xb4_32) goto continue_b82;
        v1->f0xb4_32 = v48;
        v49 = v1->f0xa8_64;
        if (v49 != 0 || (int32_t)v48 >= 1) {
            v1->f0xa8_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
        }
    continue_b82:
        v50 = v3 + 1;
        v2 = v2 + 8;
        v3 = v50;
    } while (v3 < (int32_t)v1->f0x78_32);
    return;
}
