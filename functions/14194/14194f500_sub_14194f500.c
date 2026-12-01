/* sub_14194f500 @ 0x14194f500
 * 331 bytes, 12 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194f5bf sub_14194e830
 *   0x14194f5d1 sub_14194ce50
 *   0x14194f5ec sub_14194ce50
 *   0x14194f5ff sub_14194ce50
 * tail calls:
 *   sub_1418560e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a4600 "Volume not found"
 * interface:
 *   signature: void sub_14194f500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194f500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14194f500_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f500_0) == 112, "");

struct s_14194f500_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64; /* struct s_14194e830_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f500_1) == 32, "");

struct s_14194e830_0; /* likely: accessed elsewhere (types.h) */

struct s_14194f500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8888];
    uint64_t f0x22b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f500_32) == 8896, "");

// 0x14194f500 sub_14194f500 (331 bytes)
// likely: that there is no result (heuristic)
void sub_14194f500(struct s_14194f500_0 *a1, struct s_14194f500_1 *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v10, v11, v12;
    struct s_14194e830_0 *v7;
    void *v8;

    v1 = a1->f0x18_32;
    v2 = a2->f0x10_32;
    if (v2 >= a1->f0x20_32 * v1) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", a2); return;
    }
    if (v2 >> 5 >= a1->f0x50_32) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", a2); return;
    }
    v3 = shl32(1, (uint8_t)(v2 & 0x1f));
    v4 = (uint64_t)v2 >> 5 << 2;
    if ((*(uint32_u *)(v4 + a1->f0x48_64) & v3) == 0) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", a2); return;
    }
    if (a1->f0x1c_32 != 1) {
        v5 = *(uint64_u *)(a1->f0x38_64 + ((uint64_t)v2 >> (a1->f0x24_8 & 0x3f) << 3));
        v6 = ((v1 - 1) & (uint64_t)v2) * 9;
    } else {
        v5 = *(uint64_u *)a1->f0x38_64;
        v6 = (uint64_t)v2 * 9;
    }
    if (v5 + (v6 << 3) != 0) {
        v7 = (struct s_14194e830_0 *)a2->f0x18_64;
        if (v7 != NULL) {
            sub_14194e830(v7, a2->f0x10_16);
        }
        v8 = (void *)(a1->f0x10_64 + 8888);
        sub_14194ce50(v8, v2);
        v9 = ~v3;
        v10 = *(uint64_u *)v8 + v4;
        *(uint32_u *)v10 = *(uint32_u *)v10 & v9;
        sub_14194ce50((void *)a1 + 88, v2);
        v11 = v4 + a1->f0x58_64;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v3;
        sub_14194ce50((void *)a1 + 104, v2);
        v12 = a1->f0x68_64 + v4;
        *(uint32_u *)v12 = *(uint32_u *)v12 & v9;
        return;
    }
    sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", a2); return;
}
