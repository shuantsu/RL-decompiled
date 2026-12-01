/* sub_14040e610 @ 0x14040e610
 * 227 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040e64c sub_140d9d4d0
 *   0x14040e66b sub_140da8060
 *   0x14040e67c sub_14040af60
 *   0x14040e697 sub_140da80b0
 *   0x14040e6ad sub_140324820
 *   0x14040e6c6 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_14040e610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040e610_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint8_t f0x64_8;
            uint8_t _pad_0x65[19];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e610_0) == 124, "");

struct s_14040e610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e610_32) == 1105, "");

struct s_14040e610_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e610_33) == 12, "");

// 0x14040e610 sub_14040e610 (227 bytes)
// likely: that there is no result (heuristic)
void sub_14040e610(struct s_14040e610_0 *a1)
{
    struct s_14040e610_32 *v1;
    uint64_t v2, v6, v7;
    struct s_14040e610_33 *v3;
    void *v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x450_8 & 0x20) == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e04 != 0) {
        return;
    }
    v2 = sub_140d9d4d0();
    if (v2 == 0) {
        return;
    }
    if ((a1->f0x60_8 & 4) == 0) {
        v3 = (struct s_14040e610_33 *)sub_14040af60(a1, &local_38);
        if (v3->f0x8_32 == 0) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = (void *)v3->f0x0_64;
        }
        v5 = (uint32_t)sub_140da80b0(v2, v4);
        local_20 = 0;
        v6 = local_28;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_28 = 0;
        }
        local_30 = 0;
        v7 = local_38;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    } else {
        v5 = (uint32_t)sub_140da8060(__noarg, a1->f0x78_32);
    }
    a1->f0x64_8 = v5 == 1 ? (uint32_t)0 : 2;
    if (v5 == 1) {
        a1->f0x60_32 = a1->f0x60_32 & 0xfffffffb;
        a1->f0x78_32 = 0;
    }
    return;
}
