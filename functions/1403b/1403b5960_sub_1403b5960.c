/* sub_1403b5960 @ 0x1403b5960
 * 445 bytes, 21 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b59d8 sub_1402d7bd0
 *   0x1403b59fc sub_140324c10
 *   0x1403b5a3f memmove (import)
 *   0x1403b5a53 sub_1402d7bd0
 *   0x1403b5a79 sub_140324c10
 *   0x1403b5abd (indirect)
 *   0x1403b5acd sub_140322df0
 *   0x1403b5ad8 (indirect)
 *   0x1403b5ae7 (indirect)
 *   0x1403b5aff sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8ec0 g_1423b8ec0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 32, class_141a68688 slot 32, class_141a8a730 slot 32, class_141a8a9a8 slot 32, class_141a8acf0 slot 32, class_141a8afa0 slot 32, class_141a8b210 slot 32, class_141a8b488 slot 32, … (1719 in all)
 * vtable slots:
 *   slot 32 of 0x141a68418 vtable_141a68418 [code]
 *   slot 32 of 0x141a68688 vtable_141a68688 [code]
 *   slot 32 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 32 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 32 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 32 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 32 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 32 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 32 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 32 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 32 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 32 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 32 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 32 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 32 of 0x141b51718 vtable_141b51718 [code]
 *   slot 32 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403b5960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b5960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5960_1) == 16, "");

struct s_1403b5960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5960_32) == 96, "");

struct s_1403b5960_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5960_33) == 24, "");

struct s_140322df0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403b5960 sub_1403b5960 (445 bytes)
// likely: that there is no result (heuristic)
void sub_1403b5960(uint64_t a1, struct s_1403b5960_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v14;
    int32_t v3, v7, v9, v13;
    uint64_t v4, v8, v10, v11, v12, v15;
    struct s_1403b5960_32 *v6;
    struct s_1403b5960_33 *v16;
    uint64_t local_48;
    uint8_t local_40[8];

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v1 = 0;
        v5 = 0;
        v2 = NULL;
        do {
            v6 = *(ptr_u *)(v4 + a2->f0x0_64);
            if (v6->f0x58_64 != a1) goto continue_b14;
            v7 = v1 + 1;
            *(uint32_u *)local_40 = v7;
            if (v7 > (int32_t)v5) {
                v8 = sub_1402d7bd0((uint32_t)v7, v5, 8);
                v5 = v8;
                *(uint32_u *)&local_40[4] = v8;
                if (v2 != NULL || (int32_t)v8 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v2;
                }
            }
            *(ptr_u *)(v2 + ((int64_t)(int32_t)v1 << 3)) = v6;
            v9 = a2->f0x8_32 + ~v3;
            if (v9 != 0) {
                v10 = a2->f0x0_64;
                memmove(v10 + ((int64_t)v3 << 3), v10 + ((int64_t)(v3 + 1) << 3), (int64_t)v9 << 3, v10) /* likely */;
            }
            a2->f0x8_32 = a2->f0x8_32 - 1;
            v11 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 8);
            if ((uint32_t)v11 != a2->f0xc_32) {
                a2->f0xc_32 = v11;
                v12 = a2->f0x0_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                }
            }
            v3 = v3 - 1;
            v4 = v4 - 8;
            v1 = v7;
        continue_b14:
            v13 = v3 + 1;
            v3 = v13;
            v4 = v4 + 8;
        } while (v3 < (int32_t)a2->f0x8_32);
    }
    if ((int32_t)v1 >= 1) {
        v14 = v2;
        v15 = v1;
        do {
            v16 = *(ptr_u *)v14;
            v16->f0x10_64 = v16->f0x10_64 | 0x100000000;
            VCALL(v16, 27)(v16) /* likely */;
            sub_140322df0(*(uint64_u *)&g_1423b8ec0, v16);
            VCALL(v16, 28)(v16) /* likely */;
            VCALL(v16, 32)(v16, a2) /* likely */;
            v14 = v14 + 8;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
