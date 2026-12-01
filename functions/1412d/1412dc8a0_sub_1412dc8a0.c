/* sub_1412dc8a0 @ 0x1412dc8a0
 * 166 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dc8a7 __chkstk
 *   0x1412dc939 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412dc8a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbd30_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412dc8a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc8a0_0) == 16, "");

// 0x1412dc8a0 sub_1412dc8a0 (166 bytes)
// likely: the result (heuristic)
int32_t sub_1412dc8a0(struct s_1412dc8a0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    v1 = a1->f0x0_8;
    v2 = (uint32_t)v1 & 7;
    v3 = 14 - v2;
    if (a3 < v3) {
        return 0xffffffff;
    }
    if (v2 < 3) {
        a1->f0x8_64 = 0;
    } else {
        a1->f0x8_8 = (uint8_t)(a4 >> 56);
        a1->f0x9_8 = (uint8_t)(a4 >> 48);
        a1->f0xa_8 = (uint8_t)(a4 >> 40);
        a1->f0xb_8 = (uint8_t)(a4 >> 32);
    }
    a1->f0xf_8 = a4;
    a1->f0x0_8 = v1 & 0xbf;
    a1->f0xc_8 = (uint8_t)(a4 >> 24);
    a1->f0xd_8 = (uint8_t)(a4 >> 16);
    a1->f0xe_8 = (uint8_t)(a4 >> 8);
    memcpy((void *)a1 + 1, a2, v3) /* likely */;
    return 0;
}
