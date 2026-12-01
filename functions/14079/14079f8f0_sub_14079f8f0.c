/* sub_14079f8f0 @ 0x14079f8f0
 * 416 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079f999 memcpy (import)
 *   0x14079f9b0 sub_1402d7bd0
 *   0x14079f9da sub_140324c10
 *   0x14079fa23 sub_14030d350
 *   0x14079fa3b sub_140324820
 *   0x14079fa54 sub_140324820
 *   0x14079fa6a sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe1c8 g_1424fe1c8 arg
 * interface:
 *   signature: void sub_14079f8f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079f8f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14079f8f0_32 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[92];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f8f0_0) == 160, "");

struct s_14079f8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f8f0_32) == 104, "");

// 0x14079f8f0 sub_14079f8f0 (416 bytes)
// likely: that there is no result (heuristic)
void sub_14079f8f0(struct s_14079f8f0_0 *a1)
{
    uint64_t v1, v3, v6, v14, v15, v19, v20, v21;
    int32_t v2, v5, v7, v8, v11, v12, v16, v17, v18;
    void *v4, *v9, *v10, *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x0_64 != 0) {
        if ((int32_t)a1->f0x18_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = (uint64_t)*(uint16_u *)(v1 + a1->f0x10_64) * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
                v4 = (void *)(v3 + 24);
                v5 = *(uint32_u *)v4;
                if (v5 < 1) goto continue_b14;
                v6 = 0;
                v7 = 0;
                v8 = v5;
                do {
                    v9 = (void *)(v3 + 16);
                    v10 = *(ptr_u *)v9;
                    if (*(uint64_u *)(v10 + v6) != (uint64_t)a1) goto continue_b13;
                    v11 = v8 - v7 - 1;
                    v12 = v11 > 0 ? 1 : v11;
                    if (v12 != 0) {
                        memcpy(v10 + ((int64_t)v7 << 3), v10 + ((int64_t)(v8 - v12) << 3), (int64_t)v12 << 3, v10) /* likely */;
                    }
                    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
                    v13 = (void *)(v3 + 28);
                    v14 = sub_1402d7bd0(*(uint32_u *)v4, *(uint32_u *)v13, 8);
                    if ((uint32_t)v14 != *(uint32_u *)v13) {
                        *(uint32_u *)v13 = v14;
                        v15 = *(uint64_u *)v9;
                        if (v15 != 0 || (int32_t)v14 >= 1) {
                            *(uint64_u *)v9 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                        }
                    }
                    v7 = v7 - 1;
                    v6 = v6 - 8;
                continue_b13:
                    v16 = v7 + 1;
                    v17 = *(uint32_u *)v4;
                    v6 = v6 + 8;
                    v7 = v16;
                    v8 = v17;
                } while (v7 < v8);
            continue_b14:
                v18 = v2 + 1;
                v1 = v1 + 2;
                v2 = v18;
            } while (v2 < (int32_t)a1->f0x18_32);
        }
    }
    if (a1->f0x30_32 != 0) {
        shadow_0 = (uint64_t)a1;
        sub_14030d350(&g_1424fe1c8, &shadow_0);
    }
    a1->f0x98_64 = 0;
    v19 = a1->f0x90_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        a1->f0x90_64 = 0;
    }
    a1->f0x28_64 = 0;
    v20 = a1->f0x20_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x18_64 = 0;
    v21 = a1->f0x10_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        a1->f0x10_64 = 0;
    }
    return;
}
