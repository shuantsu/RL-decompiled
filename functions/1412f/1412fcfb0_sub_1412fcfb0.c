/* sub_1412fcfb0 @ 0x1412fcfb0
 * 327 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fcfb7 __chkstk
 *   0x1412fd08c sub_14128dd90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412fcfb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fcfb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[379];
            uint64_t f0x1b8_64;
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[4];
            uint32_t f0x1c8_32;
            uint8_t f0x1cc_8;
            uint8_t _pad_0x1cd[35];
            uint64_t f0x1f0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[448];
            uint64_t f0x1c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fcfb0_0) == 504, "");

struct s_1412fcfb0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9];
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fcfb0_1) == 13, "");

// 0x1412fcfb0 sub_1412fcfb0 (327 bytes)
// likely: the result (heuristic)
int32_t sub_1412fcfb0(struct s_1412fcfb0_0 *a1, struct s_1412fcfb0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11;

    __chkstk();
    if (a3 != 13) {
        return 0xffffffff;
    }
    v1 = ((uint32_t)a2->f0xb_8 << 8) | a2->f0xc_8;
    if ((a1->f0x3c_8 & 2) == 0) {
        a1->f0x1c0_64 = a2->f0x0_64;
        a1->f0x1c8_32 = a2->f0x8_32;
        a1->f0x1cc_8 = a2->f0xc_8;
        a1->f0x1b8_64 = 13;
        a1->f0x1f0_64 = 32;
        return 1;
    }
    a1->f0x1b8_64 = v1;
    v2 = ((uint32_t)a2->f0x9_8 << 8) | a2->f0xa_8;
    a1->f0x1c0_32 = v2;
    if (v2 < 770) {
        v3 = v1;
    } else {
        if (v1 <= 15) {
            return 0;
        }
        v4 = v1 - 16;
        a2->f0xc_8 = v4;
        a2->f0xb_8 = (uint8_t)(v4 >> 8);
        v3 = v4;
    }
    v5 = (void *)a1 + 728;
    v6 = *(uint128_u *)((void *)a1 + 520);
    *(uint128_u *)v5 = *(uint128_u *)((void *)a1 + 504);
    v7 = *(uint128_u *)((void *)a1 + 536);
    *(uint128_u *)((void *)a1 + 744) = v6;
    v8 = *(uint128_u *)((void *)a1 + 552);
    *(uint128_u *)((void *)a1 + 760) = v7;
    v9 = *(uint128_u *)((void *)a1 + 568);
    *(uint128_u *)((void *)a1 + 776) = v8;
    v10 = *(uint128_u *)((void *)a1 + 584);
    *(uint128_u *)((void *)a1 + 792) = v9;
    v11 = *(uint128_u *)((void *)a1 + 600);
    *(uint128_u *)((void *)a1 + 808) = v10;
    *(uint128_u *)((void *)a1 + 824) = v11;
    sub_14128dd90(v5, a2, 13);
    a1->f0x1f0_64 = (int32_t)(((uint32_t)(v3 + 48) & 0xfffffff0) - (uint32_t)v3);
    return 1;
}
