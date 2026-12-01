/* class_141c13d48::vf8 @ 0x1407e5240
 * name: class_141c13d48::vf8 (vtable); C name class_141c13d48__vf8
 * 1036 bytes, 56 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e5252 sub_1405c1700
 *   0x1407e52bb sub_1407a6800
 *   0x1407e5318 atexit
 *   0x1407e5349 sub_140324c10
 *   0x1407e5387 sub_1407a6650
 *   0x1407e53ac sub_1407aa990
 *   0x1407e5442 atexit
 *   0x1407e5473 sub_140324c10
 *   0x1407e54b4 sub_1407a6650
 *   0x1407e54dd sub_1407aa990
 *   0x1407e5566 memmove (import)
 *   0x1407e5580 sub_1402d7bd0
 *   0x1407e55a8 sub_140324c10
 *   0x1407e55ec sub_1403963c0
 *   0x1407e5638 sub_140324c10
 * structure: 34 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c9ff70 u"WARNING! Map contains invalid pathdata!  Vert to poly indexe..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fe808 g_1424fe808 read|write|arg 8
 *   0x1424fe810 g_1424fe810 read|write 4,8
 *   0x1424fe814 g_1424fe814 read|write 4
 *   0x1424fe818 g_1424fe818 read|write 4
 * class: class_141c13d48 (slot 8, overrides sub_1405c1700; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 8 of 0x141c19050 vtable_141c19050 [code]
 *   slot 8 of 0x141c19850 vtable_141c19850 [code]
 *   slot 8 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdi, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64, f0x3a0_64, f0x410_32 */

struct s_1407e5240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5240_32) == 1108, "");

struct s_1407e5240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[500];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5240_33) == 756, "");

