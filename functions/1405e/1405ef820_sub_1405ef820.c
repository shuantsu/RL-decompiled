/* sub_1405ef820 @ 0x1405ef820
 * 242 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ef88b sub_140324c10
 *   0x1405ef8a1 memcpy (import)
 *   0x1405ef8d6 sub_140324c10
 *   0x1405ef8f7 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9eb4 g_1424f9eb4 write 4
 *   0x1424f9f78 g_1424f9f78 read|write 4
 * interface:
 *   signature: void sub_1405ef820(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ef820_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405ef820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1405ef820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef820_0) == 144, "");

struct s_1405ef820_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef820_1) == 16, "");

struct s_1405ef820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* pointer */
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef820_32) == 684, "");

// 0x1405ef820 sub_1405ef820 (242 bytes)
// likely: that there is no result (heuristic)
void sub_1405ef820(struct s_1405ef820_0 *a1, struct s_1405ef820_1 *a2, uint8_t a3)
{
    struct s_1405ef820_32 *v1;
    int32_t v2;

    v1 = (struct s_1405ef820_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = v1->f0x2a8_32;
        if (v2 >= 1) {
            if (a3 == 0 && v1->f0x298_64 == (uint64_t)a1) {
                if ((void *)a2 == &v1->f0x2a0_64) {
                    return;
                }
                a2->f0x8_32 = 0;
                if (a2->f0xc_32 != (uint32_t)v2) {
                    a2->f0xc_32 = v2;
                    a2->f0x0_64 = sub_140324c10(a2->f0x0_64, (uint32_t)(v2 << 3), 8) /* likely */;
                }
                memcpy(a2->f0x0_64, v1->f0x2a0_64, (int64_t)(int32_t)v1->f0x2a8_32 << 3) /* likely */;
                a2->f0x8_32 = v1->f0x2a8_32;
                return;
            }
            a2->f0x8_32 = 0;
            if (a2->f0xc_32 != (uint32_t)v2) {
                a2->f0xc_32 = v2;
                a2->f0x0_64 = sub_140324c10(a2->f0x0_64, (uint32_t)(v2 << 3), 8) /* likely */;
            }
        }
    }
    *(uint32_u *)&g_1424f9f78 = *(uint32_u *)&g_1424f9f78 + 1;
    *(uint32_u *)&g_1424f9eb4 = 1;
    VCALL(a1, 115)(a1) /* likely */;
    *(uint32_u *)&g_1424f9eb4 = 0;
    return;
}
