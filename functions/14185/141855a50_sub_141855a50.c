/* sub_141855a50 @ 0x141855a50
 * 443 bytes, 22 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141855ad8 sub_141753c30
 *   0x141855b38 sub_141753c30
 *   0x141855b76 (indirect)
 *   0x141855b98 (indirect)
 *   0x141855bab sub_1417733d0
 *   0x141855bb4 sub_1417733d0
 *   0x141855bc7 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141855a50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141855220_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141855a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855a50_0) == 80, "");

struct s_141855a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855a50_32) == 72, "");

// 0x141855a50 sub_141855a50 (443 bytes)
// likely: that there is no result (heuristic)
void sub_141855a50(struct s_141855a50_0 *a1)
{
    uint64_t r9; // = r9 at entry
    uint64_t r8; // = r8 at entry
    uint32_t v1, v12;
    struct s_141855a50_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v9;
    void *v8, *v10, *v11;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        a1->f0x8_64 = a1->f0x0_64;
    } else {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
            while ((uint32_t)((v2->f0x20_64 - v2->f0x18_64) >> 3) != 0) {
                v3 = *(uint64_u *)(v2->f0x20_64 - 8);
                a1->f0x4c_32 = a1->f0x4c_32 - 1;
                v4 = a1->f0x20_64;
                if (a1->f0x28_64 <= v4) {
                    sub_141753c30((void *)a1 + 24, (uint32_t)(((int64_t)(v4 - a1->f0x18_64) >> 3 << 1) + 2));
                    r9 = __clobbered_r9;
                    r8 = __clobbered_r8;
                }
                *(uint64_u *)a1->f0x20_64 = v3;
                a1->f0x20_64 = a1->f0x20_64 + 8;
                v2->f0x20_64 = v2->f0x20_64 - 8;
            }
            while ((uint32_t)((v2->f0x38_64 - v2->f0x30_64) >> 3) != 0) {
                v5 = *(uint64_u *)(v2->f0x38_64 - 8);
                a1->f0x48_32 = a1->f0x48_32 - 1;
                v6 = a1->f0x38_64;
                if (a1->f0x40_64 <= v6) {
                    sub_141753c30((void *)a1 + 48, (uint32_t)(((int64_t)(v6 - a1->f0x30_64) >> 3 << 1) + 2));
                    r9 = __clobbered_r9;
                    r8 = __clobbered_r8;
                }
                *(uint64_u *)a1->f0x38_64 = v5;
                a1->f0x38_64 = a1->f0x38_64 + 8;
                v2->f0x38_64 = v2->f0x38_64 - 8;
            }
            if (v2 == NULL) goto continue_b18;
            v7 = v2->f0x30_64;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_1425578d0;
                VCALL(v8, 5)(v8, v7) /* likely */;
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
            }
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x40_64 = 0;
            v9 = v2->f0x18_64;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1425578d0;
                VCALL(v10, 5)(v10, v9) /* likely */;
                v9 = __clobbered_rdx;
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
            }
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            sub_1417733d0((void *)v2 + 16, v9, r8, r9) /* likely */;
            sub_1417733d0((void *)v2 + 8, __noarg, __noarg, __noarg) /* likely */;
            v11 = *(ptr_u *)&g_1425578d0;
            VCALL(v11, 5)(v11, v2) /* likely */;
            r9 = __clobbered_r9;
            r8 = __clobbered_r8;
        continue_b18:
            v12 = v1 + 1;
            v1 = v12;
        } while (v1 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
        a1->f0x8_64 = a1->f0x0_64;
    }
    return;
}
