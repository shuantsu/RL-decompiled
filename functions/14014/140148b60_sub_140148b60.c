/* sub_140148b60 @ 0x140148b60
 * 849 bytes, 26 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140148ec0, unwind sub_140148fb0, unwind sub_1401490a0, unwind sub_1401490d0
 * calls:
 *   0x140148bb7 (indirect)
 *   0x140148bd1 (indirect)
 *   0x140148be6 (indirect)
 *   0x140148c04 (indirect)
 *   0x140148c0e class_141fff7e0::class_141fff7e0 (2)
 *   0x140148c24 (indirect)
 *   0x140148c34 (indirect)
 *   0x140148c41 sub_1400a1ae0
 *   0x140148c55 (indirect)
 *   0x140148c67 (indirect)
 *   0x140148c76 (indirect)
 *   0x140148c80 class_141fff7e0::class_141fff7e0 (2)
 *   0x140148c97 (indirect)
 *   0x140148ca7 (indirect)
 *   0x140148cb6 (indirect)
 *   0x140148cc4 sub_1400a1ae0
 *   0x140148cd4 sub_1400a20f0
 *   0x140148db1 free (import)
 *   0x140148e81 free (import)
 *   0x140148e96 (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_140148b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140148b60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140148b60_2) == 105, "");

struct s_140148b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140148b60_1) == 105, "");

struct s_140148b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[200];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140148b60_0) == 225, "");

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140148b60 sub_140148b60 (849 bytes)
// likely: the result (heuristic)
uint64_t sub_140148b60(struct s_140148b60_0 *a1, struct s_140148b60_1 *a2, struct s_140148b60_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v11, *v17, *v27, *v28, *v33, *v34;
    uint64_t v7, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30,
        v31, v32;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2->f0x68_8 != 0) {
        return (uint64_t)a3;
    }
    if (a3->f0x68_8 == 0) {
        v1 = (void *)a1->f0x10_64;
        v2 = (void *)a3 + 8;
        v3 = (void *)a2 + 8;
        if ((uint8_t)VCALL(v1, 1)(v1, v3, v2) /* likely */ == 0) {
            v4 = (void *)a1->f0x10_64;
            v5 = (void *)a2 + 56;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_70, VCALL(v4, 7)(v4, (void *)a3 + 56, v5) /* likely */);
            v6 = (void *)a1->f0x10_64;
            v7 = VCALL(v6, 7)(v6, v2, v3) /* likely */;
            sub_1400a1ae0(&local_70, VCALL(v6, 18)(v6, &local_70, v7) /* likely */);
            v8 = (void *)a1->f0x10_64;
            v9 = VCALL(v8, 17)(v8, &local_70) /* likely */;
            v10 = VCALL(v8, 7)(v8, v9, v3) /* likely */;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_a0, VCALL(v8, 7)(v8, v10, v2) /* likely */);
            v11 = (void *)a1->f0x10_64;
            v12 = VCALL(v11, 7)(v11, v3, &local_a0) /* likely */;
            v13 = VCALL(v11, 15)(v11, &local_70, v12) /* likely */;
            sub_1400a1ae0((void *)a1 + 176, VCALL(v11, 7)(v11, v13, v5) /* likely */);
            sub_1400a20f0((void *)a1 + 128, &local_a0);
            a1->f0xe0_8 = 0;
            local_a0 = (uint64_t)&g_141fff7e0;
            v14 = local_90;
            v15 = local_88;
            v16 = v14 < v15 ? v14 : v15;
            v17 = (void *)local_80;
            if (v16 == 0) {
                v18 = (uint64_t)&local_a0;
            } else {
                v18 = (uint64_t)v17 + (v16 << 3);
                v19 = v16 & 7;
                if (v19 == 0) {
                    v20 = v16;
                } else {
                    v21 = 0;
                    do {
                        v18 = v18 - 8;
                        *(uint64_u *)v18 = 0;
                        v21 = v21 + 1;
                    } while (v19 != v21);
                    v20 = v16 - v21;
                }
                if (v16 - 1 >= 7) {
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
            free(v17, v18) /* likely */;
            local_70 = (uint64_t)&g_141fff7e0;
            v24 = local_60;
            v25 = local_58;
            v26 = v24 < v25 ? v24 : v25;
            v27 = (void *)local_50;
            if (v26 == 0) {
                free(v27) /* likely */;
                a3 = (void *)a1 + 120;
                return (uint64_t)a3;
            }
            v28 = v27 + (v26 << 3);
            v29 = v26 & 7;
            if (v29 == 0) {
                v30 = v26;
            } else {
                v31 = 0;
                do {
                    v28 = v28 - 8;
                    *(uint64_u *)v28 = 0;
                    v31 = v31 + 1;
                } while (v29 != v31);
                v30 = v26 - v31;
            }
            if (v26 - 1 >= 7) {
                v32 = 0;
                do {
                    v33 = v28 + (v32 << 3);
                    *(uint64_u *)(v33 - 8) = 0;
                    *(uint64_u *)(v33 - 16) = 0;
                    *(uint64_u *)(v33 - 24) = 0;
                    *(uint64_u *)(v33 - 32) = 0;
                    *(uint64_u *)(v33 - 40) = 0;
                    *(uint64_u *)(v33 - 48) = 0;
                    *(uint64_u *)(v33 - 56) = 0;
                    *(uint64_u *)(v33 - 64) = 0;
                    v32 = v32 - 8;
                } while (-v30 != v32);
            }
            free(v27) /* likely */;
            a3 = (void *)a1 + 120;
        } else {
            v34 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v34, 1)(v34, (void *)a2 + 56, (void *)a3 + 56) /* likely */ == 0) {
                a3 = (struct s_140148b60_2 *)VCALL(a1, 2)(a1) /* likely */;
            } else {
                a3 = (struct s_140148b60_2 *)VCALL(a1, 6)(a1, a2) /* likely */;
            }
        }
    } else {
        a3 = (struct s_140148b60_2 *)a2;
    }
    return (uint64_t)a3;
}
