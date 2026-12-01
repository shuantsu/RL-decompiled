/* sub_140854e00 @ 0x140854e00
 * 260 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140854e55 sub_14086fac0
 *   0x140854ea7 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140854e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140854e00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854e00_0) == 56, "");

struct s_140854e00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854e00_1) == 56, "");

// 0x140854e00 sub_140854e00 (260 bytes)
// likely: the result (heuristic)
struct s_140854e00_0 *sub_140854e00(struct s_140854e00_0 *a1, struct s_140854e00_1 *a2)
{
    void *v1, *v2, *v11;
    int32_t v3, v4, v7, v12, v13;
    uint32_t v5;
    uint64_t v6, v8, v9, v10;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (void *)a1 + 8;
    v2 = (void *)a2 + 8;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if (v1 != v2) {
        v3 = a2->f0x18_32;
        if (v3 >= 1) {
            sub_14086fac0(v1, (uint32_t)v3);
            v4 = a2->f0x18_32;
            if (v4 < 1) {
                v5 = v4;
            } else {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = a1->f0x10_64;
                    v9 = a2->f0x10_64;
                    v10 = *(uint64_u *)(((v9 == 0 ? (uint64_t)v2 : 0) | v9) + v6);
                    *(uint64_u *)(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + v6) = v10;
                    if (v10 != 0) {
                        v11 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v11, 192)(v11, v10, v8) /* likely */;
                    }
                    v12 = v7 + 1;
                    v13 = a2->f0x18_32;
                    v6 = v6 + 8;
                    v7 = v12;
                } while (v7 < v13);
                v5 = v13;
            }
            a1->f0x18_32 = v5;
        }
    }
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    return a1;
}
