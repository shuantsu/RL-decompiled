/* sub_140f05e10 @ 0x140f05e10
 * 331 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f05e4d sub_1402d7bd0
 *   0x140f05e6c sub_140324c10
 *   0x140f05e8e sub_1402d7bd0
 *   0x140f05eaa sub_140324c10
 *   0x140f05ed0 sub_1402d7bd0
 *   0x140f05eec sub_140324c10
 *   0x140f05f12 sub_1402d7bd0
 *   0x140f05f2e sub_140324c10
 *   0x140f05f43 sub_140f37cb0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f05e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f05e10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05e10_1) == 16, "");

// 0x140f05e10 sub_140f05e10 (331 bytes)
// likely: the result (heuristic)
struct s_140f05e10_1 *sub_140f05e10(void *a1, struct s_140f05e10_1 *a2)
{
    int32_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16;
    void *v2;
    uint64_t v7, v12, v17;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 1;
    local_18 = 1;
    v1 = (uint32_t)sub_1402d7bd0(1, 0, 1);
    a2->f0xc_32 = v1;
    v2 = (void *)a2->f0x0_64;
    if (v2 != NULL || v1 >= 1) {
        v2 = (void *)sub_140324c10(v2, (uint32_t)v1, 8) /* likely */;
        a2->f0x0_64 = (uint64_t)v2;
    }
    *(uint8_t *)v2 = 9;
    v3 = a2->f0x8_32;
    v4 = v3 + 1;
    a2->f0x8_32 = v4;
    v5 = a2->f0xc_32;
    if (v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 1);
        a2->f0xc_32 = v6;
        v7 = a2->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    }
    *(uint8_t *)(v3 + a2->f0x0_64) = 11;
    v8 = a2->f0x8_32;
    v9 = v8 + 1;
    a2->f0x8_32 = v9;
    v10 = a2->f0xc_32;
    if (v9 > v10) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 1);
        a2->f0xc_32 = v11;
        v12 = a2->f0x0_64;
        if (v12 != 0 || v11 >= 1) {
            a2->f0x0_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
        }
    }
    *(uint8_t *)(v8 + a2->f0x0_64) = 12;
    v13 = a2->f0x8_32;
    v14 = v13 + 1;
    a2->f0x8_32 = v14;
    v15 = a2->f0xc_32;
    if (v14 > v15) {
        v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 1);
        a2->f0xc_32 = v16;
        v17 = a2->f0x0_64;
        if (v17 != 0 || v16 >= 1) {
            a2->f0x0_64 = sub_140324c10(v17, (uint32_t)v16, 8) /* likely */;
        }
    }
    *(uint8_t *)(v13 + a2->f0x0_64) = 13;
    sub_140f37cb0(a1, a2);
    return a2;
}
