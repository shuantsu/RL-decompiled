/* sub_1412db820 @ 0x1412db820
 * 447 bytes, 11 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412db82d __chkstk
 *   0x1412db927 (indirect)
 *   0x1412db969 (indirect)
 *   0x1412db97f (indirect)
 *   0x1412db9c6 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412db820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412db720_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412db820_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t f0x43_8;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t f0x47_8;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
            uint8_t f0x4b_8;
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
            uint8_t f0x4f_8;
            uint8_t _pad_0x50[272];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[8];
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint64_t f0x180_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[48];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db820_0) == 392, "");

struct s_1412db820_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db820_1) == 16, "");

// 0x1412db820 sub_1412db820 (447 bytes)
// likely: that there is no result (heuristic)
void sub_1412db820(struct s_1412db820_0 *a1, struct s_1412db820_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    uint32_t v7, v8;

    __chkstk();
    v1 = a1->f0x160_64;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x170_64 = 0;
    if (a3 != 12) {
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        if (a3 < 16) {
            v2 = a3;
            v3 = 0;
        } else {
            v4 = a3 >> 4;
            v5 = v4;
            for (;;) {
                a1->f0x40_8 = a1->f0x40_8 ^ a2->f0x0_8;
                a1->f0x41_8 = a1->f0x41_8 ^ a2->f0x1_8;
                a1->f0x42_8 = a1->f0x42_8 ^ a2->f0x2_8;
                a1->f0x43_8 = a1->f0x43_8 ^ a2->f0x3_8;
                a1->f0x44_8 = a1->f0x44_8 ^ a2->f0x4_8;
                a1->f0x45_8 = a1->f0x45_8 ^ a2->f0x5_8;
                a1->f0x46_8 = a1->f0x46_8 ^ a2->f0x6_8;
                a1->f0x47_8 = a1->f0x47_8 ^ a2->f0x7_8;
                a1->f0x48_8 = a1->f0x48_8 ^ a2->f0x8_8;
                a1->f0x49_8 = a1->f0x49_8 ^ a2->f0x9_8;
                a1->f0x4a_8 = a1->f0x4a_8 ^ a2->f0xa_8;
                a1->f0x4b_8 = a1->f0x4b_8 ^ a2->f0xb_8;
                a1->f0x4c_8 = a1->f0x4c_8 ^ a2->f0xc_8;
                a1->f0x4d_8 = a1->f0x4d_8 ^ a2->f0xd_8;
                a1->f0x4e_8 = a1->f0x4e_8 ^ a2->f0xe_8;
                a1->f0x4f_8 = a1->f0x4f_8 ^ a2->f0xf_8;
                ((fn_t)v1)((void *)a1 + 64, (void *)a1 + 96) /* likely */;
                a2 = (void *)a2 + 16;
                v3 = v5 - 1;
                if (v5 != 1) {
                    v5 = v3;
                } else {
                    v2 = a3 + v4 * 0xfffffffffffffff0;
                    break;
                }
            }
        }
        if (v2 != 0) {
            v6 = (void *)a1 + 64;
            do {
                *(uint8_t *)v6 = *(uint8_t *)v6 ^ *(uint8_t *)((void *)a2 - (uint64_t)a1 + (uint64_t)v6 - 64);
                v6 = v6 + 1;
                v2 = v2 - 1;
            } while (v2 != 0);
            ((fn_t)v1)((void *)a1 + 64, (void *)a1 + 96) /* likely */;
        }
        a1->f0x48_64 = a1->f0x48_64 ^ bswap64(a3 << 3);
        ((fn_t)v1)((void *)a1 + 64, (void *)a1 + 96) /* likely */;
        v7 = a1->f0x4c_32;
        a1->f0x0_64 = a1->f0x40_64;
        a1->f0x8_64 = a1->f0x48_64;
        v8 = bswap32(v7);
    } else {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = 0x1000000;
        v3 = 0;
        v8 = a3 - 11;
    }
    a1->f0x40_64 = v3;
    a1->f0x48_64 = v3;
    ((fn_t)a1->f0x178_64)(a1, (void *)a1 + 32, a1->f0x180_64) /* likely */;
    a1->f0xc_32 = bswap32(v8 + 1);
    return;
}
