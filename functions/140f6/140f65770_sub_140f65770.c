/* sub_140f65770 @ 0x140f65770
 * 678 bytes, 45 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f658e0 memmove (import)
 *   0x140f6592b sub_1402d7bd0
 *   0x140f65950 sub_140324c10
 *   0x140f659ad sub_140324c10
 *   0x140f659c4 memcpy (import)
 *   0x140f659ea sub_140324c10
 *   0x140f659fb sub_140324820
 * structure: 28 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f65770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f65770_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65770_2) == 140, "");

struct s_140f65770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65770_1) == 16, "");

struct s_140f65770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65770_0) == 12, "");

struct s_140f65770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65770_32) == 224, "");

// 0x140f65770 sub_140f65770 (678 bytes)
// likely: that there is no result (heuristic)
void sub_140f65770(struct s_140f65770_0 *a1, struct s_140f65770_1 *a2, struct s_140f65770_2 *a3)
{
    uint64_t v1, v2, v14, v20, v21, v22, v25, v27;
    void *v3, *v4, *v5, *v12, *v15, *v16, *v19, *v23;
    int32_t v6, v7, v10, v13, v24;
    int64_t v8, v17;
    uint32_t v9, v11, v18, v26;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = a2->f0x0_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
    v3 = (void *)v1;
    while ((uint64_t)v3 < v2) {
        if (*(uint64_u *)v3 != (uint64_t)a3) goto continue_140f657a5;
        if ((uint32_t)(((uint64_t)v3 - v1) >> 3) == -1) break;
        v4 = (void *)a3->f0x80_64;
        v5 = v4 + ((int64_t)(int32_t)a3->f0x88_32 << 3);
        while (v4 != v5) {
            *(uint64_u *)(*(uint64_u *)v4 + 216) = 0;
            v4 = v4 + 8;
        }
        v6 = a2->f0x8_32;
        if (v6 == 0) {
            return;
        }
        v7 = 0;
        v8 = 0;
        v9 = *(uint64_u *)a2->f0x0_64 != (uint64_t)a3;
        v10 = 0;
        do {
            v11 = v7 + 1;
            v8 = v8 + 1;
            v12 = (void *)(a2->f0x0_64 + (v8 << 3));
            while (v8 < v6) {
                if (v9 != (*(uint64_u *)v12 != (uint64_t)a3)) break;
                v11 = v11 + 1;
                v8 = v8 + 1;
                v12 = v12 + 8;
            }
            v13 = v11 - v7;
            if (v9 == 0) goto continue_b24;
            if (v10 != v7) {
                v14 = a2->f0x0_64;
                memmove(v14 + ((int64_t)v10 << 3), v14 + ((int64_t)v7 << 3), (int64_t)v13 << 3) /* likely */;
                a3 = (struct s_140f65770_2 *)shadow_2;
            }
            v10 = v10 + v13;
        continue_b24:
            v7 = v11;
            v9 = v9 ^ 1;
        } while (v8 < v6);
        a2->f0x8_32 = v10;
        return;
    continue_140f657a5:
        v3 = v3 + 8;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v15 = (void *)a1->f0x0_64;
    v16 = v15 + ((int64_t)(int32_t)a1->f0x8_32 << 3);
    shadow_1 = (uint64_t)v16;
    v17 = 0;
    v18 = 0;
    v19 = NULL;
    while (v15 != v16) {
        v20 = *(uint64_u *)v15;
        if (v20 != (uint64_t)a3) {
            v21 = a2->f0x0_64;
            v22 = v21 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
            if (v21 >= v22) goto continue_b33;
            v23 = (void *)v21;
            while (*(uint64_u *)v23 != v20) {
                v23 = v23 + 8;
                if ((uint64_t)v23 >= v22) goto continue_b33;
            }
            if ((uint32_t)(((uint64_t)v23 - v21) >> 3) == -1) goto continue_b33;
        }
        v24 = (uint32_t)v17 + 1;
        *(uint32_u *)local_40 = v24;
        if (v24 > (int32_t)v18) {
            v25 = sub_1402d7bd0((uint32_t)v24, v18, 8);
            *(uint32_u *)&local_40[4] = v25;
            if (v19 != NULL || (int32_t)v25 >= 1) {
                v19 = (void *)sub_140324c10(v19, (uint32_t)(v25 << 3), 8) /* likely */;
                local_48 = (uint64_t)v19;
            }
            v16 = (void *)shadow_1;
            a3 = (struct s_140f65770_2 *)shadow_2;
            v18 = v25;
        }
        *(uint64_u *)(v19 + ((int64_t)(int32_t)v17 << 3)) = v20;
        v17 = (uint32_t)v24;
    continue_b33:
        v15 = v15 + 8;
    }
    if ((void *)a2 != &local_48) {
        a2->f0x8_32 = 0;
        v26 = a2->f0xc_32;
        if ((int32_t)v17 < 1) {
            if (v26 != 0) {
                a2->f0xc_32 = 0;
                v27 = a2->f0x0_64;
                if (v27 != 0) {
                    a2->f0x0_64 = sub_140324c10(v27, 0, 8) /* likely */;
                }
            }
        } else {
            if (v26 != (uint32_t)v17) {
                a2->f0xc_32 = v17;
                a2->f0x0_64 = sub_140324c10(a2->f0x0_64, (uint32_t)(v17 << 3), 8) /* likely */;
            }
            memcpy(a2->f0x0_64, v19, (int64_t)(int32_t)v17 << 3) /* likely */;
            a2->f0x8_32 = v17;
        }
    }
    if (v19 == NULL) {
        return;
    }
    sub_140324820(v19) /* likely */;
    return;
}
