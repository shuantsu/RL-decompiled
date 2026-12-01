/* sub_140313030 @ 0x140313030
 * 221 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313063 sub_140ddc960
 *   0x14031307e (indirect)
 *   0x140313099 sub_1402dae00
 *   0x1403130b4 sub_140ddc960
 *   0x1403130c6 (indirect)
 *   0x1403130e5 sub_140ddc960
 *   0x1403130f7 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140313030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140313030_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313030_0) == 56, "");

// 0x140313030 sub_140313030 (221 bytes)
// likely: that there is no result (heuristic)
void sub_140313030(struct s_140313030_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1423b8e90;
            if (v2 == NULL) {
                sub_140ddc960();
                v2 = *(ptr_u *)&g_1423b8e90;
            }
            a1->f0x0_64 = VCALL(v2, 3)(v2, v1, 0, 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        sub_1402dae00((void *)a1 + 16, 0);
    }
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v4, 4)(v4, v3) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v6, 4)(v6, v5) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
