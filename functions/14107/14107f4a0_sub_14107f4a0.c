/* sub_14107f4a0 @ 0x14107f4a0
 * 406 bytes, 13 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107f57b memcpy (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14107f4a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107f4a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f4a0_1) == 20, "");

struct s_14107f4a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f4a0_0) == 20, "");

struct s_14107f4a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[28];
            uint64_t f0x50_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f4a0_3) == 88, "");

// 0x14107f4a0 sub_14107f4a0 (406 bytes)
// likely: the result (heuristic)
int32_t sub_14107f4a0(struct s_14107f4a0_0 *a1, struct s_14107f4a0_1 *a2, uint32_t a3, struct s_14107f4a0_3 *a4)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6, v7;
    void *v8;

    v1 = a1->f0x12_16;
    v2 = a3 - a4->f0x2c_32;
    v3 = v2 < v1 ? v2 : v1;
    v4 = a1->f0x8_32 & 0xff;
    if (v4 != 0) {
        v5 = 0;
        v6 = 0;
        v7 = v4;
        do {
            v8 = (void *)(a1->f0x0_64 + ((a1->f0x10_16 * v5 + a4->f0x28_32) << 2));
            memcpy(a2->f0x0_64 + ((*(uint8_t *)(v6 + a4->f0x50_64) * (uint64_t)a2->f0x10_16 + a4->f0x2c_32) << 2), v8, v3 << 2) /* likely */;
            *(uint32_u *)(a4->f0x20_64 + (v5 << 2)) = *(uint32_u *)(v8 + ((int64_t)(int32_t)(v3 - 1) << 2));
            v5 = v5 + 1;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v3;
    a2->f0x12_16 = (uint16_t)v3 + a4->f0x2c_16;
    a4->f0x30_32 = 0x10000;
    if (v3 != v1) {
        a4->f0x28_32 = a4->f0x28_32 + v3;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v3 != v2) {
        a4->f0x2c_32 = a4->f0x2c_32 + v3;
        return 43;
    }
    return 45;
}
