/* sub_1405d5570 @ 0x1405d5570
 * 184 bytes, 14 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d55b5 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405d5570(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1405d5570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1405d5570_32 * */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5570_0) == 156, "");

struct s_1405d5570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d5570_32) == 264, "");

// 0x1405d5570 sub_1405d5570 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_1405d5570(struct s_1405d5570_0 *a1)
{
    struct s_1405d5570_32 *v1, *v4;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;

    v1 = (struct s_1405d5570_32 *)a1->f0x90_64;
    v2 = a1->f0x98_32 | 8;
    a1->f0x98_32 = v2;
    if (v1 == NULL) {
        if (((uint8_t)v2 & 1) != 0) {
            return VCALL(a1, 81)(a1, v1) /* likely */;
        }
        v3 = v2;
    } else {
        v1->f0x104_32 = v1->f0x104_32 | 1;
        v4 = (struct s_1405d5570_32 *)a1->f0x90_64;
        if ((v4->f0xf8_8 & 0x81) == 0) {
            return v2;
        }
        VCALL(v4, 187)(v4, v1) /* likely */;
        v5 = v4->f0x104_32;
        if (((uint8_t)v5 & 1) == 0) {
            return v5;
        }
        v6 = v5 & 0xfffffffe;
        v7 = v4->f0x78_32;
        v4->f0x104_32 = v6;
        if ((v7 != 0 || ((uint8_t)v6 & 2) != 0) && (v4->f0xf8_8 & 0x10) == 0) {
            v3 = v4->f0x10_64;
            if (!((v3 >> 61) & 1) && (v3 & 0x600) == 0) {
                return VCALL(v4, 191)(v4, 0) /* likely */;
            }
        } else {
            v3 = v6;
        }
    }
    return v3;
}
