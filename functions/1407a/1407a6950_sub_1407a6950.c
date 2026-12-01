/* sub_1407a6950 @ 0x1407a6950
 * 445 bytes, 21 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a6a13 sub_1402d7bd0
 *   0x1407a6a31 sub_140324c10
 *   0x1407a6a53 sub_1404c9180
 *   0x1407a6a85 sub_1407b7fb0
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407a6950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a6950_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407a6950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6950_1) == 96, "");

struct s_1407a6950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6950_0) == 28, "");

struct s_1407a6950_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6950_32) == 16, "");

// 0x1407a6950 sub_1407a6950 (445 bytes)
// likely: that there is no result (heuristic)
void sub_1407a6950(struct s_1407a6950_0 *a1, struct s_1407a6950_1 *a2)
{
    uint64_t v1, v5, v9, v14, v15, v19, v21, v22;
    int32_t v2, v4, v8, v11, v12, v13, v23;
    uint16_t v3, v18;
    uint32_t v6, v10, v20;
    void *v7, *v16;
    struct s_1407a6950_32 *v17;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x18_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint16_u *)(v1 + a1->f0x10_64);
        v4 = a2->f0x48_32;
        if (v4 != 0) {
            v5 = a2->f0x40_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a2 + 56 : 0) | v5) + ((((int64_t)v4 - 1) & (uint64_t)v3) << 2));
            v7 = (void *)a2->f0x0_64;
            v8 = v6;
            while (v8 != -1) {
                v9 = ((int64_t)v8 << 4) + (uint64_t)v7;
                if (*(uint16_u *)v9 == v3) {
                    if ((v9 == 0 ? 0 : v9 + 4) != 0) goto continue_b17;
                    break;
                }
                v10 = *(uint32_u *)(v9 + 8);
                v8 = v10;
            }
        }
        v11 = a2->f0x58_32;
        v12 = a2->f0x5c_32;
        v13 = v11 + 1;
        a2->f0x58_32 = v13;
        if (v13 > v12) {
            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 2);
            a2->f0x5c_32 = v14;
            v15 = a2->f0x50_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a2->f0x50_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
            }
        }
        v16 = (void *)a2->f0x50_64;
        *(uint16_u *)shadow_0 = v3;
        *(uint32_u *)&shadow_0[4] = v11;
        *(uint16_u *)(v16 + ((int64_t)v11 << 1)) = v3;
        sub_1404c9180(a2, &local_38);
        v17 = (struct s_1407a6950_32 *)local_30;
        if (v17 != NULL) {
            v17->f0x0_64 = *(uint64_u *)shadow_0;
            v17->f0x8_32 = 0xffffffff;
        }
        v18 = v17->f0x0_16;
        if ((uint32_t)sub_1407b7fb0(a2, a2->f0x8_32 - a2->f0x34_32, 0) == 0) {
            v19 = (uint64_t)a2 + 56;
            v20 = (a2->f0x48_32 - 1) & v18;
            v17->f0xc_32 = v20;
            v21 = a2->f0x40_64;
            v17->f0x8_32 = *(uint32_u *)(((v21 == 0 ? v19 : 0) | v21) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & (uint64_t)v20) << 2));
            v22 = a2->f0x40_64;
            *(uint32_u *)(((v22 == 0 ? v19 : 0) | v22) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & (uint64_t)v20) << 2)) = local_38;
        }
    continue_b17:
        v23 = v2 + 1;
        v1 = v1 + 2;
        v2 = v23;
    } while (v2 < (int32_t)a1->f0x18_32);
    return;
}
