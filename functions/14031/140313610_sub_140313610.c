/* sub_140313610 @ 0x140313610
 * 353 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313647 sub_140ddc960
 *   0x140313659 (indirect)
 *   0x140313667 sub_140313030
 *   0x140313684 sub_140ddc960
 *   0x140313696 (indirect)
 *   0x1403136be sub_140ddc960
 *   0x1403136d9 (indirect)
 *   0x1403136f6 sub_1402dae00
 *   0x140313711 sub_140ddc960
 *   0x140313723 (indirect)
 *   0x140313743 sub_140ddc960
 *   0x140313755 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140313610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140313610_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[68];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313610_0) == 196, "");

// 0x140313610 sub_140313610 (353 bytes)
// likely: that there is no result (heuristic)
void sub_140313610(struct s_140313610_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9;
    void *v2, *v4, *v6, *v8, *v10;

    a1->f0xc0_32 = 0;
    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        a1->f0xb8_64 = 0;
    }
    sub_140313030((void *)a1 + 120);
    a1->f0x70_32 = 0;
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v4, 4)(v4, v3) /* likely */;
        a1->f0x68_64 = 0;
    }
    a1->f0x30_32 = 0;
    if (a1->f0x34_32 != 0) {
        a1->f0x34_32 = 0;
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1423b8e90;
            if (v6 == NULL) {
                sub_140ddc960();
                v6 = *(ptr_u *)&g_1423b8e90;
            }
            a1->f0x28_64 = VCALL(v6, 3)(v6, v5, 0, 8) /* likely */;
        }
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    if (a1->f0x54_32 != 0) {
        a1->f0x54_32 = 0;
        sub_1402dae00((void *)a1 + 56, 0);
    }
    v7 = a1->f0x48_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1423b8e90;
        if (v8 == NULL) {
            sub_140ddc960();
            v8 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v8, 4)(v8, v7) /* likely */;
        a1->f0x48_64 = 0;
    }
    a1->f0x30_64 = 0;
    v9 = a1->f0x28_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1423b8e90;
        if (v10 == NULL) {
            sub_140ddc960();
            v10 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v10, 4)(v10, v9) /* likely */;
        a1->f0x28_64 = 0;
    }
    return;
}
