/* sub_1416de320 @ 0x1416de320
 * 316 bytes, 20 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de335 (indirect)
 *   0x1416de350 (indirect)
 *   0x1416de36c (indirect)
 *   0x1416de388 (indirect)
 *   0x1416de3a0 (indirect)
 *   0x1416de3b8 (indirect)
 *   0x1416de3d0 (indirect)
 *   0x1416de3e8 (indirect)
 *   0x1416de400 (indirect)
 *   0x1416de412 sub_1416de460
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416de320(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416de320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[1];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de320_0) == 96, "");

struct s_1416de320_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[1];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de320_16) == 96, "");

// 0x1416de320 sub_1416de320 (316 bytes)
// likely: the result (heuristic)
struct s_1416de320_16 *sub_1416de320(struct s_1416de320_0 *a1)
{
    struct s_1416de320_16 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = (struct s_1416de320_16 *)((fn_t)*(uint64_u *)&g_1423a8770)(104, 1) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2) /* likely */;
        v1->f0x38_64 = v3;
        if (v3 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(v4) /* likely */;
        v1->f0x28_64 = v5;
        if (v5 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        v7 = ((fn_t)*(uint64_u *)&g_1423a8768)(v6) /* likely */;
        v1->f0x18_64 = v7;
        if (v7 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v8 = a1->f0x20_64;
    if (v8 != 0) {
        v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(v8) /* likely */;
        v1->f0x20_64 = v9;
        if (v9 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(v10) /* likely */;
        v1->f0x8_64 = v11;
        if (v11 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v12 = a1->f0x10_64;
    if (v12 != 0) {
        v13 = ((fn_t)*(uint64_u *)&g_1423a8768)(v12) /* likely */;
        v1->f0x10_64 = v13;
        if (v13 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v14 = a1->f0x50_64;
    if (v14 != 0) {
        v15 = ((fn_t)*(uint64_u *)&g_1423a8768)(v14) /* likely */;
        v1->f0x50_64 = v15;
        if (v15 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v16 = a1->f0x48_64;
    if (v16 != 0) {
        v17 = ((fn_t)*(uint64_u *)&g_1423a8768)(v16) /* likely */;
        v1->f0x48_64 = v17;
        if (v17 == 0) {
            sub_1416de460(v1);
            return NULL;
        }
    }
    v1->f0x30_64 = a1->f0x30_64;
    v1->f0x40_8 = a1->f0x40_8;
    v1->f0x58_8 = a1->f0x58_8;
    v1->f0x59_8 = a1->f0x59_8;
    v1->f0x5a_8 = a1->f0x5a_8;
    v1->f0x5c_32 = a1->f0x5c_32;
    return v1;
}
