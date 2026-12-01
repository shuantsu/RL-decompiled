/* sub_140523780 @ 0x140523780
 * 464 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405237c7 sub_1402d3fe0
 *   0x1405237f2 sub_1405fe9a0
 *   0x140523809 sub_1405fe990
 *   0x14052383d sub_1402d7bd0
 *   0x140523861 sub_1402d7bd0
 *   0x14052388c sub_140324c10
 *   0x1405238aa sub_1403ec2b0
 *   0x1405238d8 sub_1402d7bd0
 *   0x1405238fc sub_1402d7bd0
 *   0x140523927 sub_140324c10
 *   0x140523933 sub_14039d920
 * structure: 10 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f64@xmm0 sub_140523780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140523780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523780_1) == 66, "");

struct s_140523780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[6];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[32];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523780_0) == 264, "");

// 0x140523780 sub_140523780 (464 bytes)
// likely: the result (heuristic)
double sub_140523780(struct s_140523780_0 *a1, struct s_140523780_1 *a2, void *a3)
{
    void *v1;
    int32_t v2, v5, v7, v10;
    uint32_t v3, v8;
    uint64_t v4, v6, v9, v11;
    uint128_t v12;

    a1->f0x60_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x88_64 = a2->f0x28_64;
    sub_1402d3fe0((void *)a1 + 144, (void *)a2 + 48);
    a1->f0xa0_8 = a2->f0x40_8;
    v1 = (void *)a1 + 176;
    a1->f0xa1_8 = a2->f0x41_8;
    a1->f0xa8_64 = (uint64_t)a3;
    sub_1403ed890(v1, a3 + 96);
    sub_1405fe990(v1, a1->f0xa8_64 + 112);
    v2 = a1->f0xd8_32;
    if (v2 > 1023) {
        if (v2 < 1025) goto L_b8;
        v3 = a1->f0xdc_32;
        a1->f0xd8_32 = 1024;
        v4 = sub_1402d7bd0(1024, v3, 1);
        if ((uint32_t)v4 == a1->f0xdc_32) goto L_b8;
    } else {
        v5 = a1->f0xdc_32;
        a1->f0xd8_32 = 1024;
        if (v5 > 1023) goto L_b8;
        v4 = sub_1402d7bd0(1024, (uint32_t)v5, 1);
    }
    a1->f0xdc_32 = v4;
    v6 = a1->f0xd0_64;
    if (v6 != 0 || (int32_t)v4 >= 1) {
        a1->f0xd0_64 = sub_140324c10(v6, (uint32_t)v4, 8) /* likely */;
    }
L_b8:
    sub_1403ec2b0((void *)a1 + 224, a1->f0xa8_64 + 128);
    v7 = a1->f0xf8_32;
    if (v7 > 31) {
        if (v7 < 33) goto L_b16;
        v8 = a1->f0xfc_32;
        a1->f0xf8_32 = 32;
        v9 = sub_1402d7bd0(32, v8, 1);
        if ((uint32_t)v9 == a1->f0xfc_32) goto L_b16;
    } else {
        v10 = a1->f0xfc_32;
        a1->f0xf8_32 = 32;
        if (v10 > 31) goto L_b16;
        v9 = sub_1402d7bd0(32, (uint32_t)v10, 1);
    }
    a1->f0xfc_32 = v9;
    v11 = a1->f0xf0_64;
    if (v11 != 0 || (int32_t)v9 >= 1) {
        a1->f0xf0_64 = sub_140324c10(v11, (uint32_t)v9, 8) /* likely */;
    }
L_b16:
    v12 = sub_14039d920();
    a1->f0x100_64 = v12;
    return as_f64((uint64_t)v12);
}
