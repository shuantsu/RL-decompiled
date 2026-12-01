/* sub_1406fbfb0 @ 0x1406fbfb0
 * 424 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fbff2 sub_140324c10
 *   0x1406fc00f memcpy (import)
 *   0x1406fc042 sub_1407055f0
 *   0x1406fc0ac sub_140324c10
 *   0x1406fc0ca memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406fbfb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fbfb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbfb0_0) == 48, "");

struct s_1406fbfb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbfb0_1) == 48, "");

// 0x1406fbfb0 sub_1406fbfb0 (424 bytes)
// likely: the result (heuristic)
struct s_1406fbfb0_0 *sub_1406fbfb0(struct s_1406fbfb0_0 *a1, struct s_1406fbfb0_1 *a2)
{
    int32_t v1, v3, v4, v5, v8, v13, v16, v17, v18;
    uint64_t v2, v7, v10, v12, v15;
    uint32_t v6;
    void *v9, *v11, *v14;

    v1 = a2->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v4 = a2->f0x18_32;
        if (v4 >= 1) {
            sub_1407055f0((void *)a1 + 16, (uint32_t)v4);
            v5 = a2->f0x18_32;
            if (v5 < 1) {
                v6 = v5;
            } else {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = (void *)a1->f0x10_64;
                    v10 = v7 + a2->f0x10_64;
                    v11 = v9 + v7;
                    *(uint64_u *)v11 = *(uint64_u *)v10;
                    *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
                    v12 = (uint64_t)v9 + 16 + v7;
                    v13 = *(uint32_u *)(v10 + 24);
                    *(uint64_u *)v12 = 0;
                    v14 = (void *)(v12 + 8);
                    *(uint32_u *)v14 = v13;
                    *(uint32_u *)(v12 + 12) = v13;
                    v15 = *(uint64_u *)v12;
                    if (v15 != 0 || v13 >= 1) {
                        v15 = sub_140324c10(v15, (uint32_t)(v13 << 1), 8) /* likely */;
                        *(uint64_u *)v12 = v15;
                    }
                    v16 = *(uint32_u *)v14;
                    if (v16 != 0) {
                        memcpy(v15, *(uint64_u *)(v10 + 16), (int64_t)v16 << 1) /* likely */;
                    }
                    *(uint32_u *)(v11 + 32) = *(uint32_u *)(v10 + 32);
                    *(uint32_u *)(v11 + 36) = *(uint32_u *)(v10 + 36);
                    *(uint32_u *)(v11 + 40) = *(uint32_u *)(v10 + 40);
                    *(uint32_u *)(v11 + 44) = *(uint32_u *)(v10 + 44);
                    *(uint32_u *)(v11 + 48) = *(uint32_u *)(v10 + 48);
                    *(uint32_u *)(v11 + 52) = *(uint32_u *)(v10 + 52);
                    v17 = v8 + 1;
                    v18 = a2->f0x18_32;
                    v7 = v7 + 56;
                    v8 = v17;
                } while (v8 < v18);
                v6 = v18;
            }
            a1->f0x18_32 = v6;
        }
    }
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    return a1;
}
