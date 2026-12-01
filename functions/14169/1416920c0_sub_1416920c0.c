/* sub_1416920c0 @ 0x1416920c0
 * 268 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416920ea (indirect)
 *   0x141692115 (indirect)
 *   0x141692142 (indirect)
 *   0x141692147 sub_141691fd0
 *   0x14169219b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416920c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_1416920c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[92];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[152];
    uint64_t f0x220_64; /* pointer */
    uint8_t _pad_0x228[48];
    uint64_t f0x258_64; /* struct s_1416920c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416920c0_0) == 608, "");

struct s_1416920c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416920c0_32) == 17, "");

// 0x1416920c0 sub_1416920c0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1416920c0(struct s_1416920c0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    int32_t v6, v7;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 136) /* likely */;
    a1->f0x220_64 = v1;
    *(ptr_u *)v1 = (void *)sub_1416927a0;
    if (a2 != 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 3;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (*(uint8_t *)(a1->f0x258_64 + 16) == 0) {
        v2 = a1->f0x184_32;
    } else {
        if ((int32_t)a1->f0x184_32 <= 1) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 48;
            VCALL(a1, 0)(a1) /* likely */;
        }
        sub_141691fd0(a1);
        v2 = a1->f0x184_32 + 2;
    }
    v3 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v4 = v3 + 12;
        v5 = (void *)(v1 + 16);
        v6 = 0;
        do {
            *(uint64_u *)v5 = VCALL(&a1->f0x8_64, 2)(a1, 1, *(uint32_u *)(v4 + 24) * *(uint32_u *)(v4 + 16), (int32_t)(*(uint32_u *)(v4 + 28) * *(uint32_u *)v4) / (int32_t)a1->f0x184_32 * v2) /* likely */;
            v7 = v6 + 1;
            v4 = v4 + 96;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < (int32_t)a1->f0x38_32);
    }
    return;
}
