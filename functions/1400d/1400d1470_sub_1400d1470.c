/* sub_1400d1470 @ 0x1400d1470
 * 483 bytes, 24 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d1660, unwind sub_1400d1680, unwind sub_1400d16a0
 * calls:
 *   0x1400d14f5 sub_1417096b8
 *   0x1400d1557 sub_1417096b8
 *   0x1400d1611 free (import)
 *   0x1400d1643 _invalid_parameter_noinfo_noreturn (import)
 *   0x1400d164b _invalid_parameter_noinfo_noreturn (import)
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c110 g_141c3c110 stored
 *   0x142000c28 g_142000c28 stored
 * interface:
 *   signature: void sub_1400d1470(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d1470_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400d1470_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[24];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[23];
            uint64_t f0x88_64;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[23];
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint8_t _pad1_0x78[24];
            uint64_t f0x90_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1470_0) == 176, "");

// 0x1400d1470 sub_1400d1470 (483 bytes)
// likely: that there is no result (heuristic)
void sub_1400d1470(struct s_1400d1470_0 *a1)
{
    uint64_t v1, v3, v6, v8, v11, v12, v13, v14, v16, v17, v18, v19;
    void *v2, *v4, *v5, *v7, *v9, *v10, *v15, *v20, *v21;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x142000a90;
    *(uint64_u *)((void *)a1 + 8) = 0x142000c10;
    a1->f0x30_64 = (uint64_t)&g_142000c28;
    v1 = a1->f0xa8_64;
    if (v1 >= 16) {
        v2 = (void *)a1->f0x90_64;
        v3 = v1 + 1;
        if (v3 >= 4096) {
            v4 = v2 - 8;
            v5 = v4 - *(uint64_u *)v4;
            if ((uint64_t)v5 > 31) {
                _invalid_parameter_noinfo_noreturn(v5, v3) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)((void *)a1 + 160) = 0;
    a1->f0xa8_64 = 15;
    a1->f0x90_8 = 0;
    v6 = a1->f0x88_64;
    if (v6 >= 16) {
        v7 = (void *)a1->f0x70_64;
        v8 = v6 + 1;
        if (v8 >= 4096) {
            v9 = v7 - 8;
            v10 = v9 - *(uint64_u *)v9;
            if ((uint64_t)v10 > 31) {
                _invalid_parameter_noinfo_noreturn(v10, v8) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)((void *)a1 + 128) = 0;
    a1->f0x88_64 = 15;
    a1->f0x70_8 = 0;
    a1->f0x30_64 = (uint64_t)&g_141c3c110;
    v11 = a1->f0x40_64;
    v12 = a1->f0x48_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = a1->f0x50_64;
    if (v13 != 0) {
        v15 = (void *)(v14 + v13);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 1;
                *(uint8_t *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + v19;
                *(uint8_t *)(v20 - 1) = 0;
                *(uint8_t *)(v20 - 2) = 0;
                *(uint8_t *)(v20 - 3) = 0;
                *(uint8_t *)(v20 - 4) = 0;
                *(uint8_t *)(v20 - 5) = 0;
                *(uint8_t *)(v20 - 6) = 0;
                *(uint8_t *)(v20 - 7) = 0;
                *(uint8_t *)(v20 - 8) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    v21 = (void *)a1->f0x18_64;
    if (v21 == NULL) {
        return;
    }
    VCALL(v21, 0)(v21, 1) /* likely */; return;
}
