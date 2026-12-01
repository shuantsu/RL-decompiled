/* sub_140f1e2a0 @ 0x140f1e2a0
 * 601 bytes, 33 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1e30b sub_1403a6150
 *   0x140f1e338 (indirect)
 *   0x140f1e368 sub_14058f990
 *   0x140f1e374 sub_140593970
 *   0x140f1e388 sub_1403bd850
 *   0x140f1e3b4 sub_1403a6150
 *   0x140f1e3ef (indirect)
 *   0x140f1e41b sub_14030ad50
 *   0x140f1e432 sub_140324820
 *   0x140f1e472 memmove (import)
 *   0x140f1e486 sub_1402d7bd0
 *   0x140f1e4ab sub_140324c10
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * interface:
 *   signature: void sub_140f1e2a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1e2a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e2a0_1) == 60, "");

struct s_140f1e2a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e2a0_0) == 128, "");

struct s_140f1e2a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e2a0_32) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f1e2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e2a0_33) == 60, "");

struct s_140f1e2a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e2a0_34) == 8, "");

// 0x140f1e2a0 sub_140f1e2a0 (601 bytes)
// likely: that there is no result (heuristic)
void sub_140f1e2a0(struct s_140f1e2a0_0 *a1, struct s_140f1e2a0_1 *a2)
{
    uint64_t v1, v5, v12, v15, v18, v19, v21, v23, v25, v27;
    int32_t v2, v4, v24, v26, v28;
    int64_t v3, v17;
    struct s_140f1e2a0_32 *v6;
    void *v7, *v8, *v10, *v11, *v16, *v20, *v22;
    uint32_t v9, v29;
    struct s_140f1e2a0_33 *v13;
    struct s_140f1e2a0_34 *v14;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    shadow_0 = 1;
    v1 = 0;
    v2 = 1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0x70_64 + v1;
        if (a2->f0x38_32 == -1) {
            v6 = (struct s_140f1e2a0_32 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v6 = (void *)a2 + 72;
        }
        if (*(uint64_u *)(v5 + 8) != v6->f0x0_64) goto continue_b31;
        if (*(uint64_u *)(v5 + 40) != 0) {
            v7 = (void *)(v5 + 32);
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                v9 = (uint32_t)VCALL(v8, 14)(v8) /* likely */;
                if (v9 == 0) {
                    if (*(uint32_u *)(v5 + 24) == v9) {
                        v10 = (void *)&g_141a682c0;
                    } else {
                        v10 = *(ptr_u *)(v5 + 16);
                    }
                    v11 = *(ptr_u *)&g_1424f7a50;
                    if (v11 == NULL) {
                        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                        sub_140593970();
                        v11 = *(ptr_u *)&g_1424f7a50;
                    }
                    v12 = sub_1403bd850(v11, 0, v10, 0);
                    v13 = *(ptr_u *)v5;
                    if (v13->f0x38_32 == -1) {
                        v14 = (struct s_140f1e2a0_34 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
                    } else {
                        v14 = (void *)v13 + 72;
                    }
                    v15 = v14->f0x0_64;
                    local_60 = v12;
                    local_58 = v15;
                    v16 = *(ptr_u *)v7;
                    shadow_2 = 0;
                    VCALL(v16, 69)(v16, shadow_2, v7, &local_60, 0) /* likely */;
                    v2 = shadow_0;
                }
            }
        }
        v17 = v2;
        if (v3 < v17) {
            v18 = v1;
            v19 = v17 - v3;
            do {
                v20 = (void *)a1->f0x70_64;
                sub_14030ad50(v20 + 32 + v18);
                v21 = v18 + (uint64_t)v20;
                *(uint64_u *)(v21 + 24) = 0;
                v22 = (void *)(v21 + 16);
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    *(uint64_u *)v22 = 0;
                }
                v18 = v18 + 64;
                v19 = v19 - 1;
            } while (v19 != 0);
            v2 = shadow_0;
        }
        v24 = ~v4 + a1->f0x78_32;
        if (v24 != 0) {
            v25 = a1->f0x70_64;
            memmove(v25 + v1, v25 + (v17 << 6), (int64_t)v24 << 6) /* likely */;
        }
        a1->f0x78_32 = a1->f0x78_32 - 1;
        v26 = (uint32_t)sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 64);
        if ((uint32_t)v26 != a1->f0x7c_32) {
            a1->f0x7c_32 = v26;
            v27 = a1->f0x70_64;
            if (v27 != 0 || v26 >= 1) {
                a1->f0x70_64 = sub_140324c10(v27, (uint32_t)(v26 << 6), 8) /* likely */;
            }
        }
        v4 = v4 - 1;
        v2 = v2 - 1;
        v3 = v3 - 1;
        v1 = v1 - 64;
    continue_b31:
        v28 = v4 + 1;
        v29 = v2 + 1;
        shadow_0 = v29;
        v1 = v1 + 64;
        a2 = (struct s_140f1e2a0_1 *)shadow_1;
        v2 = v29;
        v3 = v3 + 1;
        v4 = v28;
    } while (v4 < (int32_t)a1->f0x78_32);
    return;
}