struct s_1407e5240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[500];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5240_34) == 756, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407e5240 class_141c13d48__vf8 (1036 bytes)
// likely: the result (heuristic)
uint64_t class_141c13d48__vf8(struct class_141c13d48 *this)
{
    uint32_t v1, v9, v10, v21, v30, v48;
    struct s_1407e5240_32 *v2;
    struct s_1407e5240_33 *v3, *v8, *v47;
    bool v4;
    int32_t v5, v7, v11, v14, v16, v18, v20, v22, v25, v27, v29, v33, v34, v36, v42, v45, v46;
    void *v6, *v15, *v26, *v32, *v38, *v39, *v40, *v43;
    uint64_t v12, v13, v19, v23, v24, v28, v31, v35, v37, v44, v49;
    struct s_1407e5240_34 *v17;
    uint16_t v41;

    sub_1405c1700((struct class_141b7eaa0 *)this);
    v1 = this->f0x410_32;
    v2 = *(ptr_u *)&g_1424fb810;
    v3 = (struct s_1407e5240_33 *)this->f0x398_64;
    this->f0x410_32 = (int32_t)v2->f0x450_32 > -1 ? v1 & 0xffffffdf : v1 | 0x20;
    v4 = v3 == NULL;
    if (!v4) {
        if ((int32_t)v3->f0xf8_32 >= 1) {
            v5 = 0;
            do {
                v6 = (void *)((int64_t)v5 * 176 + v3->f0xf0_64);
                *(ptr_u *)v6 = v3;
                *(uint16_u *)(v6 + 8) = v5;
                sub_1407a6800(v3, v6);
                v7 = v5 + 1;
                v5 = v7;
            } while (v5 < (int32_t)v3->f0xf8_32);
        }
        v8 = (struct s_1407e5240_33 *)this->f0x398_64;
        v9 = v8->f0x68_32;
        v8->f0x70_32 = v9;
        if (v3->f0x2f0_32 != 0) {
            v2 = (struct s_1407e5240_32 *)(uint64_t)v9;
        } else {
            v10 = *(uint32_u *)&g_1424fe818;
            v3->f0x2f0_32 = 1;
            if (((uint8_t)v10 & 1) == 0) {
                *(uint32_u *)&g_1424fe818 = v10 | 1;
                *(uint64_u *)&g_1424fe808 = 0;
                *(uint64_u *)&g_1424fe810 = 0;
                atexit(sub_141a10680);
            }
            v11 = *(uint32_u *)&g_1424fe814;
            *(uint32_u *)&g_1424fe810 = 0;
            if (v11 <= -1 && v11 != 0) {
                v12 = *(uint64_u *)&g_1424fe808;
                *(uint32_u *)&g_1424fe814 = 0;
                if (v12 != 0) {
                    *(uint64_u *)&g_1424fe808 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
            if ((int32_t)v3->f0xf8_32 >= 1) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (void *)(v3->f0xf0_64 + v13);
                    if ((int32_t)(*(uint32_u *)(v15 + 24) + *(uint32_u *)&g_1424fe810) > 65534) break;
                    sub_1407a6650(v15, (uint16_t)v14, &g_1424fe808);
                    v16 = v14 + 1;
                    v13 = v13 + 176;
                    v14 = v16;
                } while (v14 < (int32_t)v3->f0xf8_32);
            }
            v2 = (struct s_1407e5240_32 *)sub_1407aa990((void *)v3 + 768, &g_1424fe808);
        }
    }
    v17 = (struct s_1407e5240_34 *)this->f0x3a0_64;
    if (v17 != NULL) {
        if ((int32_t)v17->f0xf8_32 >= 1) {
            v18 = 0;
            do {
                v2 = (struct s_1407e5240_32 *)v17->f0xf0_64;
                v19 = (int64_t)v18 * 176 + (uint64_t)v2;
                *(uint16_u *)(v19 + 8) = v18;
                v20 = v18 + 1;
                *(ptr_u *)v19 = v17;
                v17 = (struct s_1407e5240_34 *)this->f0x3a0_64;
                v18 = v20;
            } while (v18 < (int32_t)v17->f0xf8_32);
        }
        if (!v4) {
            if (v17->f0x2f0_32 == 0) {
                v21 = *(uint32_u *)&g_1424fe818;
                v17->f0x2f0_32 = 1;
                if (((uint8_t)v21 & 1) == 0) {
                    *(uint32_u *)&g_1424fe818 = v21 | 1;
                    *(uint64_u *)&g_1424fe808 = 0;
                    *(uint64_u *)&g_1424fe810 = 0;
                    atexit(sub_141a10680);
                }
                v22 = *(uint32_u *)&g_1424fe814;
                *(uint32_u *)&g_1424fe810 = 0;
                if (v22 <= -1 && v22 != 0) {
                    v23 = *(uint64_u *)&g_1424fe808;
                    *(uint32_u *)&g_1424fe814 = 0;
                    if (v23 != 0) {
                        *(uint64_u *)&g_1424fe808 = sub_140324c10(v23, 0, 8) /* likely */;
                    }
                }
                if ((int32_t)v17->f0xf8_32 >= 1) {
                    v24 = 0;
                    v25 = 0;
                    do {
                        v26 = (void *)(v17->f0xf0_64 + v24);
                        if ((int32_t)(*(uint32_u *)(v26 + 24) + *(uint32_u *)&g_1424fe810) > 65534) break;
                        sub_1407a6650(v26, (uint16_t)v25, &g_1424fe808);
                        v27 = v25 + 1;
                        v24 = v24 + 176;
                        v25 = v27;
                    } while (v25 < (int32_t)v17->f0xf8_32);
                }
                v2 = (struct s_1407e5240_32 *)sub_1407aa990((void *)v17 + 768, &g_1424fe808);
            }
        }
    }
    if (this->f0x398_64 == 0) {
        return (uint64_t)v2;
    }
    if ((int32_t)v3->f0x68_32 >= 1) {
        v28 = 0;
        v29 = 0;
        v30 = 0;
        do {
            v31 = v28 + v3->f0x60_64;
            v32 = (void *)(v31 + 40);
            v33 = *(uint32_u *)v32;
            v34 = v33 - 1;
            if (v34 < 0) goto continue_b47;
            v35 = (int64_t)v34 << 1;
            v36 = v34;
            v37 = (int64_t)v33 << 1;
            do {
                v38 = (void *)(v31 + 32);
                v39 = *(ptr_u *)v38;
                v40 = v39 + v35;
                v41 = *(uint16_u *)v40;
                if (v41 < (int32_t)v3->f0xf8_32) {
                    v2 = (struct s_1407e5240_32 *)(uint64_t)v41;
                    goto continue_b46;
                }
                v42 = ~v36 + *(uint32_u *)v32;
                if (v42 != 0) {
                    memmove(v40, v39 + v37, (int64_t)v42 << 1, v39) /* likely */;
                }
                *(uint32_u *)v32 = *(uint32_u *)v32 - 1;
                v43 = (void *)(v31 + 44);
                v2 = (struct s_1407e5240_32 *)sub_1402d7bd0(*(uint32_u *)v32, *(uint32_u *)v43, 2);
                if ((uint32_t)(uint64_t)v2 == *(uint32_u *)v43) {
                    v30 = 1;
                    goto continue_b46;
                }
                *(uint32_u *)v43 = (uint32_t)(uint64_t)v2;
                v44 = *(uint64_u *)v38;
                if (v44 != 0 || (int32_t)(uint64_t)v2 >= 1) {
                    v2 = (struct s_1407e5240_32 *)sub_140324c10(v44, (uint32_t)((uint64_t)v2 << 1), 8) /* likely */;
                    *(ptr_u *)v38 = v2;
                    v30 = 1;
                } else {
                    v30 = 1;
                }
            continue_b46:
                v45 = v36 - 1;
                v35 = v35 - 2;
                v36 = v45;
                v37 = v37 - 2;
            } while (v36 > -1);
        continue_b47:
            v46 = v29 + 1;
            v28 = v28 + 56;
            v29 = v46;
        } while (v29 < (int32_t)v3->f0x68_32);
        if (v30 != 0) {
            v2 = (struct s_1407e5240_32 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"WARNING! Map contains invalid pathdata!  Vert to poly indexes are wrong, REBUILD PATHS!") /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v47 = (struct s_1407e5240_33 *)this->f0x398_64;
        v48 = v47->f0x84_32;
        v47->f0x80_32 = 0;
        if (v48 != 0) {
            v47->f0x84_32 = 0;
            v49 = v47->f0x78_64;
            if (v49 != 0) {
                v2 = (struct s_1407e5240_32 *)sub_140324c10(v49, 0, 8) /* likely */;
                v47->f0x78_64 = (uint64_t)v2;
            }
        }
    }
    return (uint64_t)v2;
}
