/* sub_14105b2f0 @ 0x14105b2f0
 * 261 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105b3cd sub_14105b5d0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14105b2f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105b2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105b2f0_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b2f0_0) == 36, "");

struct s_14105b2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b2f0_1) == 72, "");

struct s_14105b2f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b2f0_32) == 20, "");

struct s_14105b2f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14105b2f0_33 * */
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64; /* pointer */
            uint8_t _pad_0x20[8];
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[3];
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b2f0_33) == 57, "");

// 0x14105b2f0 sub_14105b2f0 (261 bytes)
// likely: the result (heuristic)
uint64_t sub_14105b2f0(struct s_14105b2f0_0 *a1, struct s_14105b2f0_1 *a2, int32_t a3, uint8_t a4)
{
    struct s_14105b2f0_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4, v9;
    struct s_14105b2f0_33 *v7;
    int32_t v8;
    uint8_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = (struct s_14105b2f0_32 *)a1->f0x18_64;
    v2 = a2->f0x40_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x2c_32;
    v5 = (uint64_t)a1->f0x20_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v5) {
        while (v2 != v1->f0x0_64 || v3 != v1->f0x8_64 || v4 != v1->f0x10_32) {
            v1 = (void *)v1 + 48;
            if ((uint64_t)v1 == v5) break;
        }
    }
    v6 = (uint64_t)v1 == v5 ? 0 : (uint64_t)v1 + 24;
    if (v6 == 0) {
        return (uint64_t)v1;
    }
    v7 = (struct s_14105b2f0_33 *)(v6 + 8);
    for (;;) {
        v7 = (struct s_14105b2f0_33 *)v7->f0x0_64;
        if (v7 == NULL) break;
        if (v7->f0x18_64 != (uint64_t)a2) continue;
        if (v7->f0x29_8 != a4 && a4 != 255) continue;
        if (v7->f0x28_8 != 144) continue;
        if (v7->f0x2d_8 == 0 || (v7->f0x38_8 & 4) != 0) continue;
        v8 = v7->f0x34_32;
        if (v8 <= a3) {
            v9 = v7->f0x30_32;
            *(uint64_u *)local_18 = v7->f0x28_64;
            local_20 = 0;
            *(uint8_t *)local_18 = 128;
            local_10 = v9;
            v1 = (struct s_14105b2f0_32 *)sub_14105b5d0(a1, a2, local_18, (uint32_t)v8, 1) /* likely */;
        }
    }
    return (uint64_t)v1;
}
