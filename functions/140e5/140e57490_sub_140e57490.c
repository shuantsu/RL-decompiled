/* sub_140e57490 @ 0x140e57490
 * 1004 bytes, 47 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e574dc sub_140e47030
 *   0x140e574e8 (indirect)
 *   0x140e574fd sub_14038e7a0
 *   0x140e5750c lstrlenA (import)
 *   0x140e5751d sub_1403e0320
 *   0x140e5752e memcpy (import)
 *   0x140e5754d sub_14038f780
 *   0x140e57587 sub_140346750
 *   0x140e575b3 sub_140e5e620
 *   0x140e575e2 sub_140324c10
 *   0x140e57605 memcpy (import)
 *   0x140e57616 sub_1403c4d50
 *   0x140e57638 sub_140e3ad80
 *   0x140e57673 sub_140324c10
 *   0x140e5769a memcpy (import)
 *   0x140e576ce sub_140324c10
 *   0x140e576f1 memcpy (import)
 *   0x140e57701 sub_1403c4d50
 *   0x140e57732 sub_140396550
 *   0x140e57749 sub_140324820
 *   0x140e57760 sub_140324820
 *   0x140e57775 sub_140324820
 *   0x140e577a9 sub_140324c10
 *   0x140e5781c sub_1403a9c70
 *   0x140e5782f (indirect)
 *   0x140e57841 sub_140324820
 *   0x140e5784f sub_140324820
 *   0x140e5785c __security_check_cookie
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e59478 u"%s SEND: %s [%s]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x142512f80 g_142512f80 read 8
 * class: class_141e74548 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140e57490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e57490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57490_1) == 12, "");

struct class_141e74548; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_140e57490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57490_32) == 116, "");

struct s_140e57490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57490_33) == 140, "");

struct s_140e57490_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57490_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e57490 sub_140e57490 (1004 bytes)
// likely: the result (heuristic)
uint64_t sub_140e57490(struct class_141e74548 *this, struct s_140e57490_1 *a2)
{
    struct s_140e57490_32 *v1;
    void *v2, *v5, *v11, *v35;
    uint64_t v3, v4, v6, v8, v15, v17, v19, v21, v23, v25, v26, v27, v29, v32, v34, v38, v39, v40;
    int32_t v7, v10, v12, v13, v16, v22, v24, v28, v30, v36, v37;
    struct s_140e57490_33 *v9;
    uint32_t v14, v20, v31, v33;
    struct s_140e57490_34 *v18;
    uint8_t local_168[48];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[128];
    uint64_t local_58;

    if (a2->f0x8_32 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    }
    local_100 = 0;
    local_f8 = 0;
    sub_140e47030(__noarg, a2, &local_100);
    v1 = (struct s_140e57490_32 *)this->vt->vf80(this) /* likely */;
    v2 = (void *)local_100;
    sub_14038e7a0(local_d8, v2);
    v3 = local_58;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = lstrlenA(v3) /* likely */;
    }
    sub_1403e0320((void *)v1 + 104, (uint32_t)v4);
    memcpy(v1->f0x68_64, local_58, (int64_t)(int32_t)v1->f0x70_32) /* likely */;
    v5 = (void *)local_58;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_58 != (uint64_t)local_d8) {
            sub_14038f780();
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = a2->f0x0_64 + v6;
            v9 = *(ptr_u *)v8;
            if ((int32_t)v9->f0x88_32 >= 1) {
                v10 = 0;
                do {
                    v11 = (void *)(((int64_t)v10 << 5) + v9->f0x80_64);
                    sub_140346750(v1->f0x60_64, v11, v11 + 16);
                    v12 = v10 + 1;
                    v9 = *(ptr_u *)v8;
                    v10 = v12;
                } while (v10 < (int32_t)v9->f0x88_32);
            }
            v13 = v7 + 1;
            v6 = v6 + 32;
            v7 = v13;
        } while (v7 < (int32_t)a2->f0x8_32);
        v2 = (void *)local_100;
    }
    sub_140e5e620(this, v1);
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_128);
        v14 = *(uint32_u *)local_120;
    } else {
        local_128 = 0;
        *(uint32_u *)local_120 = 16;
        *(uint32_u *)&local_120[4] = 16;
        v15 = sub_140324c10(0, 32, 8) /* likely */;
        local_128 = v15;
        v16 = *(uint32_u *)local_120;
        if (v16 == 0) {
            v14 = v16;
        } else {
            memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
            v14 = *(uint32_u *)local_120;
        }
    }
    v17 = v14 != 0 ? local_128 : (uint64_t)&g_141a682c0;
    v18 = (struct s_140e57490_34 *)sub_140e3ad80(&local_e8, a2);
    if (v18->f0x8_32 == 0) {
        v19 = (uint64_t)&g_141a682c0;
    } else {
        v19 = v18->f0x0_64;
    }
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_138);
            v20 = *(uint32_u *)local_130;
        } else {
            local_138 = 0;
            *(uint32_u *)local_130 = 16;
            *(uint32_u *)&local_130[4] = 16;
            v21 = sub_140324c10(0, 32, 8) /* likely */;
            local_138 = v21;
            v22 = *(uint32_u *)local_130;
            if (v22 == 0) {
                v20 = v22;
            } else {
                memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                v20 = *(uint32_u *)local_130;
            }
        }
    } else {
        local_138 = (uint64_t)v1;
        *(uint32_u *)local_130 = 5;
        *(uint32_u *)&local_130[4] = 5;
        v23 = sub_140324c10(0, 10, 8) /* likely */;
        local_138 = v23;
        v24 = *(uint32_u *)local_130;
        if (v24 == 0) {
            v20 = v24;
        } else {
            memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
            v20 = *(uint32_u *)local_130;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"%s SEND: %s [%s]", v17, v20 != 0 ? local_138 : (uint64_t)&g_141a682c0, v19) /* likely */;
    *(uint64_u *)local_130 = 0;
    v25 = local_138;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_138 = 0;
    }
    local_e0 = 0;
    v26 = local_e8;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    *(uint64_u *)local_120 = 0;
    v27 = local_128;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    if ((void *)&local_118 != a2) {
        v28 = a2->f0x8_32;
        *(uint32_u *)local_110 = 0;
        if (v28 >= 1) {
            *(uint32_u *)&local_110[4] = v28;
            v29 = sub_140324c10(0, (uint32_t)(v28 << 5), 8) /* likely */;
            local_118 = v29;
            v30 = a2->f0x8_32;
            if (v30 < 1) {
                v31 = v30;
            } else {
                v32 = 0;
                v33 = 0;
                for (;;) {
                    v34 = a2->f0x0_64 + v32;
                    v35 = (void *)(v29 + v32);
                    *(uint128_u *)v35 = *(uint128_u *)v34;
                    *(uint128_u *)(v35 + 16) = *(uint128_u *)(v34 + 16);
                    v36 = v33 + 1;
                    v37 = a2->f0x8_32;
                    if (v36 >= v37) {
                        v31 = v37;
                        break;
                    }
                    v32 = v32 + 32;
                    v29 = local_118;
                    v33 = v36;
                }
            }
            *(uint32_u *)local_110 = v31;
        }
    }
    local_108 = (uint64_t)v1;
    v38 = (uint64_t)this->vt->vf67;
    v39 = ((fn_t)v38)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512f80, 0), &local_118, 0) /* likely */;
    *(uint64_u *)local_110 = 0;
    v40 = local_118;
    if (v40 != 0) {
        v39 = sub_140324820(v40) /* likely */;
    }
    if (v2 != NULL) {
        v39 = sub_140324820(v2) /* likely */;
    }
    return v39;
}
