/* sub_1416e10e0 @ 0x1416e10e0
 * 397 bytes, 25 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1149 (indirect)
 *   0x1416e11b1 memmove (import)
 *   0x1416e11fd (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e10e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e10e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e10e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64; /* struct s_1416e10e0_32 * */
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e10e0_0) == 192, "");

struct s_1416e10e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e10e0_32) == 16, "");

// 0x1416e10e0 sub_1416e10e0 (397 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e10e0(struct s_1416e10e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9;
    void *v7;

    if (a3 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        if (a1->f0xb0_64 < a1->f0xb8_64 || v1 != 0) {
            v3 = ((fn_t)*(uint64_u *)(a1->f0xa0_64 + 8))(a2, a3, v1, a1) /* likely */;
            if (v3 != 0) {
                if (v3 >= 0x10000000 && v3 + 0xffffffffeffffffe > 0xffffffffeffffffc) break;
                a3 = a3 - v3;
                a2 = a2 + v3;
                v2 = v2 + v3;
                goto continue_b20;
            }
            if (v1 != 0) {
                return v2;
            }
        }
        v4 = a1->f0xb0_64;
        if (v4 != 0) {
            v5 = a1->f0xb8_64;
            v6 = v5 - v4;
            if (v5 != v4) {
                v7 = (void *)a1 + 192;
                memmove(v7, v7 + v4, v6) /* likely */;
            }
            a1->f0xb0_64 = 0;
            a1->f0xb8_64 = v6;
        }
        v8 = a1->f0xb8_64;
        if (v8 > 255) {
            return v2 != 0 ? v2 : 0xffffffffffffffff;
        }
        v9 = a1->f0x28_64;
        if (v9 != 0) {
            v3 = ((fn_t)v9)((void *)a1 + 192 + v8, 1, 256 - v8, a1->f0x40_64) /* likely */;
            if (v3 != 0) {
                if (v3 >= 0x10000000 && v3 + 0xffffffffeffffffe > 0xffffffffeffffffc) break;
                a1->f0xb8_64 = a1->f0xb8_64 + v3;
                goto continue_b20;
            }
        }
        v1 = 1;
    continue_b20:
        if (a3 == 0) {
            return v2;
        }
    }
    return v2 != 0 ? v2 : v3;
}
