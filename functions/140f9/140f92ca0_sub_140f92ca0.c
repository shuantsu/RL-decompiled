/* sub_140f92ca0 @ 0x140f92ca0
 * 516 bytes, 37 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f92d4a EnterCriticalSection (import)
 *   0x140f92d61 LeaveCriticalSection (import)
 *   0x140f92d9e LeaveCriticalSection (import)
 *   0x140f92dcd SetEvent (import)
 *   0x140f92dea (indirect)
 *   0x140f92e3b sub_140fb7250
 * structure: 20 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140f92ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f92ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f92ca0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92ca0_0) == 8, "");

struct s_140f92ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92ca0_32) == 1044, "");

struct s_140f92ca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f92ca0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92ca0_33) == 24, "");

struct s_140f92ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92ca0_34) == 52, "");

struct s_140f92ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92ca0_35) == 28, "");

struct s_140f92ca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92ca0_36) == 184, "");

// 0x140f92ca0 sub_140f92ca0 (516 bytes)
// likely: the result (heuristic)
int32_t sub_140f92ca0(struct s_140f92ca0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v10, v11, v14, v17;
    struct s_140f92ca0_32 *v2;
    int32_t v3, v8, v13;
    void *v4;
    struct s_140f92ca0_33 *v7;
    uint64_t v9, v21, v22;
    bool v12;
    struct s_140f92ca0_34 *v15;
    uint16_t v16, v19, v20;
    struct s_140f92ca0_35 *v18;

    if (a3 != NULL && a4 == 0) {
        return 31;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v3 = v2->f0x3c8_32;
            if (v3 < 0) {
                v4 = (void *)v2 + 976;
                EnterCriticalSection(v4) /* likely */;
                if ((int32_t)v2->f0x3c8_32 < 0) break;
                LeaveCriticalSection(v4) /* likely */;
            } else {
                v5 = v2->f0x3c8_32;
                v2->f0x3c8_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
                if ((uint32_t)v3 == v5) break;
            }
        }
        v6 = v2->f0x410_32;
        if (v6 == 0) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v2->f0x408_64 + ((uint64_t)(v1 % v6) << 3));
            if (v7 != NULL) {
                while (v7->f0x10_32 != v1) {
                    v7 = (struct s_140f92ca0_33 *)v7->f0x8_64;
                    if (v7 == NULL) break;
                }
            }
            if (v7 != NULL) {
                v7->f0x14_32 = v7->f0x14_32 + 1;
            }
        }
        v8 = v2->f0x3c8_32;
        if (v8 < 0) {
            LeaveCriticalSection((void *)v2 + 976) /* likely */;
        } else {
            v9 = (uint32_t)v8;
            for (;;) {
                v10 = v9 - 1;
                v11 = v2->f0x3c8_32;
                v12 = (uint32_t)v9 == v11;
                v2->f0x3c8_32 = v12 ? v10 : v11;
                if (v12) break;
                v13 = v2->f0x3c8_32;
                if (v13 <= -1) {
                    LeaveCriticalSection((void *)v2 + 976) /* likely */;
                    goto L_b21;
                }
                v9 = (uint32_t)v13;
            }
            if (v10 == 0 && (int32_t)v2->f0x3f8_32 >= 1) {
                SetEvent(v2->f0x400_64) /* likely */;
            }
        }
    L_b21:
        if (v7 == NULL) {
            return 15;
        }
        v14 = v7->f0x14_32;
        v7->f0x14_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v7, 3)(v7) /* likely */;
        }
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = a1->f0x0_32;
        *(uint32_u *)(a2 + 4) = a1->f0x4_32;
    }
    v15 = *(ptr_u *)&g_142517c30;
    v16 = ((uint16_t)a4 << 3) + 36;
    v17 = v15->f0x30_32;
    if (v16 > (v17 > 0xffff ? 0xffff : v17)) {
        return 31;
    }
    v18 = (struct s_140f92ca0_35 *)sub_140fb7250(v15, 29, v16);
    v18->f0x14_32 = 0;
    v18->f0x18_32 = a4;
    if (a4 != 0) {
        v19 = 0;
        do {
            v20 = v19 + 1;
            v21 = (uint64_t)v19 << 3;
            *(uint64_u *)((void *)v18 + v21 + 28) = *(uint64_u *)(a3 + v21);
            v19 = v20;
        } while (v19 < a4);
    }
    *(uint128_u *)((void *)v18 + 4) = *(uint128_u *)a1;
    v22 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v22 = *(uint32_u *)v22 - 1;
    return 1;
}
