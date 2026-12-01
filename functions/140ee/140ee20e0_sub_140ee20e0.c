/* sub_140ee20e0 @ 0x140ee20e0
 * 878 bytes, 33 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee214f sub_140f7ce70
 *   0x140ee216c sub_140f7dca0
 *   0x140ee21b5 sub_140f7dca0
 *   0x140ee222f sub_140f7ce70
 *   0x140ee226e sub_140f7ce70
 *   0x140ee2288 sub_140f7dca0
 *   0x140ee22c9 sub_140f7dca0
 *   0x140ee233b sub_140f7ce70
 *   0x140ee2372 sub_140f7ce70
 *   0x140ee238a sub_140f7dca0
 *   0x140ee23c7 sub_140f7dca0
 *   0x140ee2408 sub_140e9c8d0
 *   0x140ee241e sub_140e9c8d0
 *   0x140ee242a sub_140eec7f0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee20e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee20e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* struct s_140ee20e0_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee20e0_1) == 81, "");

struct s_140ee20e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee20e0_32) == 12, "");

struct s_140ee20e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee20e0_33) == 12, "");

// 0x140ee20e0 sub_140ee20e0 (878 bytes)
// likely: the result (heuristic)
void *sub_140ee20e0(void *a1, struct s_140ee20e0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1;
    uint32_t v2, v4, v8, v9, v10, v13, v14, v15;
    struct s_140ee20e0_32 *v3;
    struct s_140ee20e0_33 *v5, *v16;
    uint64_t v6, v11;
    uint16_t v7, v12, v17;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140ee20e0_32 *)a7;
    a2->f0x46_8 = 1;
    v4 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
    if (v3 != NULL) {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)v4 & 3);
        if (a2->f0x30_64 - a2->f0x38_64 <= 11) {
            sub_140f7dca0(a2, 12);
        }
        a2->f0x30_64 = a2->f0x30_64 - 12;
        v5 = (struct s_140ee20e0_33 *)a2->f0x30_64;
        v6 = v3->f0x0_64;
        *(uint16_u *)((uint8_t *)&a7 + 4) = 12;
        v5->f0x0_64 = v6;
        v5->f0x8_32 = v3->f0x8_32;
        *(uint32_u *)&a7 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = a7;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v7 = a2->f0x44_16;
        a2->f0x44_16 = v7 < 12 ? 12 : v7;
    }
    if (v2 != 0) {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)(a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32) & 3);
        v8 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        v9 = v8 - v2;
        v10 = v9 + 4;
        if (v9 != -4 || a2->f0x50_8 != (uint8_t)v10) {
            if (a2->f0x48_64 <= 3) {
                a2->f0x48_64 = 4;
            }
            sub_140f7ce70(a2, (uint32_t)-(uint64_t)v8 & 3);
            if (a2->f0x30_64 - a2->f0x38_64 <= 3) {
                sub_140f7dca0(a2, 4);
            }
            a2->f0x30_64 = a2->f0x30_64 - 4;
            *(uint32_u *)a2->f0x30_64 = v10;
            *(uint32_u *)&a7 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
            v11 = a2->f0x30_64 - a2->f0x38_64;
            *(uint16_u *)((uint8_t *)&a7 + 4) = 10;
            if (v11 <= 7) {
                sub_140f7dca0(a2, 8);
            }
            *(uint64_u *)a2->f0x38_64 = a7;
            a2->f0x38_64 = a2->f0x38_64 + 8;
            a2->f0x40_32 = a2->f0x40_32 + 1;
            v12 = a2->f0x44_16;
            a2->f0x44_16 = v12 < 10 ? 10 : v12;
        }
    }
    if (a3 != 0) {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)(a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32) & 3);
        v13 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        v14 = v13 - a3;
        v15 = v14 + 4;
        if (v14 != -4 || a2->f0x50_8 != (uint8_t)v15) {
            if (a2->f0x48_64 <= 3) {
                a2->f0x48_64 = 4;
            }
            sub_140f7ce70(a2, (uint32_t)-(uint64_t)v13 & 3);
            if (a2->f0x30_64 - a2->f0x38_64 <= 3) {
                sub_140f7dca0(a2, 4);
            }
            a2->f0x30_64 = a2->f0x30_64 - 4;
            v16 = (struct s_140ee20e0_33 *)a2->f0x30_64;
            *(uint16_u *)((uint8_t *)&a7 + 4) = 4;
            v16->f0x0_32 = v15;
            *(uint32_u *)&a7 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
            if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
                sub_140f7dca0(a2, 8);
            }
            *(uint64_u *)a2->f0x38_64 = a7;
            a2->f0x38_64 = a2->f0x38_64 + 8;
            a2->f0x40_32 = a2->f0x40_32 + 1;
            v17 = a2->f0x44_16;
            a2->f0x44_16 = v17 < 4 ? 4 : v17;
        }
    }
    sub_140e9c8d0(a2, 8, v1, 0);
    sub_140e9c8d0(a2, 6, a4, 0);
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, (uint16_t)v4);
    return a1;
}
