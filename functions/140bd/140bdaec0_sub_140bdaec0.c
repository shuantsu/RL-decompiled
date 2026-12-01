/* sub_140bdaec0 @ 0x140bdaec0
 * 161 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdaef9 sub_140324c10
 *   0x140bdaf18 sub_1402d7bd0
 *   0x140bdaf37 sub_140324c10
 *   0x140bdaf48 memset (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bdaec0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdaec0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdaec0_0) == 20, "");

// 0x140bdaec0 sub_140bdaec0 (161 bytes)
// likely: the result (heuristic)
struct s_140bdaec0_0 *sub_140bdaec0(struct s_140bdaec0_0 *a1, int32_t a2)
{
    bool v1;
    uint64_t v2;
    int32_t v3, v4, v5, v6;

    a1->f0x0_64 = 0;
    a1->f0xc_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2 == 0;
    if (v1) {
        v2 = 0;
    } else {
        a1->f0xc_32 = a2;
        if (v1 | (((uint32_t)a2 >> 31) & 1)) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)a2, 8) /* likely */;
            a1->f0x0_64 = v2;
        }
    }
    v3 = a1->f0x8_32;
    v4 = v3 + a2;
    a1->f0x8_32 = v4;
    v5 = a1->f0xc_32;
    if (v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 1);
        a1->f0xc_32 = v6;
        v2 = a1->f0x0_64;
        if (v2 != 0 || v6 >= 1) {
            v2 = sub_140324c10(v2, (uint32_t)v6, 8) /* likely */;
            a1->f0x0_64 = v2;
        }
    }
    memset(v2 + v3, 0, (int64_t)a2) /* likely */;
    return a1;
}
