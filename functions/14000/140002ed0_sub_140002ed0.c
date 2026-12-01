/* sub_140002ed0 @ 0x140002ed0
 * 224 bytes, 20 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140002f3a (indirect)
 *   0x140002f4e (indirect)
 *   0x140002f62 (indirect)
 *   0x140002f76 (indirect)
 *   0x140002f81 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140002ed0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140002ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140002ed0_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002ed0_0) == 72, "");

struct s_140002ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002ed0_32) == 112, "");

// 0x140002ed0 sub_140002ed0 (224 bytes)
// likely: the result (heuristic)
int32_t sub_140002ed0(struct s_140002ed0_0 *a1)
{
    struct s_140002ed0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_140002ed0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    v2 = v1->f0x8_32;
    if (v2 != 42 && v2 != 69 && v2 != 73 && v2 != 91 && v2 != 103 && v2 != 113 && v2 != 666) {
        return 0xfffffffe;
    }
    v3 = v1->f0x10_64;
    if (v3 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v3) /* likely */;
    }
    v4 = *(uint64_u *)(a1->f0x28_64 + 104);
    if (v4 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v4) /* likely */;
    }
    v5 = *(uint64_u *)(a1->f0x28_64 + 96);
    if (v5 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v5) /* likely */;
    }
    v6 = *(uint64_u *)(a1->f0x28_64 + 80);
    if (v6 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v6) /* likely */;
    }
    ((fn_t)a1->f0x38_64)(a1->f0x40_64, a1->f0x28_64) /* likely */;
    a1->f0x28_64 = 0;
    return v2 == 113 ? (uint32_t)0xfffffffd : 0;
}
