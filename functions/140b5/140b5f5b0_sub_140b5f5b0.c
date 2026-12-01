/* sub_140b5f5b0 @ 0x140b5f5b0
 * 119 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5f5fb sub_140324c10
 *   0x140b5f617 memcpy (import)
 * tail calls:
 *   sub_1402e3790
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d56b7c g_141d56b7c addr|arg
 * interface:
 *   signature: void sub_140b5f5b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5f5b0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f5b0_0) == 16, "");

struct s_140b5f5b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f5b0_1) == 16, "");

// 0x140b5f5b0 sub_140b5f5b0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140b5f5b0(struct s_140b5f5b0_0 *a1, struct s_140b5f5b0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    int32_t v4;

    if (a1->f0x0_8 == 4) {
        v1 = (void *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1402e3790(a2, v1); return;
        }
    }
    v2 = a2->f0x0_64;
    if (v2 == (uint64_t)&g_141d56b7c) {
        return;
    }
    a2->f0x8_64 = 0;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(v2, 0, 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, &g_141d56b7c, (int64_t)v4 << 1) /* likely */;
    }
    return;
}
