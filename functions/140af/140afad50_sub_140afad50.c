/* sub_140afad50 @ 0x140afad50
 * 262 bytes, 21 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afad80 sub_140324c10
 *   0x140afadaa sub_140324c10
 *   0x140afadd3 sub_140324c10
 *   0x140afae0f sub_140324c10
 *   0x140afae3f sub_140324c10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140afad50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afad50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afad50_0) == 48, "");

// 0x140afad50 sub_140afad50 (262 bytes)
// likely: the result (heuristic)
struct s_140afad50_0 *sub_140afad50(struct s_140afad50_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    int32_t v4;

    if ((int32_t)a2 > (int32_t)a1->f0xc_32) {
        a1->f0xc_32 = a2;
        v1 = a1->f0x0_64;
        if (v1 != 0 || (int32_t)a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v1, (uint32_t)(a2 << 3), 8) /* likely */;
        }
    }
    if ((int32_t)a2 > (int32_t)a1->f0x1c_32) {
        a1->f0x1c_32 = a2;
        v2 = a1->f0x10_64;
        if (v2 != 0 || (int32_t)a2 >= 1) {
            a1->f0x10_64 = sub_140324c10(v2, (uint32_t)a2 << 2, 8) /* likely */;
        }
    }
    if ((int32_t)a2 > (int32_t)a1->f0x2c_32) {
        a1->f0x2c_32 = a2;
        v3 = a1->f0x20_64;
        if (v3 != 0 || (int32_t)a2 >= 1) {
            a1->f0x20_64 = sub_140324c10(v3, (uint32_t)a2 << 4, 8) /* likely */;
        }
    }
    v4 = a1->f0xc_32;
    a1->f0x8_32 = 0;
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != (uint32_t)v4) {
        a1->f0x1c_32 = v4;
        v5 = a1->f0x10_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x10_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != (uint32_t)v4) {
        a1->f0x2c_32 = v4;
        v6 = a1->f0x20_64;
        if (v6 != 0 || v4 >= 1) {
            a1->f0x20_64 = sub_140324c10(v6, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    return a1;
}
