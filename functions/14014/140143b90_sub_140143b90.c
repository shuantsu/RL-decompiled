/* sub_140143b90 @ 0x140143b90
 * 891 bytes, 28 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140143f10, unwind sub_140144010, unwind sub_140144030, unwind sub_140144050, unwind sub_140144090, unwind sub_140144180, unwind sub_140144270, unwind sub_1401442b0 (+2)
 * calls:
 *   0x140143be6 class_141fff7e0::class_141fff7e0
 *   0x140143bf6 class_141fff7e0::class_141fff7e0
 *   0x140143c11 class_141fff7e0::class_141fff7e0
 *   0x140143c24 class_141fff7e0::class_141fff7e0
 *   0x140143c4a (indirect)
 *   0x140143c6c (indirect)
 *   0x140143c8e (indirect)
 *   0x140143c97 sub_1400a1ae0
 *   0x140143ca3 sub_1400a1ae0
 *   0x140143cb2 sub_1400a1ae0
 *   0x140143cc1 sub_1400a1ae0
 *   0x140143ce1 sub_14038f5c0
 *   0x140143cf5 class_141fffa50::class_141fffa50
 *   0x140143d0f (indirect)
 *   0x140143d24 (indirect)
 *   0x140143d31 sub_1400a1ae0
 *   0x140143e01 free (import)
 *   0x140143e18 (indirect)
 *   0x140143e25 sub_1400a1ae0
 *   0x140143ef1 free (import)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_140143b90(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140143b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[200];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140143b90_1) == 225, "");

struct s_140143b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140143b90_0) == 24, "");

struct s_140143b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140143b90_32) == 128, "");

struct s_140143b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[200];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140143b90_33) == 225, "");

struct s_140143b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140143b90_34) == 225, "");

struct class_141fffa50; /* likely: a class, its layout is in types.h */

struct s_140143b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3646 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140143b90_35) == 24, "");

struct s_140143b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140143b90_36) == 24, "");

