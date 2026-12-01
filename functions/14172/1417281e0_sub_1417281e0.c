/* sub_1417281e0 @ 0x1417281e0
 * 172 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141728220 (indirect)
 *   0x141728232 (indirect)
 *   0x141728256 (indirect)
 *   0x14172826b (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417281e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417281e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417281e0_0) == 64, "");

// 0x1417281e0 sub_1417281e0 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1417281e0(struct s_1417281e0_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2, v4;
    void *v3, *v5, *v7, *v8;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = 0x180000;
    v2 = 0x10000;
    for (;;) {
        v1 = v1 - 24;
        v3 = (void *)(a1->f0x38_64 + v1);
        VCALL(v3, 0)(v3, 0) /* likely */;
        v4 = v2 - 1;
        if (v2 != 1) {
            v2 = v4;
        } else {
            break;
        }
    }
    v5 = (void *)a1->f0x0_64;
    VCALL(v5, 5)(v5, a1->f0x38_64) /* likely */;
    if (a1->f0x28_32 > v4) {
        do {
            a1->f0x28_32 = a1->f0x28_32 - 1;
            v6 = a1->f0x28_32;
            v7 = (void *)a1->f0x8_64;
            VCALL(v7, 5)(v7, *(uint64_u *)(a1->f0x20_64 + (v6 << 3)), v6) /* likely */;
        } while (a1->f0x28_32 != 0);
    }
    v8 = (void *)a1->f0x8_64;
    VCALL(v8, 5)(v8, a1->f0x20_64) /* likely */;
    a1->f0x28_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x30_32 = 0;
    return 0;
}
