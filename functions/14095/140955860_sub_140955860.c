/* sub_140955860 @ 0x140955860
 * 695 bytes, 41 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095587a sub_1405b0510
 *   0x1409558b5 sub_140948600
 *   0x140955951 (indirect)
 *   0x140955961 (indirect)
 *   0x1409559b0 (indirect)
 *   0x140955a83 memmove (import)
 * structure: 24 ifs, 0 switches, 5 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ceecf8 g_141ceecf8 stored
 *   0x1423b0d88 g_1423b0d88 read 8
 * interface:
 *   signature: void sub_140955860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140955860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140955860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955860_0) == 144, "");

struct s_140955860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955860_1) == 249, "");

struct s_140955860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[96];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[276];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[464];
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[4];
    uint64_t f0x3d8_64; /* pointer */
    uint32_t f0x3e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955860_32) == 996, "");

struct s_140955860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955860_33) == 108, "");

// 0x140955860 sub_140955860 (695 bytes)
// likely: that there is no result (heuristic)
void sub_140955860(struct s_140955860_0 *a1, struct s_140955860_1 *a2, uint64_t a3)
{
    uint64_t r9; // = r9 at entry
    struct s_140955860_32 *v1;
    struct s_140955860_33 *v2;
    int32_t v3, v4, v7, v8, v14, v15, v18, v21, v23, v24, v27;
    void *v5, *v9, *v12, *v13, *v20, *v25;
    int64_t v6, v11, v16, v26;
    uint32_t v10, v17, v19;
    uint64_t v22;
    uint64_t local_68;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140955860_32 *)sub_1405b0510(a2);
    v2 = (struct s_140955860_33 *)a1->f0x88_64;
    if (v2 != NULL) {
        if (v2->f0x68_32 != 0) {
            local_68 = (uint64_t)&g_141ceecf8;
            local_30 = (uint64_t)&local_68;
            if ((uint32_t)sub_140948600(a1, &local_68, a3, r9) /* likely */ != 0) {
                v3 = v1->f0x1f4_32;
                v4 = v1->f0x68_32;
                if (v3 >= v4) goto L_b20;
                v5 = (void *)v1->f0x60_64;
                v6 = v3;
                v7 = v3;
                for (;;) {
                    if (*(uint64_u *)(v5 + (v6 << 3)) == (uint64_t)a2) break;
                    v6 = v6 + 1;
                    if (v6 >= v4) goto L_b20;
                    v7 = v7 + 1;
                }
                *(uint64_u *)(v5 + ((int64_t)v7 << 3)) = 0;
                goto L_b20;
            }
        }
    }
    v8 = v1->f0x68_32;
    if (v8 >= 1) {
        v9 = (void *)v1->f0x60_64;
        v10 = 0;
        v11 = 0;
        while (*(uint64_u *)v9 != (uint64_t)a2) {
            v11 = v11 + 1;
            if (v11 >= v8) goto L_b20;
            v9 = v9 + 8;
            v10 = v10 + 1;
        }
        v12 = *(ptr_u *)&g_1423b0d88;
        if ((uint32_t)a3 != 0) {
            if (v12 == NULL) {
                *(uint64_u *)(v1->f0x60_64 + ((int64_t)(int32_t)v10 << 3)) = 0;
                goto L_b20;
            }
            VCALL(v1, 6)(v1, 0) /* likely */;
            v13 = (void *)v1->f0xd8_64;
            VCALL(v13, 6)(v13, 0) /* likely */;
            v12 = *(ptr_u *)&g_1423b0d88;
        }
        if (v12 == NULL) {
            *(uint64_u *)(v1->f0x60_64 + ((int64_t)(int32_t)v10 << 3)) = 0;
        } else {
            VCALL(v12, 2)(v12, v1->f0x70_64, (void *)v1 + 96, v10, 1, 0, 8, sub_14073af40, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
            *(uint64_u *)(v1->f0x60_64 + ((int64_t)(int32_t)v10 << 3)) = 0;
        }
    }
L_b20:
    if ((a2->f0xf8_8 & 0x81) != 0) {
        v14 = v1->f0x3e0_32;
        shadow_0 = v14;
        if (v14 == 0) {
            return;
        }
        v15 = 0;
        v16 = 0;
        v17 = *(uint64_u *)v1->f0x3d8_64 != (uint64_t)a2;
        v18 = 0;
        do {
            v16 = v16 + 1;
            v19 = v15 + 1;
            if (v16 < v14) {
                v20 = (void *)(v1->f0x3d8_64 + (v16 << 3));
                while (v17 == (*(uint64_u *)v20 != (uint64_t)a2)) {
                    v19 = v19 + 1;
                    v16 = v16 + 1;
                    if (v16 >= v14) break;
                    v20 = v20 + 8;
                }
            }
            v21 = v19 - v15;
            if (v17 == 0) goto continue_b31;
            if (v18 != v15) {
                v22 = v1->f0x3d8_64;
                memmove(v22 + ((int64_t)v18 << 3), v22 + ((int64_t)v15 << 3), (int64_t)v21 << 3) /* likely */;
            }
            v18 = v18 + v21;
        continue_b31:
            v15 = v19;
            v17 = v17 ^ 1;
        } while (v16 < v14);
        v23 = shadow_0 - v18;
        v1->f0x3e0_32 = v18;
        if (v23 < 1) {
            return;
        }
    }
    v24 = v1->f0x3d0_32;
    if (v24 < 1) {
        return;
    }
    v25 = (void *)v1->f0x3c8_64;
    v26 = 0;
    v27 = 0;
    for (;;) {
        if (*(uint64_u *)(v25 + (v26 << 3)) == (uint64_t)a2) break;
        v26 = v26 + 1;
        if (v26 >= v24) {
            return;
        }
        v27 = v27 + 1;
    }
    *(uint64_u *)(v25 + ((int64_t)v27 << 3)) = 0;
    return;
}
