/* sub_140649c70 @ 0x140649c70
 * 1119 bytes, 19 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb8e0, unwind sub_1419cb8f0, unwind sub_1419cb900, unwind sub_1419cb910
 * calls:
 *   0x140649cfe sub_140324c10
 *   0x140649d10 memcpy (import)
 *   0x140649d25 sub_140649ad0
 *   0x140649d33 sub_140649ad0
 *   0x140649d6e sub_140324c10
 *   0x140649d84 memcpy (import)
 *   0x140649dcf sub_140324c10
 *   0x140649e86 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140649c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140649c70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[32];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64; /* pointer */
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[40];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[16];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[8];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649c70_0) == 148, "");

struct s_140649c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649c70_1) == 148, "");

struct s_140649ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x140649c70 sub_140649c70 (1119 bytes)
// likely: the result (heuristic)
struct s_140649c70_0 *sub_140649c70(struct s_140649c70_0 *a1, struct s_140649c70_1 *a2)
{
    int32_t v1, v3, v5, v6, v9, v12, v13, v14, v15, v18, v19, v20;
    uint64_t v2, v4, v8, v10, v11, v17;
    uint32_t v7, v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_8 = a2->f0xc_8;
    a1->f0xd_8 = a2->f0xd_8;
    a1->f0xe_8 = a2->f0xe_8;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_64 = a2->f0x1c_64;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    if ((void *)&a1->f0x28_64 != &a2->f0x28_64) {
        v1 = a2->f0x30_32;
        if (v1 >= 1) {
            a1->f0x34_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
            a1->f0x28_64 = v2;
            memcpy(v2, a2->f0x28_64, (int64_t)(int32_t)a2->f0x30_32) /* likely */;
            a1->f0x30_32 = a2->f0x30_32;
        }
    }
    sub_140649ad0((void *)a1 + 56, (void *)a2 + 56);
    sub_140649ad0((void *)a1 + 72, (void *)a2 + 72);
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    if ((void *)&a1->f0x58_64 != &a2->f0x58_64) {
        v3 = a2->f0x60_32;
        if (v3 >= 1) {
            a1->f0x64_32 = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 << 2), 8) /* likely */;
            a1->f0x58_64 = v4;
            memcpy(v4, a2->f0x58_64, (int64_t)(int32_t)a2->f0x60_32 << 2) /* likely */;
            a1->f0x60_32 = a2->f0x60_32;
        }
    }
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    if ((void *)&a1->f0x70_64 != &a2->f0x70_64) {
        v5 = a2->f0x78_32;
        if (v5 >= 1) {
            a1->f0x7c_32 = v5;
            a1->f0x70_64 = sub_140324c10(0, (uint32_t)(v5 * 104), 8) /* likely */;
            v6 = a2->f0x78_32;
            if (v6 < 1) {
                v7 = v6;
            } else {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = v8 + a2->f0x70_64;
                    v11 = v8 + a1->f0x70_64;
                    *(uint128_u *)v11 = *(uint128_u *)v10;
                    *(uint128_u *)(v11 + 16) = *(uint128_u *)(v10 + 16);
                    *(uint128_u *)(v11 + 32) = *(uint128_u *)(v10 + 32);
                    *(uint128_u *)(v11 + 48) = *(uint128_u *)(v10 + 48);
                    *(uint128_u *)(v11 + 64) = *(uint128_u *)(v10 + 64);
                    *(uint128_u *)(v11 + 80) = *(uint128_u *)(v10 + 80);
                    *(uint64_u *)(v11 + 96) = *(uint64_u *)(v10 + 96);
                    v12 = v9 + 1;
                    v13 = a2->f0x78_32;
                    v8 = v8 + 104;
                    v9 = v12;
                } while (v9 < v13);
                v7 = v13;
            }
            a1->f0x78_32 = v7;
        }
    }
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    if ((void *)&a1->f0x80_64 != &a2->f0x80_64) {
        v14 = a2->f0x88_32;
        if (v14 >= 1) {
            a1->f0x8c_32 = v14;
            a1->f0x80_64 = sub_140324c10(0, (uint32_t)(v14 << 4), 8) /* likely */;
            v15 = a2->f0x88_32;
            if (v15 < 1) {
                v16 = v15;
            } else {
                v17 = 0;
                v18 = 0;
                do {
                    *(uint128_u *)(v17 + a1->f0x80_64) = *(uint128_u *)(a2->f0x80_64 + v17);
                    v19 = v18 + 1;
                    v20 = a2->f0x88_32;
                    v17 = v17 + 16;
                    v18 = v19;
                } while (v18 < v20);
                v16 = v20;
            }
            a1->f0x88_32 = v16;
        }
    }
    v21 = a1->f0x90_32;
    v22 = ((v21 ^ a2->f0x90_32) & 1) ^ v21;
    a1->f0x90_32 = v22;
    v23 = ((v22 ^ a2->f0x90_32) & 2) ^ v22;
    a1->f0x90_32 = v23;
    v24 = ((v23 ^ a2->f0x90_32) & 4) ^ v23;
    a1->f0x90_32 = v24;
    v25 = ((v24 ^ a2->f0x90_32) & 8) ^ v24;
    a1->f0x90_32 = v25;
    v26 = ((v25 ^ a2->f0x90_32) & 0x10) ^ v25;
    a1->f0x90_32 = v26;
    v27 = ((v26 ^ a2->f0x90_32) & 0x20) ^ v26;
    a1->f0x90_32 = v27;
    v28 = ((v27 ^ a2->f0x90_32) & 0x40) ^ v27;
    a1->f0x90_32 = v28;
    v29 = ((v28 ^ a2->f0x90_32) & 0x80) ^ v28;
    a1->f0x90_32 = v29;
    v30 = ((v29 ^ a2->f0x90_32) & 0x100) ^ v29;
    a1->f0x90_32 = v30;
    v31 = ((v30 ^ a2->f0x90_32) & 0x200) ^ v30;
    a1->f0x90_32 = v31;
    v32 = ((v31 ^ a2->f0x90_32) & 0x400) ^ v31;
    a1->f0x90_32 = v32;
    v33 = ((v32 ^ a2->f0x90_32) & 0x800) ^ v32;
    a1->f0x90_32 = v33;
    v34 = ((v33 ^ a2->f0x90_32) & 0x1000) ^ v33;
    a1->f0x90_32 = v34;
    v35 = ((v34 ^ a2->f0x90_32) & 0x2000) ^ v34;
    a1->f0x90_32 = v35;
    v36 = ((v35 ^ a2->f0x90_32) & 0x4000) ^ v35;
    a1->f0x90_32 = v36;
    v37 = ((v36 ^ a2->f0x90_32) & 0x8000) ^ v36;
    a1->f0x90_32 = v37;
    v38 = ((v37 ^ a2->f0x90_32) & 0x10000) ^ v37;
    a1->f0x90_32 = v38;
    v39 = ((v38 ^ a2->f0x90_32) & 0x20000) ^ v38;
    a1->f0x90_32 = v39;
    v40 = ((v39 ^ a2->f0x90_32) & 0x40000) ^ v39;
    a1->f0x90_32 = v40;
    v41 = ((v40 ^ a2->f0x90_32) & 0x80000) ^ v40;
    a1->f0x90_32 = v41;
    v42 = ((v41 ^ a2->f0x90_32) & 0x100000) ^ v41;
    a1->f0x90_32 = v42;
    v43 = ((v42 ^ a2->f0x90_32) & 0x200000) ^ v42;
    a1->f0x90_32 = v43;
    v44 = ((v43 ^ a2->f0x90_32) & 0x400000) ^ v43;
    a1->f0x90_32 = v44;
    a1->f0x90_32 = ((v44 ^ a2->f0x90_32) & 0x800000) ^ v44;
    return a1;
}
