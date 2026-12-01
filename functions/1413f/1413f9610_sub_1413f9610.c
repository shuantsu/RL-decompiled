/* sub_1413f9610 @ 0x1413f9610
 * 270 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f9640 (indirect)
 *   0x1413f966e (indirect)
 *   0x1413f968a (indirect)
 *   0x1413f96a6 sub_1413f9330
 *   0x1413f96c5 (indirect)
 *   0x1413f96d0 sub_1413f8f90
 *   0x1413f96f4 (indirect)
 *   0x1413f9710 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1413f9610(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f9610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9610_0) == 109, "");

// 0x1413f9610 sub_1413f9610 (270 bytes)
// likely: the result (heuristic)
int8_t sub_1413f9610(struct s_1413f9610_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v8;
    uint64_t v2, v5, v9;
    uint32_t v7;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_118[256];

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 10)(v1, &local_124, 4, /*out rax*/ &v2) /* likely */;
    if (local_124 != 0x20534444) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v3 = (void *)a1->f0x20_64;
    local_128 = 0;
    VCALL(v3, 10)(v3, &local_128, 4, /*out rax*/ &v2) /* likely */;
    if (local_128 != 124) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v4 = (void *)a1->f0x20_64;
    v2 = VCALL(v4, 10)(v4, local_118, 120) /* likely */;
    if ((uint32_t)v2 != 120) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v5 = sub_1413f9330((void *)a1 + 60, local_118, 0);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    if (a1->f0x48_32 == 53) {
        v6 = (void *)a1->f0x20_64;
        VCALL(v6, 14)(v6, 20, 1) /* likely */;
    }
    a1->f0x6c_8 = 0;
    sub_1413f8f90((void *)a1 + 80);
    if (a1->f0x10_32 == 0) {
        a1->f0x10_32 = a1->f0x48_32;
    }
    v7 = a1->f0x40_32;
    a1->f0x14_32 = a1->f0x3c_32;
    a1->f0x18_32 = v7;
    v8 = (void *)a1->f0x20_64;
    v9 = VCALL(v8, 5)(v8) /* likely */;
    a1->f0x28_64 = v9;
    return (v9 & 0xffffffffffffff00) | 1;
}
