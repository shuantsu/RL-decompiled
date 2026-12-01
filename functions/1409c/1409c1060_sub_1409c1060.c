/* sub_1409c1060 @ 0x1409c1060
 * 104 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c1099 (indirect)
 *   0x1409c10b7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c1060(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409c1060_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1664];
            uint64_t f0x680_64; /* pointer */
            uint8_t _pad_0x688[52];
            uint8_t f0x6bc_8;
            uint8_t _pad_0x6bd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1724];
            uint32_t f0x6bc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c1060_0) == 1728, "");

// 0x1409c1060 sub_1409c1060 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1409c1060(struct s_1409c1060_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x6bc_32;
    v2 = (void *)a1->f0x680_64;
    v3 = ((v1 ^ (uint32_t)a2) & 1) ^ v1;
    a1->f0x6bc_32 = v3;
    if (v2 != NULL) {
        v4 = (uint32_t)VCALL(v2, 80)(v2, a2, v3) /* likely */;
        VCALL(v2, 79)(v2, (a1->f0x6bc_8 & 1) == 0 ? v4 & 0xfffffffd : v4 | 2) /* likely */;
    }
    return;
}
