/* sub_140f3bfa0 @ 0x140f3bfa0
 * 354 bytes, 1 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3bfcb sub_1403a9c70
 *   0x140f3bfdc (indirect)
 *   0x140f3bffe sub_140893f50
 *   0x140f3c023 sub_140894e10
 *   0x140f3c043 (indirect)
 *   0x140f3c062 (indirect)
 *   0x140f3c079 (indirect)
 *   0x140f3c09c (indirect)
 *   0x140f3c0b3 (indirect)
 *   0x140f3c0cd (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc508 g_1424fc508 read 8
 * interface:
 *   signature: void sub_140f3bfa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3bfa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64; /* pointer */
    uint8_t _pad_0x210[2560];
    uint64_t f0xc10_64;
    uint32_t f0xc18_32;
    uint8_t _pad_0xc1c[24];
    uint64_t f0xc34_64;
    uint32_t f0xc3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3bfa0_0) == 3136, "");

// 0x140f3bfa0 sub_140f3bfa0 (354 bytes)
// likely: that there is no result (heuristic)
void sub_140f3bfa0(struct s_140f3bfa0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc508, 0), 0, 0) /* likely */;
    v2 = a1->f0xc18_32;
    local_18 = a1->f0xc10_64;
    local_10 = v2;
    sub_140893f50(a1, &local_18);
    v3 = a1->f0xc3c_32;
    local_18 = a1->f0xc34_64;
    local_10 = v3;
    sub_140894e10(a1, &local_18) /* likely */;
    v4 = (void *)a1->f0x208_64;
    shadow_0 = 0;
    VCALL(v4, 118)(v4, (void *)a1 + 3088, 0) /* likely */;
    v5 = (void *)a1->f0x208_64;
    shadow_0 = 0;
    VCALL(v5, 119)(v5, (void *)a1 + 3124, 0) /* likely */;
    v6 = (void *)a1->f0x208_64;
    shadow_0 = 0;
    VCALL(v6, 121)(v6, 0) /* likely */;
    VCALL(a1, 120)(a1, 9, 0, &local_18, 0, 0x3f800000) /* likely */;
    v7 = (void *)a1->f0x208_64;
    shadow_0 = 0;
    VCALL(v7, 122)(v7, 0) /* likely */;
    v8 = (void *)a1->f0x208_64;
    VCALL(v8, 115)(v8, (void *)a1 + 3100, 0) /* likely */;
    v9 = (void *)a1->f0x208_64;
    VCALL(v9, 116)(v9, (void *)a1 + 3112, 0) /* likely */; return;
}
