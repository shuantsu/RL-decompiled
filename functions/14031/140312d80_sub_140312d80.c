/* sub_140312d80 @ 0x140312d80
 * 272 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140312dac sub_140ddc960
 *   0x140312dbe (indirect)
 *   0x140312de5 sub_140ddc960
 *   0x140312e00 (indirect)
 *   0x140312e1c sub_1402dae00
 *   0x140312e37 sub_140ddc960
 *   0x140312e49 (indirect)
 *   0x140312e68 sub_140ddc960
 *   0x140312e7a (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140312d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140312d80_0 { /* likely: the fields this function accesses */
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
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312d80_0) == 76, "");

// 0x140312d80 sub_140312d80 (272 bytes)
// likely: that there is no result (heuristic)
void sub_140312d80(struct s_140312d80_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    a1->f0x48_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        a1->f0x40_64 = 0;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1423b8e90;
            if (v4 == NULL) {
                sub_140ddc960();
                v4 = *(ptr_u *)&g_1423b8e90;
            }
            a1->f0x0_64 = VCALL(v4, 3)(v4, v3, 0, 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        sub_1402dae00((void *)a1 + 16, 0);
    }
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v6, 4)(v6, v5) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1423b8e90;
        if (v8 == NULL) {
            sub_140ddc960();
            v8 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v8, 4)(v8, v7) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
