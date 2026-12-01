/* sub_140b62140 @ 0x140b62140
 * 199 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6217a sub_140324c10
 *   0x140b62198 sub_1402d7bd0
 *   0x140b621b4 sub_140324c10
 *   0x140b621f4 sub_140324c10
 * tail calls:
 *   memcpy
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b62140(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b62140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62140_2) == 16, "");

struct s_140b62140_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62140_1) == 16, "");

// 0x140b62140 sub_140b62140 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140b62140(uint64_t a1, struct s_140b62140_1 *a2, struct s_140b62140_2 *a3)
{
    uint64_t v1, v3, v7;
    int32_t v2, v4, v5, v6;

    if (a2->f0x0_8 != 6) {
        a3->f0x8_32 = 0;
        if (a3->f0xc_32 != 0) {
            a3->f0xc_32 = 0;
            v1 = a3->f0x0_64;
            if (v1 != 0) {
                a3->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
            }
        }
        return;
    }
    v2 = a2->f0x4_32;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != (uint32_t)v2) {
        a3->f0xc_32 = v2;
        v3 = a3->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a3->f0x0_64 = sub_140324c10(v3, (uint32_t)v2, 8) /* likely */;
        }
    }
    v4 = a2->f0x4_32 + a3->f0x8_32;
    v5 = a3->f0xc_32;
    a3->f0x8_32 = v4;
    if (v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 1);
        a3->f0xc_32 = v6;
        v7 = a3->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a3->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    }
    memcpy(a3->f0x0_64, a2->f0x8_64, (int64_t)(int32_t)a2->f0x4_32) /* likely */; return;
}
