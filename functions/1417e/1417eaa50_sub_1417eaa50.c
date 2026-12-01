/* sub_1417eaa50 @ 0x1417eaa50
 * 134 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eaa90 (indirect)
 *   0x1417eaac1 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417eaa50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea8d0_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417eaa50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaa50_0) == 32, "");

// 0x1417eaa50 sub_1417eaa50 (134 bytes)
// likely: that there is no result (heuristic)
void sub_1417eaa50(struct s_1417eaa50_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4, *v7;

    if (a1->f0xc_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(uint64_u *)(v2 + a1->f0x0_64);
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1425578d0;
                VCALL(v4, 5)(v4, v3) /* likely */;
                *(uint64_u *)(v2 + a1->f0x0_64) = 0;
            }
            v5 = v1 + 1;
            v1 = v5;
        } while (v1 < a1->f0xc_32);
    }
    v6 = a1->f0x0_64;
    a1->f0x8_64 = 0;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1425578d0;
        VCALL(v7, 5)(v7, v6) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    return;
}
