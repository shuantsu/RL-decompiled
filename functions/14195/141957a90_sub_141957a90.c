/* sub_141957a90 @ 0x141957a90
 * 373 bytes, 16 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141957b49 sub_14194ce50
 *   0x141957b66 sub_14194e830
 *   0x141957b78 sub_14194ce50
 *   0x141957bb5 sub_1419529f0
 *   0x141957bfe sub_1418560e0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a4600 "Volume not found"
 * interface:
 *   signature: void sub_141957a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141957a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141957a90_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[19];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[188];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[40];
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957a90_0) == 328, "");

struct s_141957a90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64; /* struct s_14194e830_0 * */
            uint8_t _pad_0x20[72];
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957a90_1) == 108, "");

struct s_14194e830_0; /* likely: accessed elsewhere (types.h) */

struct s_141957a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8888];
    uint64_t f0x22b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957a90_32) == 8896, "");

struct s_141957a90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957a90_33) == 16, "");

// 0x141957a90 sub_141957a90 (373 bytes)
// likely: that there is no result (heuristic)
void sub_141957a90(struct s_141957a90_0 *a1, struct s_141957a90_1 *a2)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v9, v12;
    struct s_14194e830_0 *v7;
    void *v8;
    struct s_141957a90_33 *v11;

    v1 = a1->f0x10_32;
    v2 = a2->f0x10_32;
    if (v2 >= a1->f0x18_32 * v1) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1);
        return;
    }
    if (v2 >> 5 >= a1->f0x48_32) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1);
        return;
    }
    v3 = shl32(1, (uint8_t)(v2 & 0x1f));
    v4 = (uint64_t)v2 >> 5 << 2;
    if ((*(uint32_u *)(v4 + a1->f0x40_64) & v3) == 0) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1);
        return;
    }
    if (a1->f0x14_32 != 1) {
        v5 = ((v1 - 1) & (uint64_t)v2) * 1136 + *(uint64_u *)(a1->f0x30_64 + ((uint64_t)v2 >> (a1->f0x1c_8 & 0x3f) << 3));
    } else {
        v5 = (uint64_t)v2 * 1136 + *(uint64_u *)a1->f0x30_64;
    }
    if (v5 == 0) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1);
        return;
    }
    sub_14194ce50((void *)a1 + 264, v2);
    v6 = a1->f0x108_64 + v4;
    *(uint32_u *)v6 = *(uint32_u *)v6 | v3;
    v7 = (struct s_14194e830_0 *)a2->f0x18_64;
    if (v7 != NULL) {
        sub_14194e830(v7, a2->f0x10_16);
    }
    v8 = (void *)(a1->f0x8_64 + 8888);
    sub_14194ce50(v8, v2);
    v9 = *(uint64_u *)v8 + v4;
    *(uint32_u *)v9 = *(uint32_u *)v9 & ~v3;
    v10 = a2->f0x68_32;
    if (v10 != 0) {
        v11 = (void *)a2 + 112;
        v12 = v10;
        do {
            sub_1419529f0((int64_t)(int32_t)v11->f0x0_32 * 480 + a1->f0x138_64, v11->f0x8_64);
            *(uint8_t *)((int32_t)v11->f0x0_32 + a1->f0x140_64) = 1;
            v11 = (void *)v11 + 16;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    return;
}