// 0x140143b90 sub_140143b90 (891 bytes)
// likely: the result (heuristic)
uint64_t sub_140143b90(struct s_140143b90_0 *a1, struct s_140143b90_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v5, *v7, *v9, *v16, *v18, *v23, *v24, *v28, *v29, *v34, *v35, *v36;
    struct s_140143b90_32 *v3;
    struct s_140143b90_33 *v6;
    struct class_141fffa50 *v8;
    uint64_t v10, v13, v14, v15, v19, v20, v21, v22, v25, v26, v27, v30, v31, v32, v33, v37;
    struct class_141fffa50 *v11, *v12;
    struct s_140143b90_36 *v17;
    struct s_140143b90_34 *v38;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x1420048f0;
    *(uint64_u *)((void *)a1 + 8) = 0x142004960;
    a1->f0x10_64 = 0;
    local_50 = (uint64_t)a1;
    v1 = (void *)a1 + 24;
    class_141fff7e0__ctor((struct class_141fff7e0 *)v1);
    v2 = (void *)(local_50 + 72);
    class_141fff7e0__ctor((struct class_141fff7e0 *)v2);
    v3 = (struct s_140143b90_32 *)local_50;
    v3->f0x78_64 = (uint64_t)&g_142002818;
    v4 = (void *)v3 + 128;
    class_141fff7e0__ctor((struct class_141fff7e0 *)v4);
    v5 = (void *)(local_50 + 176);
    class_141fff7e0__ctor((struct class_141fff7e0 *)v5);
    v6 = (struct s_140143b90_33 *)local_50;
    local_90 = (uint64_t)v6 + 120;
    v6->f0xe0_8 = 1;
    if (a3 != 0) {
        v7 = (void *)a2->f0x10_64;
        if ((uint8_t)VCALL(v7, 24)(v7, v6) /* likely */ == 0) {
            v8 = (struct class_141fffa50 *)sub_14038f5c0(248) /* likely */;
            v9 = (void *)(a2->f0x10_64 + 24);
            local_88 = (uint64_t)v8;
            class_141fffa50__ctor(v8, v9);
            v10 = local_50 + 16;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                v11->vt->vf0_deleting_dtor(v11, 1) /* likely */;
            }
            v12 = (struct class_141fffa50 *)local_88;
            *(ptr_u *)v10 = v12;
            v12->vt->vf25(v12, &local_80, (void *)a2 + 24) /* likely */;
            sub_1400a1ae0(v1, &local_80);
            local_80 = (uint64_t)&g_141fff7e0;
            v13 = local_70;
            v14 = local_68;
            v15 = v13 < v14 ? v13 : v14;
            v16 = (void *)local_60;
            v17 = (struct s_140143b90_36 *)local_50;
            if (v15 != 0) {
                v18 = v16 + (v15 << 3);
                v19 = v15 & 7;
                if (v19 == 0) {
                    v20 = v15;
                } else {
                    v21 = 0;
                    do {
                        v18 = v18 - 8;
                        *(uint64_u *)v18 = 0;
                        v21 = v21 + 1;
                    } while (v19 != v21);
                    v20 = v15 - v21;
                    v17 = (struct s_140143b90_36 *)local_50;
                }
                if (v15 - 1 >= 7) {
                    v22 = 0;
                    do {
                        v23 = v18 + (v22 << 3);
                        *(uint64_u *)(v23 - 8) = 0;
                        *(uint64_u *)(v23 - 16) = 0;
                        *(uint64_u *)(v23 - 24) = 0;
                        *(uint64_u *)(v23 - 32) = 0;
                        *(uint64_u *)(v23 - 40) = 0;
                        *(uint64_u *)(v23 - 48) = 0;
                        *(uint64_u *)(v23 - 56) = 0;
                        *(uint64_u *)(v23 - 64) = 0;
                        v22 = v22 - 8;
                    } while (-v20 != v22);
                }
            }
            free(v16) /* likely */;
            v24 = (void *)v17->f0x10_64;
            VCALL(v24, 25)(v24, &local_80, (void *)a2 + 72) /* likely */;
            sub_1400a1ae0(v2, &local_80);
            local_80 = (uint64_t)&g_141fff7e0;
            v25 = local_70;
            v26 = local_68;
            v27 = v25 < v26 ? v25 : v26;
            v28 = (void *)local_60;
            if (v27 == 0) {
                free(v28) /* likely */;
                return local_50;
            }
            v29 = v28 + (v27 << 3);
            v30 = v27 & 7;
            if (v30 == 0) {
                v31 = v27;
            } else {
                v32 = 0;
                do {
                    v29 = v29 - 8;
                    *(uint64_u *)v29 = 0;
                    v32 = v32 + 1;
                } while (v30 != v32);
                v31 = v27 - v32;
            }
            if (v27 - 1 >= 7) {
                v33 = 0;
                do {
                    v34 = v29 + (v33 << 3);
                    *(uint64_u *)(v34 - 8) = 0;
                    *(uint64_u *)(v34 - 16) = 0;
                    *(uint64_u *)(v34 - 24) = 0;
                    *(uint64_u *)(v34 - 32) = 0;
                    *(uint64_u *)(v34 - 40) = 0;
                    *(uint64_u *)(v34 - 48) = 0;
                    *(uint64_u *)(v34 - 56) = 0;
                    *(uint64_u *)(v34 - 64) = 0;
                    v33 = v33 - 8;
                } while (-v31 != v33);
            }
            free(v28) /* likely */;
            return local_50;
        }
        v6 = (struct s_140143b90_33 *)local_50;
    }
    v35 = (void *)v6->f0x10_64;
    v36 = (void *)a2->f0x10_64;
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v37 = VCALL(v36, 23)(v36, v6) /* likely */;
        v6 = (struct s_140143b90_33 *)local_50;
    }
    v6->f0x10_64 = v37;
    if (v35 != NULL) {
        VCALL(v35, 0)(v35, 1) /* likely */;
    }
    sub_1400a1ae0(v1, (void *)a2 + 24);
    sub_1400a1ae0(v2, (void *)a2 + 72);
    sub_1400a1ae0(v4, (void *)a2 + 128);
    sub_1400a1ae0(v5, (void *)a2 + 176);
    v38 = (struct s_140143b90_34 *)local_50;
    v38->f0xe0_8 = a2->f0xe0_8;
    return (uint64_t)v38;
}
